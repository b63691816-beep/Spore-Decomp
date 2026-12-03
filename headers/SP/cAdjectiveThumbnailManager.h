#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cISPCreatureAnimWorld_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x18c7c, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAnimatingCreature;
}
namespace SP {
    class cViewer;
}

namespace SP {
    class cAdjectiveThumbnailManager : public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
    {
    public:
        static const int animThumbMessageSize;  // static const/member (value not captured)
        cAdjectiveThumbnailManager(const SP::cAdjectiveThumbnailManager *);
        cAdjectiveThumbnailManager();
        virtual ~cAdjectiveThumbnailManager();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        void CapturePosedCreature(const EA::ResourceMan::Key *, unsigned int, unsigned int);
    protected:
        EA::AutoRefCount_SP__cIModelWorld_ mThumbnailModelWorld;  // 0xc
        EA::AutoRefCount_SP__cISPCreatureAnimWorld_ mCreatureAnimWorld;  // 0x10
        SP::cAnimatingCreature * mAnimatingCreature;  // 0x14
        SP::cViewer * mCreatureViewer;  // 0x18
        bool8 mInitialized;  // 0x1c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAdjectiveThumbnailManager) == 0x20, "SP::cAdjectiveThumbnailManager size mismatch vs pre-release PDB");
}
