#pragma once
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f365, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tNewGameFlow
    {
    public:
        eastl::map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mButtonToStateMap;  // 0x0
        eastl::map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mStateToButtonMap;  // 0x1c
        eastl::map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mStateToSummaryFieldMap;  // 0x38
        unsigned int mNumPanels;  // 0x54
        unsigned int mChooseYourPanelStringID;  // 0x58
        unsigned int mIdentitySummaryStringID;  // 0x5c
        void ReadPropList(unsigned int);
        tNewGameFlow(const SP::tNewGameFlow *);
        tNewGameFlow();
        ~tNewGameFlow();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tNewGameFlow) == 0x60, "SP::tNewGameFlow size mismatch vs pre-release PDB");
}
