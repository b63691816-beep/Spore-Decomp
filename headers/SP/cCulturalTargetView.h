#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "SP/cSpatialObjectView.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__7a3975ee.h"
#include "eastl/hash_unsigned_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1611b, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCulturalTargetView : public SP::cSpatialObjectView
    {
    public:
        enum eSounds {
            kSoundReligiousAttack = 66490773,
        };
        enum eEffects {
            kEffectGateOwner = 64963572,
            kEffectGateAttacker = 64963573,
        };
        cCulturalTargetView(const SP::cCulturalTargetView *);
        cCulturalTargetView();
        virtual ~cCulturalTargetView();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        unsigned int CreateAndStartSound(const unsigned int, const unsigned int, const cSPVector3 *);
        void StopSound(const unsigned int, const bool8);
        bool8 SoundExists(const unsigned int);
    protected:
        void SetSoundPosition(const unsigned int, const cSPVector3 *);
        void SetSoundProperty(const unsigned int, const unsigned int, float, bool8);
        eastl::hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mSoundMap;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCulturalTargetView) == 0x60, "SP::cCulturalTargetView size mismatch vs pre-release PDB");
}
