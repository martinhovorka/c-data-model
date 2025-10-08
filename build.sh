#!/bin/bash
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

if which astylefmt; then
    astylefmt # this is just a custom script for source code formatting; not available by default
fi

if [ "$1" == "--code" ]; then

    if [ ! -d build ]; then
    mkdir build || exit 1
    fi

    pushd build || exit 1

    # cmake .. -DBUILD_TYPE=MinSizeRel -DINSTALL_PREFIX=/usr/local
    cmake .. -DDATAMODEL=488
    make
    make install
    make test

    popd || exit 1
fi

if [ "$1" == "--docs" ]; then
    if which doxygen; then
        rm -r doc/* &>/dev/null
        doxygen ./cfg/Doxyfile
        pushd ./doc/latex || exit 1
        make
        popd || exit 1
    fi
fi
