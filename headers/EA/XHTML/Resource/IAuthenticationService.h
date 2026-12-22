#pragma once
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x954b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class IAuthenticationService : public EA::RefCountTemplate_int_
            {
            public:
                virtual ~IAuthenticationService();
                virtual bool8 AddCredentials(EA::Internet::HTTPResponse *, EA::Internet::HTTPRequest *) = 0;
                IAuthenticationService(const EA::XHTML::Resource::IAuthenticationService *);
                IAuthenticationService();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(IAuthenticationService) == 0x8, "EA::XHTML::Resource::IAuthenticationService size mismatch vs pre-release PDB");
        }
    }
}
