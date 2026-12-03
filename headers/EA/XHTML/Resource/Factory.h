#pragma once
#include "EA/XHTML/Resource/FactoryResult.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace XHTML { namespace Resource { class ResourceRequest; }}}
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c869, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class Factory : public EA::RefCountTemplate_int_
            {
            public:
                virtual ~Factory();
                virtual EA::XHTML::Resource::FactoryResult CreateResource(EA::COM::IUnknown32 * *, unsigned int *, EA::XHTML::Resource::ResourceRequest *) = 0;
                Factory(const EA::XHTML::Resource::Factory *);
                Factory();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Factory) == 0x8, "EA::XHTML::Resource::Factory size mismatch vs pre-release PDB");
        }
    }
}
