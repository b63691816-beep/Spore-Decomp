#pragma once
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cGameDataView.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cRotationRing_.h"
// Generated from App1.pdb TPI stream - type_index=0x12e07, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRotationRingView : public SP::cGameDataView
    {
    private:
        EA::AutoRefCount_SP__cRotationRing_ mpObject;  // 0xc
        EA::AutoRefCount_SP__cGameData_ mpData;  // 0x10
        EA::AutoRefCount_SP__cMWModel_ mModel;  // 0x14
    public:
        virtual ~cRotationRingView();
        cRotationRingView(const SP::cRotationRingView *);
        cRotationRingView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        virtual SP::cGameData * GetData();
        virtual const SP::cGameData * GetData() const;
        virtual void SetIsVisible(bool8);
        virtual bool8 GetIsVisible();
        virtual void SetIsInWorld(bool8);
        virtual bool8 GetIsInWorld();
    protected:
        float GetRingAnimationPercentage(SP::cRotationRingView *);
        unsigned int mAnimID;  // 0x18
        unsigned int mLifeTimer;  // 0x1c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRotationRingView) == 0x20, "SP::cRotationRingView size mismatch vs pre-release PDB");
}
