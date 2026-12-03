#pragma once
namespace EA { namespace XHTML { namespace Resource { class ResourceRequest; }}}
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c85e, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class ResourceProvider;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Resource {
            class IProtocolHandler : public EA::RefCountVTemplate_int_
            {
            public:
                IProtocolHandler(const EA::XHTML::Resource::IProtocolHandler *);
                IProtocolHandler();
                virtual ~IProtocolHandler();
                virtual bool8 ProcessRequest(EA::XHTML::Resource::ResourceRequest *, bool8) = 0;
                virtual bool8 CacheIsValid(const wchar_t *) = 0;
                virtual unsigned int GetNumProtocols() = 0;
                virtual const wchar_t * GetProtocolName(unsigned int) = 0;
                virtual void SetProvider(EA::XHTML::Resource::ResourceProvider *);
            protected:
                EA::XHTML::Resource::ResourceProvider * mpProvider;  // 0x8
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(IProtocolHandler) == 0xc, "EA::XHTML::Resource::IProtocolHandler size mismatch vs pre-release PDB");
        }
    }
}
