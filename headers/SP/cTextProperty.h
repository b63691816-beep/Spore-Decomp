#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1416, size=0x208
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextProperty
    {
    public:
        enum __unnamed {
            kMaxPlaceholderChars = 256,
        };
        unsigned int mTableID;  // 0x0
        unsigned int mInstanceID;  // 0x4
        wchar_t mPlaceholder[256];  // 0x8  (was [512] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        cTextProperty();
    };

    static_assert(sizeof(cTextProperty) == 0x208, "SP::cTextProperty size mismatch vs pre-release PDB");
}
