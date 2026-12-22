#pragma once
// Generated from App1.pdb TPI stream - type_index=0x438ed, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUnionTypeVoid
    {
    public:
        class cID_void_
        {
        };
        enum __unnamed {
            kSize = 0,
            kAlignment = 1,
            kID = 0,
        };
        static void Destroy(void *, int);
        static void Copy(void *, void *, int);
    };

    static_assert(sizeof(cUnionTypeVoid) == 0x1, "SP::cUnionTypeVoid size mismatch vs pre-release PDB");
}
