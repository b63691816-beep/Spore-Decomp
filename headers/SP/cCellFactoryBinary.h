#pragma once
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class IAsyncRequest; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace SP { class cAsyncResourceRequest; }
namespace SP { class cJob; }
namespace SP { class cThingWithReferences; }
#include "EA/ResourceMan/FactoryBinary.h"
// Generated from App1.pdb TPI stream - type_index=0x199f8, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellFactoryBinary : public EA::ResourceMan::FactoryBinary
    {
    public:
        virtual unsigned int GetFactoryType();
        virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
        virtual bool8 ReadResourceFromStream(EA::IO::IStream *, EA::ResourceMan::Resource *, const EA::ResourceMan::Key *, unsigned int);
        virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
        bool8 CreateStreamJob(SP::cJob * *, SP::cThingWithReferences *);
        bool8 CreateAsyncRequest(SP::cAsyncResourceRequest * *, SP::cCellFactoryBinary *, const EA::ResourceMan::Key *, EA::ResourceMan::Record *, unsigned int);
        virtual bool8 CreateResourceAsync(EA::ResourceMan::IAsyncRequest * *, short, EA::ResourceMan::Record *, void *, unsigned int, const EA::ResourceMan::Key *);
        virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
        cCellFactoryBinary(const SP::cCellFactoryBinary *);
        cCellFactoryBinary();
        virtual ~cCellFactoryBinary();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCellFactoryBinary) == 0x8, "SP::cCellFactoryBinary size mismatch vs pre-release PDB");
}
