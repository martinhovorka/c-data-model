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
 * @file CDataModelErr.h
 * @author Martin Hovorka <hovorka.martin@protonmail.com>
 * @version 1.1.1.0
 */

#ifndef _C_DATA_MODEL_ERR_H_
#define _C_DATA_MODEL_ERR_H_

#include "CDataModel32bit.h"

/**
 * @brief generic error signed type
 *
 */
typedef dm_s32_t dm_serr_t;

/**
 * @brief generic error unsigned type
 *
 */
typedef dm_u32_t dm_uerr_t;

/**
 * @brief define generic error signed type literal
 *
 * @param _VAL_ input value
 */
#define DM_LIT_SERR_fm(_VAL_) ((dm_serr_t) DM_LIT_S32_fm(_VAL_))

/**
 * @brief define generic error unsigned type literal
 *
 * @param _VAL_ input value
 */
#define DM_LIT_UERR_fm(_VAL_) ((dm_uerr_t) DM_LIT_U32_fm(_VAL_))

/**
 * @brief cast to generic error signed type
 *
 * @param _VAR_ input variable
 */
#define DM_TO_SERR_fm(_VAR_) ((dm_serr_t)(_VAR_))

/**
 * @brief cast to generic error unsigned type
 *
 * @param _VAR_ input variable
 */
#define DM_TO_UERR_fm(_VAR_) ((dm_uerr_t)(_VAR_))

/**
 * @brief generic error signed type minimum
 *
 */
#define DM_SERR_MIN_cm DM_LIT_SERR_fm(DM_S32_MIN_cm)

/**
 * @brief generic error signed type maximum
 *
 */
#define DM_SERR_MAX_cm DM_LIT_SERR_fm(DM_S32_MAX_cm)

/**
 * @brief generic error unsigned type minimum
 *
 */
#define DM_UERR_MIN_cm DM_LIT_UERR_fm(DM_U32_MIN_cm)

/**
 * @brief generic error unsigned type maximum
 *
 */
#define DM_UERR_MAX_cm DM_LIT_UERR_fm(DM_U32_MAX_cm)

#endif // _C_DATA_MODEL_NAT_H_
