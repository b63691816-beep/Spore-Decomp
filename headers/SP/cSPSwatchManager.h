#pragma once
#include "SP/cAnimatingCreature.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cAnimatingCreature; }
namespace SP { class cICameraManager; }
namespace SP { class cSPPaletteItemRollover; }
namespace SP { class cSPSwatch; }
namespace SP { class cViewer; }
#include "EA/AutoRefCount_SP__cICameraManager_.h"
#include "EA/AutoRefCount_SP__cISPCreatureAnimWorld_.h"
#include "EA/AutoRefCount_SP__cSPPaletteItemRollover_.h"
#include "EA/AutoRefCount_SP__cSPSwatch_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_SP__cSPSwatch__eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x28da8, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSwatchManager : public EA::RefCountTemplate_int_
    {
    public:
        cSPSwatchManager(const SP::cSPSwatchManager *);
        cSPSwatchManager();
        virtual ~cSPSwatchManager();
        void Init();
        void Shutdown();
        void Update(unsigned int);
        SP::cSPSwatch * GetSwatch(unsigned int);
        SP::cSPSwatch * CreateSwatch(SP::cSPSwatch *);
        void DestroySwatch(SP::cSPSwatch *);
        SP::cSPPaletteItemRollover * GetSwatchRollover();
        SP::cICameraManager * CameraManager();
        void SetCameraManagerViewer(SP::cViewer *);
        void SetAnimatingCreatureSwatch(SP::cSPSwatch *);
        SP::cAnimatingCreature * CreateAnimatingCreature(const EA::ResourceMan::Key *, SP::cAnimatingCreature::eLODType);
        void DestroyAnimatingCreature(SP::cAnimatingCreature *);
    private:
        eastl::map_unsigned_int_EA__AutoRefCount_SP__cSPSwatch__eastl__less_unsigned_int__eastl__allocator_ mIDToSwatchMap;  // 0x8
        unsigned int mCurrentID;  // 0x24
        EA::AutoRefCount_SP__cSPPaletteItemRollover_ mSwatchRollover;  // 0x28
        EA::AutoRefCount_SP__cISPCreatureAnimWorld_ mpCreatureAnimWorld;  // 0x2c
        EA::AutoRefCount_SP__cICameraManager_ mCameraManager;  // 0x30
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSwatchManager) == 0x34, "SP::cSPSwatchManager size mismatch vs pre-release PDB");
}
