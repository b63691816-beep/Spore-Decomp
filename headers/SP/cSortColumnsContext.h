#pragma once
// Generated from App1.pdb TPI stream - type_index=0x265f0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;

namespace SP {
    class cSortColumnsContext
    {
    public:
        enum __unnamed {
            kColumnType_Integer = 0,
            kColumnType_Float = 1,
            kColumnType_String = 2,
        };
        cSortColumnsContext();
        HWND__ * hwnd;  // 0x0
        int column;  // 0x4
        int columnType;  // 0x8
        int compareMultiplier;  // 0xc
    };

    static_assert(sizeof(cSortColumnsContext) == 0x10, "SP::cSortColumnsContext size mismatch vs pre-release PDB");
}
