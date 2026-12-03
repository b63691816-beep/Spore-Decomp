#pragma once
#include "EA/UTFWinControls/IWinGrid.h"
namespace eastl { class vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_; }
#include "eastl/vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x56167, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class STLCompare
        {
        public:
            STLCompare(int (__near_c *)(const EA::UTFWinControls::IWinGrid::CellData *, const EA::UTFWinControls::IWinGrid::CellData *), eastl::vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_ *, bool8);
            bool8 operator()(const int, const int);
            int (__near_c *mpSortFunction)(const EA::UTFWinControls::IWinGrid::CellData *, const EA::UTFWinControls::IWinGrid::CellData *);  // 0x0
            eastl::vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_ * mpCellDataArray;  // 0x4
            bool8 mbAscending;  // 0x8
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(STLCompare) == 0xc, "EA::UTFWinControls::STLCompare size mismatch vs pre-release PDB");
    }
}
