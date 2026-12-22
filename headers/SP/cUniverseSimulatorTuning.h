#pragma once
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandler.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Generated from App1.pdb TPI stream - type_index=0x22daa, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cUniverseSimulatorTuning : public EA::Messaging::IHandler
    {
    public:
        cUniverseSimulatorTuning(const SP::cUniverseSimulatorTuning *);
        cUniverseSimulatorTuning();
        virtual ~cUniverseSimulatorTuning();
        virtual bool8 HandleMessage(unsigned int, void *);
        void Init();
        void UpdateTuning();
        float GetLoyaltyBoosterTimeBonusFactor();
        float GetBioStabilizerInfectionTimeBonusFactor();
        float GetBioStabilizerCollapseTimeBonusFactor();
        float GetUberTurretProtectionFactor();
        int GetBuildingsForTargetingHomePlanet();
    private:
        EA::AutoRefCount_SP__cPropertyList_ mPropertyList;  // 0x4
        EA::Messaging::AutoHandler mAutoHandler;  // 0x8
        float mLoyaltyBoosterTimeBonusFactor;  // 0x1c
        float mBioStabilizerInfectionTimeBonusFactor;  // 0x20
        float mBioStabilizerCollapseTimeBonusFactor;  // 0x24
        float mUberTurretProtectionFactor;  // 0x28
        int mBuildingsForTargetingHomePlanet;  // 0x2c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUniverseSimulatorTuning) == 0x30, "SP::cUniverseSimulatorTuning size mismatch vs pre-release PDB");
}
