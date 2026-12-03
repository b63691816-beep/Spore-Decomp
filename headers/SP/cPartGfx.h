#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/eCellAnimation.h"
#include "SP/eCellSoundID.h"
namespace SP { class cMWModel; }
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_EA__Swarm__cIVisualEffect___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x18e62, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cAnimatingCreature;
}
namespace SP {
    class cResourceHandle;
}
namespace SP {
    enum eCellAnimation;
}
namespace SP {
    enum eCellSoundID;
}

namespace SP {
    class cPartGfx : public EA::RefCountTemplate_int_
    {
    public:
        unsigned int id;  // 0x8
        unsigned int idCell;  // 0xc
        SP::eCellSoundID soundID;  // 0x10
        SP::cResourceHandle * keyStructure;  // 0x14
        EA::ResourceMan::Key keyCreatureOverride;  // 0x18
        SP::cAnimatingCreature * creature;  // 0x24
        void * listAttachments[10];  // 0x28  (was [40] in PDB dump: dim was bytes, sizeof(void *)=4)
        int numAttachments;  // 0x50
        float stage;  // 0x54
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mElectricRibbonEffect;  // 0x58
        eastl::vector_EA__Swarm__cIVisualEffect___eastl__sp_vector_allocator_ electricalEffectList;  // 0x5c
        eastl::vector_EA__Swarm__cIVisualEffect___eastl__sp_vector_allocator_ poisonEffectList;  // 0x6c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mAdvertiseEffect;  // 0x7c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mMovementEffectJet;  // 0x80
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mMovementEffectCilia;  // 0x84
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mMovementEffectFlagella;  // 0x88
        SP::cMWModel * GetModel();
        float GetAnimDuration(int);
        void PlayCreatureOverlay(int, float);
        void PlayCreatureAnimation(int, float, bool8);
        void Clear(bool8);
        SP::eCellAnimation currentAnim;  // 0x8c
        void UpdateTransform(const cSPTransform *, float, float, const cSPVector3 *, float, SP::eCellAnimation, int, int);
        cPartGfx(const SP::cPartGfx *);
        cPartGfx();
        virtual ~cPartGfx();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPartGfx) == 0x90, "SP::cPartGfx size mismatch vs pre-release PDB");
}
