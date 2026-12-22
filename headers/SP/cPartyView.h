#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x160bc, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPartyView : public SP::cSpatialObjectView
    {
    public:
        cPartyView(const SP::cPartyView *);
        cPartyView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual ~cPartyView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPartyView) == 0x40, "SP::cPartyView size mismatch vs pre-release PDB");
}
