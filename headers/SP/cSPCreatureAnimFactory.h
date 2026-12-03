#pragma once
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
#include "EA/ResourceMan/Factory.h"
// Generated from App1.pdb TPI stream - type_index=0x59fa1, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureAnimFactory : public EA::ResourceMan::Factory
    {
    public:
        enum __unnamed {
            kFactoryType = 11462620,
        };
        virtual unsigned int GetFactoryType();
        virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
        virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
        virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
        virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
        virtual bool8 Init();
        virtual bool8 Shutdown();
        cSPCreatureAnimFactory(const SP::cSPCreatureAnimFactory *);
        cSPCreatureAnimFactory();
        virtual ~cSPCreatureAnimFactory();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCreatureAnimFactory) == 0x8, "SP::cSPCreatureAnimFactory size mismatch vs pre-release PDB");
}
