#pragma once
#include "EA/XHTML/Resource/FactoryResult.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace XHTML { namespace Resource { class ResourceRequest; }}}
#include "EA/XHTML/Resource/Factory.h"
// Generated from App1.pdb TPI stream - type_index=0x3c8b4, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class DocumentFactory : public EA::XHTML::Resource::Factory
            {
            public:
                virtual EA::XHTML::Resource::FactoryResult CreateResource(EA::COM::IUnknown32 * *, unsigned int *, EA::XHTML::Resource::ResourceRequest *);
                DocumentFactory(const EA::XHTML::Resource::DocumentFactory *);
                DocumentFactory();
                virtual ~DocumentFactory();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DocumentFactory) == 0x8, "EA::XHTML::Resource::DocumentFactory size mismatch vs pre-release PDB");
        }
    }
}
