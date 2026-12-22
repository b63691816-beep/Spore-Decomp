#pragma once
#include "SP/eGameMode.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cEmpire; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cAnimatingCreature_.h"
#include "EA/AutoRefCount_SP__cISPCreatureAnimWorld_.h"
#include "EA/AutoRefCount_cSPUIModelsAndEffectsRenderer_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1bdb2, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eGameMode;
}
class cSPVector3;
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class cSPCommGraphicsManager : public SP::cGonzagoSubsystem
    {
    public:
        cSPCommGraphicsManager(const SP::cSPCommGraphicsManager *);
        cSPCommGraphicsManager();
        virtual ~cSPCommGraphicsManager();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        void ActivateForGameMode(SP::eGameMode);
        void DeactivateForGameMode();
        void Update(unsigned int);
        unsigned int CalculateAnimFlags(const SP::cEmpire *);
        void SetCommCreature(const EA::ResourceMan::Key *, unsigned int, const wchar_t *, int, EA::UTFWin::IWindow *, bool8);
        void SetCommAnimation(unsigned int, unsigned int, int, bool8);
        void ShowCommGraphics();
        void HideCommGraphics();
        EA::AutoRefCount_cSPUIModelsAndEffectsRenderer_ mCommRenderer[2];  // 0x1c  (was [8] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_cSPUIModelsAndEffectsRenderer_)=4)
        EA::AutoRefCount_SP__cISPCreatureAnimWorld_ mCommAnimWorlds[2];  // 0x24  (was [8] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cISPCreatureAnimWorld_)=4)
        EA::AutoRefCount_SP__cAnimatingCreature_ mCommCreatures[2];  // 0x2c  (was [8] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cAnimatingCreature_)=4)
        nSPCreatureAnim::anim_handle_t * mAnimHandles[2];  // 0x34  (was [8] in PDB dump: dim was bytes, sizeof(nSPCreatureAnim::anim_handle_t *)=4)
        nSPCreatureAnim::anim_handle_t * mIdleHandles[2];  // 0x3c  (was [8] in PDB dump: dim was bytes, sizeof(nSPCreatureAnim::anim_handle_t *)=4)
        cSPVector3 mCreatureLookFrom[2];  // 0x44  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 mCreatureLookAt[2];  // 0x5c  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        bool8 mDrawCommCreatures[2];  // 0x74
    private:
        void Activate();
        void Deactivate();
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mCommEffects[2];  // 0x78  (was [8] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_EA__Swarm__cIVisualEffect_)=4)
        bool8 mInitedForGame;  // 0x80
        SP::eGameMode mModeInitialized;  // 0x84
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCommGraphicsManager) == 0x88, "SP::cSPCommGraphicsManager size mismatch vs pre-release PDB");
}
