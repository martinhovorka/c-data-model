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
 * @file CDataModel32bit.h
 * @author Martin Hovorka <hovorka.martin@protonmail.com>
 * @version 1.1.1.0
 */

#ifndef _C_DATA_MODEL_32BIT_H_
#define _C_DATA_MODEL_32BIT_H_

#include "CDataModelId.h"

#if (DM_DATAMODEL_cm == DM_LP32_cm) || (DM_DATAMODEL_cm == DM_ILP32_cm)

    #if DM_DATAMODEL_cm == DM_LP32_cm
        /**
        * @brief signed 32-bit type
        *
        */
        typedef signed long dm_s32_t;

        /**
        * @brief unsigned 32-bit type
        *
        */
        typedef unsigned long dm_u32_t;

        /**
        * @brief define 32-bit signed int literal
        *
        * @param _VAL_ input value
        */
        #define DM_LIT_S32_fm(_VAL_) ((dm_s32_t)(_VAL_##L))

        /**
        * @brief define 32-bit unsigned int literal
        *
        * @param _VAL_ input value
        */
        #define DM_LIT_U32_fm(_VAL_) ((dm_u32_t)(_VAL_##UL))

    #else

        /**
        * @brief signed 32-bit type
        *
        */
        typedef signed int dm_s32_t;

        /**
        * @brief unsigned 32-bit type
        *
        */
        typedef unsigned int dm_u32_t;

        /**
        * @brief define 32-bit signed int literal
        *
        * @param _VAL_ input value
        */
        #define DM_LIT_S32_fm(_VAL_) ((dm_s32_t)(_VAL_))

        /**
        * @brief define 32-bit unsigned int literal
        *
        * @param _VAL_ input value
        */
        #define DM_LIT_U32_fm(_VAL_) ((dm_u32_t)(_VAL_##U))

    #endif

#elif (DM_DATAMODEL_cm == DM_LLP64_cm) || (DM_DATAMODEL_cm == DM_LP64_cm)

    /**
    * @brief signed 32-bit type
    *
    */
    typedef signed int dm_s32_t;

    /**
    * @brief unsigned 32-bit type
    *
    */
    typedef unsigned int dm_u32_t;

    /**
    * @brief define 32-bit signed int literal
    *
    * @param _VAL_ input value
    */
    #define DM_LIT_S32_fm(_VAL_) ((dm_s32_t)(_VAL_))

    /**
    * @brief define 32-bit unsigned int literal
    *
    * @param _VAL_ input value
    */
    #define DM_LIT_U32_fm(_VAL_) ((dm_u32_t)(_VAL_##U))

#else

    #error "DM_DATAMODEL_cm is not defined; please define it as one of: 244 (DM_LP32_cm), 444 (DM_ILP32_cm), 448 (DM_LLP64_cm), 488 (DM_LP64_cm)"

#endif

/**
 * @brief cast to 32-bit signed int
 *
 * @param _VAR_ input value
 */
#define DM_TO_S32_fm(_VAR_) ((dm_s32_t)(_VAR_))

/**
 * @brief cast to 32-bit unsigned int
 *
 * @param _VAR_ input variable
 */
#define DM_TO_U32_fm(_VAR_) ((dm_u32_t)(_VAR_))

/**
 * @brief 32-bit signed int minimum
 *
 */
#define DM_S32_MIN_cm DM_LIT_S32_fm(-2147483648)

/**
 * @brief 32-bit signed int maximum
 *
 */
#define DM_S32_MAX_cm DM_LIT_S32_fm(2147483647)

/**
 * @brief 32-bit unsigned int minimum
 *
 */
#define DM_U32_MIN_cm DM_LIT_U32_fm(0)

/**
 * @brief 32-bit unsigned int maximum
 *
 */
#define DM_U32_MAX_cm DM_LIT_U32_fm(4294967295)

#endif // _C_DATA_MODEL_32BIT_H_
