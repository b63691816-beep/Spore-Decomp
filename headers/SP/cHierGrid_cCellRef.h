#pragma once
// Extracted from SP::cHierGrid::cCellRef (nested class) to break circular include.
// See SP/cHierGrid.h for `using cCellRef = SP::cHierGrid_cCellRef;`
namespace SP {
    class cHierGrid_cCellRef
    {
    public:
        unsigned int mCellID;  // 0x0
        int mLevel;  // 0x4
        unsigned int mClipFlags;  // 0x8
        cHierGrid_cCellRef(unsigned int, int, unsigned int);
    };
}
