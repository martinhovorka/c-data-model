# CDataModel - Integer Abstraction Library for C/C++

## Description

Library contains abstraction layer for integers of defined sizes creating unified API to help software/source code to be portable among various systems.

Library assumes, that for "very specialized environments" the standard "inttypes.h/cinttypes" header is not preset and/or by design decision it is not used. In these situations, CDataModel library shall supply the necessary abstraction for integers.

As the name of the library suggests, it implements most common C/C++ data models.

- LP32
- ILP32
- LLP64
- LP64

Integer data sizes defined by each model are described in following table:

|Model|Model Identifier|sizeof(char)|sizeof(short)|sizeof(int)|sizeof(long)|sizeof(long long)|sizeof(void *)|
|-|-|-|-|-|-|-|-|
|LP32|244|1|2|2|4|8|4|
|ILP32|444|1|2|4|4|8|4|
|LLP64|448|1|2|4|4|8|8|
|LP64|488|1|2|4|8|8|8|

The **"Model Identifier"** is a shortened version for size of int, long and pointer, i.e. for example LLP64/448 this means
```
LLP64: 4 4 8
       ^ ^ ^
       4=sizeof(int)
         ^ ^
         4=sizeof(long)
           ^
           8=sizeof(void*)
```

**NOTE:** This number will be used for determining data model for your project -> see below

## Design

Library API is in a way, to keep as much common data types a cross data models. Therefore 16bit values are always ```short```, 64bit values are always ```long long``` and 32bit values are always ```int``` with exception of (LP32).

Following data types are provided in signed and unsigned versions:

- dm_s8_t / dm_u8_t - 8 bit value
- dm_s16_t / dm_u16_t - 16 bit value
- dm_s32_t / dm_u32_t - 32 bit value
- dm_s64_t / dm_u64_t - 64 bit value
- dm_sptr_t / dm_uptr_t - pointer size integer (32/64 bit depending on the model)
- dm_ssize_t / dm_usize_t - size type (32/64 bit bit depending on the model)
- dm_snat_t / dm_unat_t - natural integer type - integer typical for architecture (32/64 bit depending on the model)
- dm_serr_t / dm_uerr_t - error type; always 32 bit

Macros for correct definition of literals are provided as follows:

- DM_LIT_XXX_fm(value) where XXX is
  - S8 / U8 - for 8 bit values
  - S16 / U16 - for 16 bit values
  - S32 / U32 - for 32 bit values
  - S64 / U64 - for 64 bit values
  - SPTR / UPTR - for pointer size integers
  - SSIZE / USIZE - for size types
  - SNAT / UNAT - for natural integer types
  - SERR / UERR - for error type

Macros for "unsafe" type casting are provided as follows:

- DM_TO_XXX_fm(value) where XXX is
  - S8 / U8 - for 8 bit values
  - S16 / U16 - for 16 bit values
  - S32 / U32 - for 32 bit values
  - S64 / U64 - for 64 bit values
  - SPTR / UPTR - for pointer size integers
  - SSIZE / USIZE - for size types
  - SNAT / UNAT - for natural integer types
  - SERR / UERR - for error type

## Dependencies

Library itself has **no external dependencies** - not even on standard library.

_Optionally:_ if you wish to run unit tests, you will need to install _cmocka_ unit testing framework (<https://cmocka.org/>).

## Installation

### Option (1) Copy-paste to your project

Library is intended to be used with embedded software, i.e. in very specialized environments. Simplest way to use the library in your project is to copy-paste content of ```src``` (i.e. files ```CDataModel.c``` and ```*.h```) directory into your own project (**NOTE: license restrictions still apply**). Since there are no external dependencies, the incorporation shall be very easy - just add it to your build system. In this case you can use your own compilation flags together with this library.

**An additional step must be taken** - you must define ```DM_DATAMODEL_cm``` with appropriate **Model Identifier** in your build system, i.e. pass it as an argument for your compiler:

```BAsh
# for LP32
gcc -std=c99 ... -DDM_DATAMODEL_cm=244 ...

#for ILP32
gcc -std=c99 ... -DDM_DATAMODEL_cm=444 ...

# for LLP64
gcc -std=c99 ... -DDM_DATAMODEL_cm=448 ...

# for LP64
gcc -std=c99 ... -DDM_DATAMODEL_cm=488 ...

```


### Option (2) Build a library on your target system

The other way is to build locally the library. To do so, follow these instructions:

```Bash
# cd path/to/the/threestatebool
mkdir build                 # (1) create build directory
cd build                    # (2) change path to 
cmake .. -DDATAMODEL=XXX    # (3) CMake configuration; where XXX is "Model Identifier" (see table above)
make install                # (4) install targets
make test                   # (5) this is optional; requires cmocka unit testing library to be installed; see https://cmocka.org/
```

**IMPORTANT NOTE: even if you choose to build library, you need to define ```DM_DATAMODEL_cm``` macro!**

#### Changing installation prefix

The ```make install``` command will install **locally** following library artifacts:

```Bash
cdatamodel/artifacts/include/CDataModel.h
cdatamodel/artifacts/include/CDataModel16bit.hv
cdatamodel/artifacts/include/CDataModel32bit.h
cdatamodel/artifacts/include/CDataModel64bit.h
cdatamodel/artifacts/include/CDataModel8bit.h
cdatamodel/artifacts/include/CDataModelErr.h
cdatamodel/artifacts/include/CDataModelId.h
cdatamodel/artifacts/include/CDataModelNat.h
cdatamodel/artifacts/include/CDataModelPtr.h
cdatamodel/artifacts/include/CDataModelSz.h
cdatamodel/artifacts/lib/libCDataModel.a
```

The **local**  installation is chosen by default, since you may not have admin privileges on your system.

If you wish to install the library system-wide or into some custom location, you need to define appropriate macro during the CMake configuration:

```Bash
cmake .. -DINSTALL_PREFIX=/usr/local # (3) NOTE that "include" and "lib" directories will be created in the destination
```

#### Changing build type

By default, **Release** configuration is built (i.e. full optimization; no debug symbols). To change build type, defined appropriate macro during CMake configuration:

```Bash
cmake .. -DDATAMODEL=XXX -DBUILD_TYPE=YYY # (3) where YYY is one of: Debug, Release, RelWithDebInfo or MinSizeRel

# For example
cmake .. -DDATAMODEL=XXX -DINSTALL_PREFIX=/usr/local -DBUILD_TYPE=MinSizeRel
```

## Documentation

For library documentation see ```doc/*``` directory.

## Usage

```C
#include "CDataModel.h"
#include <stdio.h>

int main(void)
{
    if (dm_assertDataModel_f() != 0)
    {
        printf("Data model mismatch!");
        return 1;
    }

    const dm_u64_t min = DM_LIT_U64_fm(123);
    const dm_u64_t max = DM_LIT_U64_fm(321);
    const dm_u8_t val = DM_TO_U8_fm(min);

    for (dm_u64_t i = min; i < max; ++i)
    {
        // do something!

        for (dm_u8_t idx = DM_U8_MIN_cm; idx < DM_U8_MAX_cm; ++idx)
        {
            if (idx == val)
            {
                // do someting else!
            }
        }

    }

    return 0;
}
```

## License

Project is distributed under **GNU GENERAL PUBLIC LICENSE Version 3** (GNU GPLv3). For more information see license file ```COPYING``` in the project root.
