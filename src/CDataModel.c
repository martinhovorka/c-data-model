/*
 * This file is part of CDataModel.
 *
 * CDataModel - Integer Abstraction Library for C/C++
 * Copyright (C) 2024 Martin Hovorka (hovorka.martin@protonmail.com)
 *
 * CDataModel is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * CDataModel is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with CDataModel. If not, see <https://www.gnu.org/licenses/>.
 */

/**
 * @file CDataModel.c
 * @author Martin Hovorka <hovorka.martin@protonmail.com>
 * @version 1.1.1.0
 */

#include "CDataModel.h"

/**
 * @brief length of dm_typeLengths_a type
 *
 */
#define DM_TYPE_LENGTHS_cm 6U

/**
 * @brief array for storing type lengths
 *
 */
typedef const unsigned dm_typeLengths_a[DM_TYPE_LENGTHS_cm];

/**
 * @brief macro defined array of platform int sizes
 *
 */
#define DM_ACTUAL_SIZES_cm  {sizeof(char), sizeof(short), sizeof(int), sizeof(long), sizeof(long long), sizeof(void *)}

/**
 * @brief macro defines array of LP32 int sizes
 *
 */
#define DM_LP32_SIZES_cm {1U, 2U, 2U, 4U, 8U, 4U}

/**
 * @brief macro defines array of ILP32 int sizes
 *
 */
#define DM_ILP32_SIZES_cm {1U, 2U, 4U, 4U, 8U, 4U}

/**
 * @brief macro defines array of LLP64 int sizes
 *
 */
#define DM_LLP64_SIZES_cm {1U, 2U, 4U, 4U, 8U, 8U}

/**
 * @brief macro defines array of LP64 int sizes
 *
 */
#define DM_LP64_SIZES_cm {1U, 2U, 4U, 8U, 8U, 8U}

/**
 * @brief char index
 *
 */
#define DM_TYPE_IDX_CHAR_cm 0U

/**
 * @brief short index
 *
 */
#define DM_TYPE_IDX_SHORT_cm 1U

/**
 * @brief int index
 *
 */
#define DM_TYPE_IDX_INT_cm 2U

/**
 * @brief long index
 *
 */
#define DM_TYPE_IDX_LONG_cm 3U

/**
 * @brief long long index
 *
 */
#define DM_TYPE_IDX_LLONG_cm 4U

/**
 * @brief pointer index
 *
 */
#define DM_TYPE_IDX_PTR_cm 5U

#if DM_DATAMODEL_cm == DM_LP32_cm

    /**
    * @brief actual platform int sizes for DM_LP32_cm
    *
    */
    #define DM_PLATFORM_SIZES_cm DM_LP32_SIZES_cm

#elif DM_DATAMODEL_cm == DM_ILP32_cm

    /**
    * @brief actual platform int sizes for DM_ILP32_cm
    *
    */
    #define DM_PLATFORM_SIZES_cm DM_ILP32_SIZES_cm

#elif DM_DATAMODEL_cm == DM_LLP64_cm

    /**
    * @brief actual platform int sizes for DM_LLP64_cm
    *
    */
    #define DM_PLATFORM_SIZES_cm DM_LLP64_SIZES_cm

#elif DM_DATAMODEL_cm == DM_LP64_cm

    /**
    * @brief actual platform int sizes for DM_LP64_cm
    *
    */
    #define DM_PLATFORM_SIZES_cm DM_LP64_SIZES_cm

#else

    #error "DM_DATAMODEL_cm is not defined; please define it as one of: 244 (DM_LP32_cm), 444 (DM_ILP32_cm), 448 (DM_LLP64_cm), 488 (DM_LP64_cm)"

#endif

int dm_assertDataModel_f(void)
{
    dm_typeLengths_a platformDataModel = DM_PLATFORM_SIZES_cm;
    dm_typeLengths_a actualDataModel = DM_ACTUAL_SIZES_cm;

    if ((actualDataModel[DM_TYPE_IDX_CHAR_cm] == platformDataModel[DM_TYPE_IDX_CHAR_cm]) &&
    (actualDataModel[DM_TYPE_IDX_SHORT_cm] == platformDataModel[DM_TYPE_IDX_SHORT_cm]) &&
    (actualDataModel[DM_TYPE_IDX_INT_cm] == platformDataModel[DM_TYPE_IDX_INT_cm]) &&
    (actualDataModel[DM_TYPE_IDX_LONG_cm] == platformDataModel[DM_TYPE_IDX_LONG_cm]) &&
    (actualDataModel[DM_TYPE_IDX_LLONG_cm] == platformDataModel[DM_TYPE_IDX_LLONG_cm]) &&
    (actualDataModel[DM_TYPE_IDX_PTR_cm] == platformDataModel[DM_TYPE_IDX_PTR_cm]))
    {
        return 0;
    }
    else
    {
        return -1;
    }
}

const dm_version_s* dm_getVersion_f(void)
{
    static const dm_version_s version = DM_VERSION_INITIALIZER_cm;
    return &version;
}

const char* dm_getVersionStr_f(void)
{
    static const char* version = DM_VERSION_STRING_cm;
    return version;
}
