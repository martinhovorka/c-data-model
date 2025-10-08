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

#include "CDataModelSz.h"
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <setjmp.h>
#include <cmocka.h>

#include <CDataModel.h>

static void test_dm_assertDataModel_f(void** params)
{
    (void)params;
    assert_int_equal(dm_assertDataModel_f(), 0);
}

static void test_sanityChecks_f(void** params)
{
    (void)params;
    assert_int_equal(sizeof(dm_s8_t), 1);
    assert_int_equal(sizeof(dm_u8_t), 1);
    assert_int_equal(sizeof(dm_s16_t), 2);
    assert_int_equal(sizeof(dm_u16_t), 2);
    assert_int_equal(sizeof(dm_s32_t), 4);
    assert_int_equal(sizeof(dm_u32_t), 4);
    assert_int_equal(sizeof(dm_s64_t), 8);
    assert_int_equal(sizeof(dm_u64_t), 8);
    assert_int_equal(sizeof(dm_sptr_t), sizeof(dm_uptr_t));
    assert_int_equal(sizeof(dm_ssize_t), sizeof(dm_usize_t));
    assert_int_equal(sizeof(dm_snat_t), sizeof(dm_unat_t));
    assert_int_equal(sizeof(dm_ssize_t), sizeof(dm_sptr_t));
    assert_int_equal(sizeof(dm_usize_t), sizeof(dm_uptr_t));
    assert_int_equal(sizeof(dm_snat_t), sizeof(dm_sptr_t));
    assert_int_equal(sizeof(dm_unat_t), sizeof(dm_uptr_t));
    assert_int_equal(sizeof(dm_serr_t), 4);
    assert_int_equal(sizeof(dm_uerr_t), 4);
}

static void test_dm_getVersion_f(void** params)
{
    (void)params;
    assert_ptr_not_equal(dm_getVersion_f(), NULL);
    const dm_version_s test = DM_VERSION_INITIALIZER_cm;
    const dm_version_s* version = dm_getVersion_f();
    assert_int_equal(test.major, version->major);
    assert_int_equal(test.minor, version->minor);
    assert_int_equal(test.patch, version->patch);
    assert_int_equal(test.revision, version->revision);
}

static void test_dm_getVersionStr_f(void** params)
{
    (void)params;
    assert_ptr_not_equal(dm_getVersionStr_f(), NULL);
    assert_string_equal(dm_getVersionStr_f(), DM_VERSION_STRING_cm);
}

