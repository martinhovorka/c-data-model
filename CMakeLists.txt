#
# This file is part of CDataModel.
#
# CDataModel - Integer Abstraction Library for C/C++
# Martin Hovorka (hovorka.martin@protonmail.com)
#
# CDataModel is free software: you can redistribute it and/or modify it under the
# terms of the GNU General Public License as published by the Free Software
# Foundation, either version 3 of the License, or (at your option) any later
# version.
#
# CDataModel is distributed in the hope that it will be useful, but WITHOUT ANY
# WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS FOR
# A PARTICULAR PURPOSE.  See the GNU General Public License for more details.
#
# You should have received a copy of the GNU General Public License along with
# CDataModel. If not, see <https://www.gnu.org/licenses/>.
#

cmake_minimum_required(VERSION 3.26)

set(CSW_PROJECT_NAME CDataModel) 
set(CSW_PROJECT_NAME_LIB ${CSW_PROJECT_NAME}) 
set(CSW_PROJECT_NAME_TEST ${CSW_PROJECT_NAME}_test.bin) 

project(${CSW_PROJECT_NAME}
    VERSION 1.1.1.0
    DESCRIPTION "Integer Abstraction Library for C/C++"
    HOMEPAGE_URL https://gitlab.com/hovorka.martin/CDataModel
    LANGUAGES C
)

enable_language(C)

set(CMAKE_EXPORT_COMPILE_COMMANDS
    ON
)

if(NOT DEFINED INSTALL_PREFIX)
    set(CMAKE_INSTALL_PREFIX
        ${CMAKE_CURRENT_LIST_DIR}/artifacts
    )
else()
    set(CMAKE_INSTALL_PREFIX
        ${INSTALL_PREFIX}
    )
endif()

if(NOT DEFINED BUILD_TYPE)
    set(CMAKE_BUILD_TYPE
        Release
    )
else()
    set(CMAKE_BUILD_TYPE
        ${BUILD_TYPE}
    )
endif()

add_compile_definitions(DM_DATAMODEL_cm=${DATAMODEL})

set(CMAKE_C_FLAGS 
    "-Wall -Wextra -Wpedantic -std=c99"
)

set(CMAKE_C_FLAGS_DEBUG 
    "-O0 -g3"
)

set(CMAKE_C_FLAGS_RELEASE
    "-O3 -g0 -s"
)

set(CMAKE_C_FLAGS_RELWITHDEBINFO 
    "-O2 -g"
)

set(CMAKE_C_FLAGS_MINSIZEREL
    "-Os -g0 -s"
)

add_library(
    ${CSW_PROJECT_NAME_LIB}
    STATIC
        src/CDataModel.c
)

target_sources(
    ${CSW_PROJECT_NAME_LIB}
    PUBLIC
    FILE_SET HEADERS 
    BASE_DIRS src
    FILES
        src/CDataModel.h
        src/CDataModel16bit.h
        src/CDataModel32bit.h
        src/CDataModel64bit.h
        src/CDataModel8bit.h
        src/CDataModelErr.h
        src/CDataModelId.h
        src/CDataModelNat.h
        src/CDataModelPtr.h
        src/CDataModelSz.h
)

install(TARGETS ${CSW_PROJECT_NAME_LIB})
install(TARGETS ${CSW_PROJECT_NAME_LIB} FILE_SET HEADERS)

find_package(cmocka)

if (${cmocka_FOUND})

    enable_testing()

    add_executable(
        ${CSW_PROJECT_NAME_TEST} 
        test/CDataModelTest.c
    )

    target_include_directories(
        ${CSW_PROJECT_NAME_TEST}
        AFTER PUBLIC 
            src
            cmocka::cmocka
    )

    target_link_libraries(
        ${CSW_PROJECT_NAME_TEST} 
        ${CSW_PROJECT_NAME_LIB}
        cmocka::cmocka
    )

    add_test(
        NAME "${CSW_PROJECT_NAME} unit tests"
        COMMAND ${CMAKE_CURRENT_LIST_DIR}/build/${CSW_PROJECT_NAME_TEST}
    )

else ()

    message(WARNING "Could not locate cmocka - unit test skipped")

endif ()

