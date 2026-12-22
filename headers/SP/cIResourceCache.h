#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x43607, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIResourceCache : public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void Initialize() = 0;
        virtual void Shutdown() = 0;
        virtual void AddResource(const EA::ResourceMan::Key *, unsigned int) = 0;
        virtual void AccessResource(const EA::ResourceMan::Key *) = 0;
        virtual void DeleteResource(const EA::ResourceMan::Key *) = 0;
        virtual void Update() = 0;
        cIResourceCache(const SP::cIResourceCache *);
        cIResourceCache();
        virtual ~cIResourceCache();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIResourceCache) == 0x4, "SP::cIResourceCache size mismatch vs pre-release PDB");
}