static void test_macros_f(void** params)
{
    (void)params;
    const int x = 1;
    // literal size tests
    assert_int_equal(sizeof(DM_LIT_S8_fm(1)), 1);
    assert_int_equal(sizeof(DM_LIT_S16_fm(1)), 2);
    assert_int_equal(sizeof(DM_LIT_S32_fm(1)), 4);
    assert_int_equal(sizeof(DM_LIT_S64_fm(1)), 8);
    assert_int_equal(sizeof(DM_LIT_U8_fm(1)), 1);
    assert_int_equal(sizeof(DM_LIT_U16_fm(1)), 2);
    assert_int_equal(sizeof(DM_LIT_U32_fm(1)), 4);
    assert_int_equal(sizeof(DM_LIT_U64_fm(1)), 8);
    // cast to type size tests
    assert_int_equal(sizeof(DM_TO_S8_fm(x)), 1);
    assert_int_equal(sizeof(DM_TO_S16_fm(x)), 2);
    assert_int_equal(sizeof(DM_TO_S32_fm(x)), 4);
    assert_int_equal(sizeof(DM_TO_S64_fm(x)), 8);
    assert_int_equal(sizeof(DM_TO_U8_fm(x)), 1);
    assert_int_equal(sizeof(DM_TO_U16_fm(x)), 2);
    assert_int_equal(sizeof(DM_TO_U32_fm(x)), 4);
    assert_int_equal(sizeof(DM_TO_U64_fm(x)), 8);
    // signed min/max size tests
    assert_int_equal(sizeof(DM_S8_MIN_cm), 1);
    assert_int_equal(sizeof(DM_S8_MAX_cm), 1);
    assert_int_equal(sizeof(DM_S16_MIN_cm), 2);
    assert_int_equal(sizeof(DM_S16_MAX_cm), 2);
    assert_int_equal(sizeof(DM_S32_MIN_cm), 4);
    assert_int_equal(sizeof(DM_S32_MAX_cm), 4);
    assert_int_equal(sizeof(DM_S64_MIN_cm), 8);
    assert_int_equal(sizeof(DM_S64_MAX_cm), 8);
    // unsigned min/max size tests
    assert_int_equal(sizeof(DM_U8_MIN_cm), 1);
    assert_int_equal(sizeof(DM_U8_MAX_cm), 1);
    assert_int_equal(sizeof(DM_U16_MIN_cm), 2);
    assert_int_equal(sizeof(DM_U16_MAX_cm), 2);
    assert_int_equal(sizeof(DM_U32_MIN_cm), 4);
    assert_int_equal(sizeof(DM_U32_MAX_cm), 4);
    assert_int_equal(sizeof(DM_U64_MIN_cm), 8);
    assert_int_equal(sizeof(DM_U64_MAX_cm), 8);
    #if (DM_DATAMODEL_cm == DM_LP32_cm) || (DM_DATAMODEL_cm == DM_ILP32_cm)
    assert_int_equal(sizeof(DM_SPTR_LIT_fm(1)), 4);
    assert_int_equal(sizeof(DM_UPTR_LIT_fm(1)), 4);
    assert_int_equal(sizeof(DM_TO_SPTR_fm(x)), 4);
    assert_int_equal(sizeof(DM_TO_UPTR_fm(x)), 4);
    assert_int_equal(sizeof(DM_LIT_SNAT_fm(1)), 4);
    assert_int_equal(sizeof(DM_LIT_UNAT_fm(1)), 4);
    assert_int_equal(sizeof(DM_TO_SNAT_fm(x)), 4);
    assert_int_equal(sizeof(DM_TO_UNAT_fm(x)), 4);
    assert_int_equal(sizeof(DM_LIT_SSIZE_fm(1)), 4);
    assert_int_equal(sizeof(DM_LIT_USIZE_fm(1)), 4);
    assert_int_equal(sizeof(DM_TO_SSIZE_fm(x)), 4);
    assert_int_equal(sizeof(DM_TO_USIZE_fm(x)), 4);
    assert_int_equal(sizeof(DM_SPTR_MIN_cm), 4);
    assert_int_equal(sizeof(DM_UPTR_MIN_cm), 4);
    assert_int_equal(sizeof(DM_SSIZE_MIN_cm), 4);
    assert_int_equal(sizeof(DM_USIZE_MIN_cm), 4);
    assert_int_equal(sizeof(DM_SNAT_MIN_cm), 4);
    assert_int_equal(sizeof(DM_UNAT_MIN_cm), 4);
    assert_int_equal(sizeof(DM_SPTR_MAX_cm), 4);
    assert_int_equal(sizeof(DM_UPTR_MAX_cm), 4);
    assert_int_equal(sizeof(DM_SPTR_MAX_cm), 4);
    assert_int_equal(sizeof(DM_UPTR_MAX_cm), 4);
    assert_int_equal(sizeof(DM_SNAT_MAX_cm), 4);
    assert_int_equal(sizeof(DM_UNAT_MAX_cm), 4);
    #elif (DM_DATAMODEL_cm == DM_LLP64_cm) || (DM_DATAMODEL_cm == DM_LP64_cm)
    assert_int_equal(sizeof(DM_LIT_SPTR_fm(1)), 8);
    assert_int_equal(sizeof(DM_LIT_UPTR_fm(1)), 8);
    assert_int_equal(sizeof(DM_TO_SPTR_fm(x)), 8);
    assert_int_equal(sizeof(DM_TO_UPTR_fm(x)), 8);
    assert_int_equal(sizeof(DM_LIT_SNAT_fm(1)), 8);
    assert_int_equal(sizeof(DM_LIT_UNAT_fm(1)), 8);
    assert_int_equal(sizeof(DM_TO_SNAT_fm(x)), 8);
    assert_int_equal(sizeof(DM_TO_UNAT_fm(x)), 8);
    assert_int_equal(sizeof(DM_LIT_SSIZE_fm(1)), 8);
    assert_int_equal(sizeof(DM_LIT_USIZE_fm(1)), 8);
    assert_int_equal(sizeof(DM_TO_SSIZE_fm(x)), 8);
    assert_int_equal(sizeof(DM_TO_USIZE_fm(x)), 8);
    assert_int_equal(sizeof(DM_SPTR_MIN_cm), 8);
    assert_int_equal(sizeof(DM_UPTR_MIN_cm), 8);
    assert_int_equal(sizeof(DM_SSIZE_MIN_cm), 8);
    assert_int_equal(sizeof(DM_USIZE_MIN_cm), 8);
    assert_int_equal(sizeof(DM_SNAT_MIN_cm), 8);
    assert_int_equal(sizeof(DM_UNAT_MIN_cm), 8);
    assert_int_equal(sizeof(DM_SPTR_MAX_cm), 8);
    assert_int_equal(sizeof(DM_UPTR_MAX_cm), 8);
    assert_int_equal(sizeof(DM_SPTR_MAX_cm), 8);
    assert_int_equal(sizeof(DM_UPTR_MAX_cm), 8);
    assert_int_equal(sizeof(DM_SNAT_MAX_cm), 8);
    assert_int_equal(sizeof(DM_UNAT_MAX_cm), 8);
    #else
#error "DM_DATAMODEL_cm is not defined; please define it as one of: 244 (DM_LP32_cm), 444 (DM_ILP32_cm), 448 (DM_LLP64_cm), 488 (DM_LP64_cm)"
    #endif
}

int main(void)
{
    const struct CMUnitTest tests[] =
    {
        cmocka_unit_test(test_dm_assertDataModel_f),
        cmocka_unit_test(test_sanityChecks_f),
        cmocka_unit_test(test_dm_getVersion_f),
        cmocka_unit_test(test_dm_getVersionStr_f),
        cmocka_unit_test(test_macros_f)
    };
    return cmocka_run_group_tests(tests, NULL, NULL);
}
