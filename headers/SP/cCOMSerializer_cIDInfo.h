#pragma once
#include "EA/AutoRefCount_SP__cISerializableObject_.h"
// Extracted from SP::cCOMSerializer (nested class) to break circular include.
// SP/cCOMSerializer.h includes an eastl container of this type before cCOMSerializer is fully parsed.
// The `using cIDInfo = SP::cCOMSerializer_cIDInfo;` alias in SP/cCOMSerializer.h preserves the original nested-name spelling.
namespace SP {
    class cCOMSerializer_cIDInfo
    {
    public:
        EA::AutoRefCount_SP__cISerializableObject_ mpSerializable;  // 0x0
        cCOMSerializer_cIDInfo(const SP::cCOMSerializer_cIDInfo *);
        cCOMSerializer_cIDInfo();
        ~cCOMSerializer_cIDInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
