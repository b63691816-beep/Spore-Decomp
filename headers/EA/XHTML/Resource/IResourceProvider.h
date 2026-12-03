#pragma once
namespace EA { namespace XHTML { class ErrorListener; }}
namespace EA { namespace XHTML { namespace Resource { class JobInfo; }}}
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c88d, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class IResourceProvider : public EA::RefCountTemplate_int_
            {
            public:
                virtual ~IResourceProvider();
                virtual bool8 Request(unsigned int *, const wchar_t *, void (__near_c *)(const EA::XHTML::Resource::JobInfo *, void *), void *, EA::XHTML::ErrorListener *, bool8) = 0;
                virtual bool8 Abort(unsigned int) = 0;
                virtual bool8 AbortAll() = 0;
                virtual void ClearCache() = 0;
                virtual const char * GetPublicResource(const wchar_t *, unsigned int *) = 0;
                IResourceProvider(const EA::XHTML::Resource::IResourceProvider *);
                IResourceProvider();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(IResourceProvider) == 0x8, "EA::XHTML::Resource::IResourceProvider size mismatch vs pre-release PDB");
        }
    }
}
