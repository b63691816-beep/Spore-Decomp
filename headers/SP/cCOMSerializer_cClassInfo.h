#pragma once
#include "eastl/map_unsigned_int_SP__cCOMSerializer__cIDInfo_eastl__less_unsigned_int__eastl__allocator_.h"
// Extracted from SP::cCOMSerializer (nested class) to break circular include.
// SP/cCOMSerializer.h includes an eastl container of this type before cCOMSerializer is fully parsed.
// The `using cClassInfo = SP::cCOMSerializer_cClassInfo;` alias in SP/cCOMSerializer.h preserves the original nested-name spelling.
namespace SP {
    class cCOMSerializer_cClassInfo
    {
    public:
        unsigned int mReadInstanceCount;  // 0x0
        unsigned int mInstanceCount;  // 0x4
        eastl::map_unsigned_int_SP__cCOMSerializer__cIDInfo_eastl__less_unsigned_int__eastl__allocator_ mInstanceIDMap;  // 0x8
        cCOMSerializer_cClassInfo(const SP::cCOMSerializer_cClassInfo *);
        cCOMSerializer_cClassInfo();
        ~cCOMSerializer_cClassInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
