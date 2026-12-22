#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eBundleSize.h"
#include "SP/eBundleType.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
// Generated from App1.pdb TPI stream - type_index=0x153a6, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eBundleSize;
}
namespace SP {
    enum eBundleType;
}

namespace SP {
    class cBundleView : public SP::cSpatialObjectView
    {
    public:
        cBundleView(const SP::cBundleView *);
        cBundleView();
        virtual ~cBundleView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        EA::ResourceMan::Key GetBundleModelKey(SP::cGameData *);
    private:
        SP::eBundleType mBundleType;  // 0x40
        SP::eBundleSize mBundleSize;  // 0x44
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBundleView) == 0x48, "SP::cBundleView size mismatch vs pre-release PDB");
}
