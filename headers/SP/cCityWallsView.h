#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
namespace SP { class cIModelWorld; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_SP__cCityWalls_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x160f7, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCityWallsView : public SP::cSpatialObjectView
    {
    private:
        EA::AutoRefCount_SP__cCityWalls_ mpCityWalls;  // 0x40
        bool8 mIsInWorld;  // 0x44
        bool8 mIsActive;  // 0x45
        bool8 mbLoaded;  // 0x46
    public:
        cCityWallsView(const SP::cCityWallsView *);
        cCityWallsView();
        virtual ~cCityWallsView();
        virtual void Init(SP::cGameData *);
        virtual void Init(SP::cGameData *, SP::cIModelWorld *, const EA::ResourceMan::Key *, const cSPColorRGB *);
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        virtual void SetIsVisible(bool8);
        virtual bool8 GetIsVisible();
        virtual void SetIsInWorld(bool8);
        virtual bool8 GetIsInWorld();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCityWallsView) == 0x48, "SP::cCityWallsView size mismatch vs pre-release PDB");
}
