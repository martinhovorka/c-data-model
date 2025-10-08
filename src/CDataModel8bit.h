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
 * @file CDataModel8bit.h
 * @author Martin Hovorka <hovorka.martin@protonmail.com>
 * @version 1.1.1.0
 */

#ifndef _C_DATA_MODEL_8BIT_H_
#define _C_DATA_MODEL_8BIT_H_

/**
 * @brief signed 8-bit int
 *
 */
typedef signed char dm_s8_t;

/**
 * @brief unsigned 8-bit int
 *
 */
typedef unsigned char dm_u8_t;

/**
 * @brief define 8-bit signed int literal
 *
 * @param _VAL_ input value
 */
#define DM_LIT_S8_fm(_VAL_) ((dm_s8_t)(_VAL_))

/**
 * @brief define 8-bit unsigned int literal
 *
 * @param _VAL_ input value
 */
#define DM_LIT_U8_fm(_VAL_) ((dm_u8_t)(_VAL_##U))

/**
 * @brief cast to 8-bit signed int
 *
 * @param _VAR_ input variable
 */
#define DM_TO_S8_fm(_VAR_) ((dm_s8_t)(_VAR_))

/**
 * @brief cast to 8-bit unsigned int
 *
 * @param _VAR_ input variable
 */
#define DM_TO_U8_fm(_VAR_) ((dm_u8_t)(_VAR_))

/**
 * @brief 8-bit signed int minimum
 *
 */
#define DM_S8_MIN_cm DM_LIT_S8_fm(-127)

/**
 * @brief 8-bit unsigned int maximum
 *
 */
#define DM_S8_MAX_cm DM_LIT_S8_fm(128)

/**
 * @brief 8-bit signed int minimum
 *
 */
#define DM_U8_MIN_cm DM_LIT_U8_fm(0)

/**
 * @brief 8-bit unsigned int maximum
 *
 */
#define DM_U8_MAX_cm DM_LIT_U8_fm(255)

#endif // _C_DATA_MODEL_8BIT_H_
