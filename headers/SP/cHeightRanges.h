#pragma once
namespace EA { class RectT_float_; }
namespace SP { class cTerrainMapUint16; }
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x643a, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHeightRanges
    {
    public:
        class cCell
        {
        public:
            unsigned short mMinHeight;  // 0x0
            unsigned short mMaxHeight;  // 0x2
        };
        enum __unnamed {
            kMaxLevels = 5,
            kMaxLevelSize = 16,
        };
        cHeightRanges();
        ~cHeightRanges();
        SP::cHeightRanges::cCell * Cell(int);
        SP::cHeightRanges::cCell * Cell(int, int, int, int);
        int CellIndex(int, int, int, int);
        void UpdateFromHeightMap(SP::cTerrainMapUint16 *, int, int, int, int, int);
        void UpdateFromHeightMap(SP::cTerrainMapUint16 *, int, const EA::RectT_float_ *);
        void UpdateFromHeightMap(SP::cTerrainMapUint16 *);
    protected:
        void UpdateHeightsUp(int, int, int, int, int, int);
        SP::cHeightRanges::cCell * LevelCells(int, int);
        const int mFaceSize;  // 0x0
        int mLevelOffsets[5];  // 0x4  (was [20] in PDB dump: dim was bytes, sizeof(int)=4)
        SP::cHeightRanges::cCell * mCellData;  // 0x18
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cHeightRanges) == 0x1c, "SP::cHeightRanges size mismatch vs pre-release PDB");
}
