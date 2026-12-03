#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1a706, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStatusDisplayVar
    {
    public:
        const wchar_t * mpName;  // 0x0
        const wchar_t * mpFormat;  // 0x4
        void * mpData;  // 0x8
        unsigned int mType;  // 0xc
        int GetFormattedValue(wchar_t *, unsigned int);
        bool8 operator<(const SP::cStatusDisplayVar *);
        bool8 operator==(const wchar_t *);
        bool8 operator==(const SP::cStatusDisplayVar *);
    };

    static_assert(sizeof(cStatusDisplayVar) == 0x10, "SP::cStatusDisplayVar size mismatch vs pre-release PDB");
}
