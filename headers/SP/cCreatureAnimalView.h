#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cSPCreatureBase.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cCreatureView.h"
// Generated from App1.pdb TPI stream - type_index=0x154f1, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCreatureAnimalView : public SP::cCreatureView
    {
    public:
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        cCreatureAnimalView(const SP::cCreatureAnimalView *);
        cCreatureAnimalView();
        virtual ~cCreatureAnimalView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureAnimalView) == 0x34, "SP::cCreatureAnimalView size mismatch vs pre-release PDB");
}
