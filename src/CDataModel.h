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
 * @file CDataModel.h
 * @author Martin Hovorka <hovorka.martin@protonmail.com>
 * @version 1.1.1.0
 */

#ifdef __STDC_VERSION__
    #if __STDC_VERSION__ < 199901L
        #error "Compiler must support C99 standard; please make sure compiler is configured correctly!"
    #endif
#else
    #warning "Unable to determine if C99 standard is used; please make sure compiler is configured correctly!"
#endif

#ifndef _C_DATA_MODEL_H_
#define _C_DATA_MODEL_H_

#include "CDataModel8bit.h"
#include "CDataModel16bit.h"
#include "CDataModel32bit.h"
#include "CDataModel64bit.h"
#include "CDataModelErr.h"
#include "CDataModelPtr.h"
#include "CDataModelNat.h"
#include "CDataModelSz.h"

/**
 * @brief library version string
 *
 */
#define DM_VERSION_STRING_cm "1.1.1.0"

/**
 * @brief library version string
 *
 */
#define DM_VERSION_INITIALIZER_cm {1, 1, 1, 0}

/**
 * @brief canonical version description
 *
 */
typedef struct
{
    /// major release; no backwards compatibility
    int major;
    /// minor release; backward compatibility guaranteed
    int minor;
    /// fix of functionality; no functionality changed beside the fix
    int patch;
    /// no changes in core functionality
    int revision;
} dm_version_s;

/**
 * @brief function returns pointer to version structure
 *
 * @return const tsb_version_s* pointer to version structure; pointer is always non-null
 */
const dm_version_s* dm_getVersion_f(void);

/**
 * @brief returns pointer to version null-terminated version string
 *
 * @return const char* pointer to version string; pointer is always non-null
 */
const char* dm_getVersionStr_f(void);

/**
 * @brief function validates selected data model to actual data sizes
 *
 * Function performs runtime check of data model.
 *
 * @return int 0 on success; non-zero (-1) value on data size mismatch
 */
int dm_assertDataModel_f(void);

#endif // _C_DATA_MODEL_H_
