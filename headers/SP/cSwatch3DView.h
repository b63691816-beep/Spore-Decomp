#pragma once
#include "SP/cAnimatingCreature.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cAnimatingCreature; }
namespace SP { class cMWModel; }
namespace SP { class cViewer; }
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cAnimatingCreature_.h"
#include "EA/AutoRefCount_SP__cISPCreatureAnimWorld_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_cSPUILayeredObject_.h"
#include "EA/AutoRefCount_cSPUIModelsAndEffectsRenderer_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x279e8, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSwatch3DView
    {
    public:
        cSwatch3DView(const SP::cSwatch3DView *);
        cSwatch3DView();
        ~cSwatch3DView();
        void Init(EA::UTFWin::IWindow *, bool8, bool8);
        void Shutdown();
        void Update(unsigned int);
        SP::cMWModel * AddModel(unsigned int, unsigned int);
        void RemoveModel(SP::cMWModel *);
        void RemoveAllModels();
        SP::cAnimatingCreature * AddCreature(const EA::ResourceMan::Key *, SP::cAnimatingCreature::eLODType);
        SP::cViewer * GetViewer();
        void Show(bool8);
        bool8 IsVisible();
    protected:
        bool8 mVisible;  // 0x0
        EA::AutoRefCount_cSPUILayeredObject_ mLayeredObject;  // 0x4
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mModels;  // 0x8
        EA::AutoRefCount_SP__cAnimatingCreature_ mAnimatingCreature;  // 0x18
        EA::AutoRefCount_SP__cISPCreatureAnimWorld_ mAnimWorld;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWindow;  // 0x20
        EA::AutoRefCount_cSPUIModelsAndEffectsRenderer_ mRenderer;  // 0x24
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSwatch3DView) == 0x28, "SP::cSwatch3DView size mismatch vs pre-release PDB");
}
