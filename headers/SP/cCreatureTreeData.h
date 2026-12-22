#pragma once
namespace SP { class cGamePlant; }
#include "EA/AutoRefCount_SP__cGamePlant_.h"
// Generated from App1.pdb TPI stream - type_index=0x15bbd, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCreatureTreeData
    {
    public:
        unsigned int mSampleIdx;  // 0x0
        uint64 mSpeciesSequenceId;  // 0x8
        EA::AutoRefCount_SP__cGamePlant_ mpCreatureTree;  // 0x10
        cCreatureTreeData(const SP::cCreatureTreeData *);
        cCreatureTreeData(unsigned int, uint64, SP::cGamePlant *);
        cCreatureTreeData();
        ~cCreatureTreeData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureTreeData) == 0x18, "SP::cCreatureTreeData size mismatch vs pre-release PDB");
}
