#pragma once
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
#include "EA/ResourceMan/Factory.h"
// Generated from App1.pdb TPI stream - type_index=0x382ef, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorResourceFactory : public EA::ResourceMan::Factory
    {
    public:
        enum __unnamed {
            kFactoryType = 1342113235,
        };
        cSPEditorResourceFactory(const SP::cSPEditorResourceFactory *);
        cSPEditorResourceFactory();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual unsigned int GetFactoryType();
        virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
        virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
        virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
        virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
        virtual bool8 CanConvert(unsigned int, unsigned int);
        static bool8 ReadResourceFromStream(EA::IO::IStream *, EA::ResourceMan::Resource *, unsigned int);
        static bool8 WriteResourceToStream(EA::IO::IStream *, EA::ResourceMan::Resource *, unsigned int);
        static unsigned int UpdateGroupFromOldIDs(unsigned int);
        static unsigned int UpdateInstanceFromOldIDs(unsigned int);
        virtual ~cSPEditorResourceFactory();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorResourceFactory) == 0x8, "SP::cSPEditorResourceFactory size mismatch vs pre-release PDB");
}
