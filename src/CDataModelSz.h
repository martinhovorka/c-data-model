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
 * @file CDataModelSz.h
 * @author Martin Hovorka <hovorka.martin@protonmail.com>
 * @version 1.1.1.0
 */

#ifndef _C_DATA_MODEL_SIZE_H_
#define _C_DATA_MODEL_SIZE_H_

#include "CDataModelPtr.h"

/**
 * @brief size-type signed int (32/64 bit)
 *
 */
typedef dm_sptr_t dm_ssize_t;

/**
 * @brief size-type unsigned int (32/64 bit)
 *
 */
typedef dm_uptr_t dm_usize_t;

/**
 * @brief define size-type signed int (32/64 bit) literal
 *
 * @param _VAL_ input value
 */
#define DM_LIT_SSIZE_fm(_VAL_) ((dm_ssize_t) DM_LIT_SPTR_fm(_VAL_))

/**
 * @brief define size-type unsigned int (32/64 bit) literal
 *
 * @param _VAL_ input value
 */
#define DM_LIT_USIZE_fm(_VAL_) ((dm_usize_t) DM_LIT_UPTR_fm(_VAL_))

/**
 * @brief cast to size-type signed int (32/64 bit)
 *
 * @param _VAR_ input variable
 */
#define DM_TO_SSIZE_fm(_VAR_) ((dm_ssize_t)(_VAR_))

/**
 * @brief cast to size-type unsigned int (32/64 bit)
 *
 * @param _VAR_ input variable
 */
#define DM_TO_USIZE_fm(_VAR_) ((dm_usize_t)(_VAR_))

/**
 * @brief size-type signed int (32/64 bit) minimum
 *
 */
#define DM_SSIZE_MIN_cm ((dm_ssize_t) DM_SPTR_MIN_cm)

/**
 * @brief size-type signed int (32/64 bit) maximum
 *
 */
#define DM_SSIZE_MAX_cm ((dm_ssize_t) DM_SPTR_MAX_cm)

/**
 * @brief size-type unsigned int (32/64 bit) minimum
 *
 */
#define DM_USIZE_MIN_cm ((dm_usize_t) DM_UPTR_MIN_cm)

/**
 * @brief size-type unsigned int (32/64 bit) maximum
 *
 */
#define DM_USIZE_MAX_cm ((dm_usize_t) DM_UPTR_MAX_cm)

#endif // _C_DATA_MODEL_SIZE_H_
