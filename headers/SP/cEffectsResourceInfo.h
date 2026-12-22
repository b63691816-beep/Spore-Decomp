#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace Swarm { class cICollection; }}
#include "EA/Swarm/cResourceInfoBase.h"
#include "EA/AutoRefCount_EA__ResourceMan__Database_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x45e37, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Manager;
    }
}
namespace SP {
    class cIEffectMaterialManager;
}
namespace SP {
    class cIMaterialManager;
}
namespace SP {
    class cITextureManager;
}

namespace SP {
    class cEffectsResourceInfo : public EA::Swarm::cResourceInfoBase, public EA::RefCountTemplate_int_
    {
    public:
        cEffectsResourceInfo(const SP::cEffectsResourceInfo *);
        cEffectsResourceInfo();
        virtual ~cEffectsResourceInfo();
        virtual int AddRef();
        virtual int Release();
        bool8 Init();
        bool8 Shutdown();
        virtual bool8 ResourceIDFromName(tFXResourceType, const char *, uint64 *);
        virtual EA::Swarm::cICollection * CreateCollection();
        virtual bool8 WriteCollection(uint64, EA::Swarm::cICollection *);
        virtual int GetParamType(uint64, uint64);
    protected:
        bool8 ImageDataResourceExists(const EA::ResourceMan::Key *, tFXResourceType);
        EA::ResourceMan::Manager * mResourceManager;  // 0x5c
        SP::cITextureManager * mTextureManager;  // 0x60
        SP::cIMaterialManager * mMaterialManager;  // 0x64
        SP::cIEffectMaterialManager * mEffectMaterialManager;  // 0x68
        EA::AutoRefCount_EA__ResourceMan__Database_ mDatabase;  // 0x6c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEffectsResourceInfo) == 0x70, "SP::cEffectsResourceInfo size mismatch vs pre-release PDB");
}
