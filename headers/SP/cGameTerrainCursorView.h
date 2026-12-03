#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cGameTerrainCursor_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
// Generated from App1.pdb TPI stream - type_index=0x1484b, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameTerrainCursorView : public SP::cSpatialObjectView
    {
    private:
        EA::AutoRefCount_SP__cGameTerrainCursor_ mGameTerrainCursor;  // 0x40
        EA::AutoRefCount_SP__cMWModel_ mModel;  // 0x44
        EA::AutoRefCount_EA__UTFWin__IWindow_ mpRectWindow;  // 0x48
    public:
        cGameTerrainCursorView(const SP::cGameTerrainCursorView *);
        cGameTerrainCursorView();
        virtual ~cGameTerrainCursorView();
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual SP::cGameData * GetData();
        virtual const SP::cGameData * GetData() const;
        virtual void SetIsVisible(bool8);
        virtual bool8 GetIsVisible();
        virtual void SetIsInWorld(bool8);
        virtual bool8 GetIsInWorld();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameTerrainCursorView) == 0x4c, "SP::cGameTerrainCursorView size mismatch vs pre-release PDB");
}
