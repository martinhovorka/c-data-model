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
 * @file CDataModelPtr.h
 * @author Martin Hovorka <hovorka.martin@protonmail.com>
 * @version 1.1.1.0
 */

#ifndef _C_DATA_MODEL_PTR_H_
#define _C_DATA_MODEL_PTR_H_

#include "CDataModelId.h"

#if (DM_DATAMODEL_cm == DM_LP32_cm) || (DM_DATAMODEL_cm == DM_ILP32_cm)

    #include "CDataModel32bit.h"

    /**
    * @brief signed pointer-size int type (32-bit)
    *
    */
    typedef dm_s32_t dm_sptr_t;

    /**
    * @brief unsigned pointer-size int type (32-bit)
    *
    */
    typedef dm_u32_t dm_uptr_t;

    /**
    * @brief define pointer-size signed int literal (32-bit)
    *
    * @param _VAL_ input value
    */
    #define DM_LIT_SPTR_fm(_VAL_) ((dm_sptr_t) DM_LIT_S32_fm(_VAL_))

    /**
    * @brief define pointer-size unsigned int literal (32-bit)
    *
    * @param _VAL_ input value
    */
    #define DM_LIT_UPTR_fm(_VAL_) ((dm_uptr_t) DM_LIT_U32_fm(_VAL_))

    /**
    * @brief signed pointer-size int minimum (32-bit)
    *
    */
    #define DM_SPTR_MIN_cm ((dm_sptr_t) DM_S32_MIN_cm)

    /**
    * @brief signed pointer-size int maximum (32-bit)
    *
    */
    #define DM_SPTR_MAX_cm ((dm_sptr_t) DM_S32_MAX_cm)

    /**
    * @brief unsigned pointer-size int minimum (32-bit)
    *
    */
    #define DM_UPTR_MIN_cm ((dm_uptr_t) DM_U32_MIN_cm)

    /**
    * @brief unsigned pointer-size int maximum (32-bit)
    *
    */
    #define DM_UPTR_MAX_cm ((dm_uptr_t) DM_U32_MAX_cm)

#elif (DM_DATAMODEL_cm == DM_LLP64_cm) || (DM_DATAMODEL_cm == DM_LP64_cm)

    #include "CDataModel64bit.h"

    /**
    * @brief signed pointer size int type (64-bit)
    *
    */
    typedef dm_s64_t dm_sptr_t;

    /**
    * @brief unsigned pointer size int type (64-bit)
    *
    */
    typedef dm_u64_t dm_uptr_t;

    /**
    * @brief define pointer-size signed int literal (64-bit)
    *
    * @param _VAL_ input value
    */
    #define DM_LIT_SPTR_fm(_VAL_) ((dm_sptr_t) DM_LIT_S64_fm(_VAL_))

    /**
    * @brief define pointer-size unsigned int literal (64-bit)
    *
    * @param _VAL_ input value
    */
    #define DM_LIT_UPTR_fm(_VAL_) ((dm_uptr_t) DM_LIT_U64_fm(_VAL_))

    /**
    * @brief signed pointer-size int minimum (64-bit)
    *
    */
    #define DM_SPTR_MIN_cm ((dm_sptr_t) DM_S64_MIN_cm)

    /**
    * @brief signed pointer-size int maximum (64-bit)
    *
    */
    #define DM_SPTR_MAX_cm ((dm_sptr_t) DM_S64_MAX_cm)

    /**
    * @brief unsigned pointer-size int minimum (64-bit)
    *
    */
    #define DM_UPTR_MIN_cm ((dm_uptr_t) DM_U64_MIN_cm)

    /**
    * @brief unsigned pointer-size int maximum (64-bit)
    *
    */
    #define DM_UPTR_MAX_cm ((dm_uptr_t) DM_U64_MAX_cm)

#else

    #error "DM_DATAMODEL_cm is not defined; please define it as one of: 244 (DM_LP32_cm), 444 (DM_ILP32_cm), 448 (DM_LLP64_cm), 488 (DM_LP64_cm)"

#endif

/**
 * @brief cast to pointer-size unsigned int
 *
 * @param _VAR_ input variable
 */
#define DM_TO_SPTR_fm(_VAR_) ((dm_sptr_t)(_VAR_))

/**
 * @brief cast to pointer-size signed int
 *
 * @param _VAR_ input variable
 */
#define DM_TO_UPTR_fm(_VAR_) ((dm_uptr_t)(_VAR_))

#endif // _C_DATA_MODEL_PTR_H_
