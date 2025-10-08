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
 * @file CDataModelId.h
 * @author Martin Hovorka <hovorka.martin@protonmail.com>
 * @version 1.1.1.0
 */

#ifndef _C_DATA_MODEL_ID_H_
#define _C_DATA_MODEL_ID_H_

/**
 * @brief LP32 data model
 *
 * sizeof(char)      = 8b  / 1B
 * sizeof(short)     = 16b / 2B
 * sizeof(int)       = 16b / 2B
 * sizeof(long)      = 32b / 4B
 * sizeof(long long) = 64b / 8B
 * sizeof(void*)     = 32b / 4B
 */
#define DM_LP32_cm 244U

/**
 * @brief ILP32 data model
 *
 * sizeof(char)      = 8b  / 1B
 * sizeof(short)     = 16b / 2B
 * sizeof(int)       = 32b / 4B
 * sizeof(long)      = 32b / 4B
 * sizeof(long long) = 64b / 8B
 * sizeof(void*)     = 32b / 4B
 */
#define DM_ILP32_cm 444U

/**
 * @brief LLP64 data model
 *
 * sizeof(char)      = 8b  / 1B
 * sizeof(short)     = 16b / 2B
 * sizeof(int)       = 32b / 4B
 * sizeof(long)      = 32b / 4B
 * sizeof(long long) = 64b / 8B
 * sizeof(void*)     = 64b / 8B
 */
#define DM_LLP64_cm 448U
/**
 * @brief LP64 data model
 *
 * sizeof(char)      = 8b  / 1B
 * sizeof(short)     = 16b / 2B
 * sizeof(int)       = 32b / 4B
 * sizeof(long)      = 64b / 8B
 * sizeof(long long) = 64b / 8B
 * sizeof(void*)     = 64b / 8B
 */
#define DM_LP64_cm 488U

#endif // _C_DATA_MODEL_ID_H_

