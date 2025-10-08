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
 * @file CDataModel16bit.h
 * @author Martin Hovorka <hovorka.martin@protonmail.com>
 * @version 1.1.1.0
 */

#ifndef _C_DATA_MODEL_16BIT_H_
#define _C_DATA_MODEL_16BIT_H_

/**
 * @brief signed 16-bit int
 *
 */
typedef signed short int dm_s16_t;

/**
 * @brief unsigned 16-bit int
 *
 */
typedef unsigned short int dm_u16_t;

/**
 * @brief define 16-bit signed int literal
 *
 * @param _VAL_ input value
 */
#define DM_LIT_S16_fm(_VAL_) ((dm_s16_t)(_VAL_))

/**
 * @brief define 16-bit unsigned int literal
 *
 * @param _VAL_ input value
 */
#define DM_LIT_U16_fm(_VAL_) ((dm_u16_t)(_VAL_##U))

/**
 * @brief cast to 16-bit signed int
 *
 * @param _VAR_ input variable
 */
#define DM_TO_S16_fm(_VAR_) ((dm_s16_t)(_VAR_))

/**
 * @brief cast to 16-bit unsigned int
 *
 * @param _VAR_ input variable
 */
#define DM_TO_U16_fm(_VAR_) ((dm_u16_t)(_VAR_))

/**
 * @brief 16-bit signed int minimum
 *
 */
#define DM_S16_MIN_cm DM_LIT_S16_fm(-32768)

/**
 * @brief 16-bit signed int maximum
 *
 */
#define DM_S16_MAX_cm DM_LIT_S16_fm(32767)

/**
 * @brief 16-bit unsigned int minimum
 *
 */
#define DM_U16_MIN_cm DM_LIT_U16_fm(0)

/**
 * @brief 16-bit unsigned int maximum
 *
 */
#define DM_U16_MAX_cm DM_LIT_U16_fm(65535)

#endif // _C_DATA_MODEL_16BIT_H_
