#pragma once
#include "EA/Messaging/AutoHandler.h"
namespace EA { class AppCommandLine; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_SP__Pollen__CookieHandler_.h"
#include "EA/AutoRefCount_SP__cIEditorBaker_.h"
#include "EA/AutoRefCount_SP__cISPCreatureAnimManager_.h"
#include "EA/AutoRefCount_SP__cSPEditorEffects_.h"
#include "EA/AutoRefCount_SP__cSPSwatchManager_.h"
#include "EA/AutoRefCount_SP__cSPUIAssetBrowser_.h"
#include "EA/AutoRefCount_nSPSkinner__cPaintSystem_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c459, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cEditorSystem : public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
    {
    public:
        cEditorSystem(const SP::cEditorSystem *);
        cEditorSystem();
        virtual ~cEditorSystem();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 PreInit(EA::AppCommandLine *);
        virtual bool8 Init(EA::AppCommandLine *);
        virtual bool8 PreShutdown();
        virtual bool8 Shutdown();
        virtual void Update(unsigned int);
    protected:
        EA::AutoRefCount_SP__cISPCreatureAnimManager_ mCreatureAnimManager;  // 0xc
        EA::AutoRefCount_SP__cSPSwatchManager_ mSwatchManager;  // 0x10
        EA::AutoRefCount_SP__cSPUIAssetBrowser_ mAssetBrowser;  // 0x14
        EA::AutoRefCount_SP__cSPUIAssetBrowser_ mSporeGuide;  // 0x18
        EA::AutoRefCount_SP__cSPEditorEffects_ mEditorEffects;  // 0x1c
        EA::AutoRefCount_SP__cIEditorBaker_ mEditorBaker;  // 0x20
        EA::AutoRefCount_nSPSkinner__cPaintSystem_ mSkinPaintSystem;  // 0x24
        EA::AutoRefCount_SP__Pollen__CookieHandler_ mCookieHandler;  // 0x28
    private:
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x2c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEditorSystem) == 0x40, "SP::cEditorSystem size mismatch vs pre-release PDB");
}
