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
 * @file CDataModel64bit.h
 * @author Martin Hovorka <hovorka.martin@protonmail.com>
 * @version 1.1.1.0
 */

#ifndef _C_DATA_MODEL_64BIT_H_
#define _C_DATA_MODEL_64BIT_H_

/**
 * @brief signed 64-bit int type
 *
 */
typedef signed long long int dm_s64_t;

/**
 * @brief unsigned 64-bit itn type
 *
 */
typedef unsigned long long int dm_u64_t;

/**
 * @brief define 64-bit signed int literal
 *
 * @param _VAL_ input value
 */
#define DM_LIT_S64_fm(_VAL_) ((dm_s64_t)(_VAL_##LL))

/**
 * @brief define 64-bit unsigned int literal
 *
 * @param _VAL_ input value
 */
#define DM_LIT_U64_fm(_VAL_) ((dm_u64_t)(_VAL_##ULL))

/**
 * @brief cast to 64-bit signed int
 *
 * @param _VAR_ input value
 */
#define DM_TO_S64_fm(_VAR_) ((dm_s64_t)(_VAR_))

/**
 * @brief cast to 64-bit unsigned int
 *
 * @param _VAR_ input variable
 */
#define DM_TO_U64_fm(_VAR_) ((dm_u64_t)(_VAR_))

/**
 * @brief 64-bit signed int minimum
 *
 */
#define DM_S64_MIN_cm (DM_LIT_S64_fm(-9223372036854775807) - DM_LIT_S64_fm(1))

/**
 * @brief 64-bit signed int maximum
 *
 */
#define DM_S64_MAX_cm DM_LIT_S64_fm(9223372036854775807)

/**
 * @brief 64-bit unsigned int minimum
 *
 */
#define DM_U64_MIN_cm DM_LIT_U64_fm(0)

/**
 * @brief 64-bit unsigned int maximum
 *
 */
#define DM_U64_MAX_cm DM_LIT_U64_fm(18446744073709551615)

#endif // _C_DATA_MODEL_64BIT_H_
