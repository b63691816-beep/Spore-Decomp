#pragma once
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "EA/XHTML/Resource/JobStatus.h"
#include "EA/XHTML/Resource/FactoryResult.h"
#include "EA/XHTML/Resource/ResourceCache.h"
#include "EA/XHTML/Resource/IResourceProvider.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace XHTML { class ErrorListener; }}
namespace EA { namespace XHTML { namespace Resource { class Factory; }}}
namespace EA { namespace XHTML { namespace Resource { class IProtocolHandler; }}}
namespace EA { namespace XHTML { namespace Resource { class JobInfo; }}}
namespace EA { namespace XHTML { namespace Resource { class ResourceRequest; }}}
#include "EA/AutoRefCount_EA__XHTML__Resource__Factory_.h"
#include "EA/AutoRefCount_EA__XHTML__Resource__IProtocolHandler_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_EA__XHTML__Resource__Factory__64_1_.h"
#include "eastl/hash_map_wchar_t_const___EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler__eastl__ha_28c6a23f.h"
#include "eastl/hash_wchar_t_const___.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___.h"
#include "eastl/str_equal_to_wchar_t_const___.h"
#include "eastl/vector_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_.h"
#include "eastl/vector_map_unsigned_int_EA__XHTML__Resource__ResourceRequest___eastl__less_unsigned_int__e_45b5098f.h"
// Generated from App1.pdb TPI stream - type_index=0x3c84d, size=0x280
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace XHTML {
        namespace Resource {
            class ResourceCache;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Resource {
class ResourceProvider : public EA::XHTML::Resource::IResourceProvider
            {
            public:
                static const unsigned int kAutoLength;  // static const/member (value not captured)
                ResourceProvider(const EA::XHTML::Resource::ResourceProvider *);
                ResourceProvider(EA::Allocator::ICoreAllocator *);
                virtual ~ResourceProvider();
                virtual bool8 Request(unsigned int *, const wchar_t *, void (__near_c *)(const EA::XHTML::Resource::JobInfo *, void *), void *, EA::XHTML::ErrorListener *, bool8);
                virtual bool8 Abort(unsigned int);
                virtual bool8 AbortAll();
                virtual void ClearCache();
                virtual void SetCacheLimits(unsigned int, unsigned short);
                virtual const char * GetPublicResource(const wchar_t *, unsigned int *);
                void RegisterFactory(EA::XHTML::Resource::Factory *, bool8);
                void RegisterProtocolHandler(EA::XHTML::Resource::IProtocolHandler *, bool8);
                EA::XHTML::Resource::ResourceRequest * GetRequest(unsigned int);
                void FinishRequest(EA::XHTML::Resource::ResourceRequest *, EA::XHTML::Resource::JobStatus);
            protected:
                EA::XHTML::Resource::FactoryResult CreateResource(EA::COM::IUnknown32 * *, unsigned int *, EA::XHTML::Resource::ResourceRequest *);
                const wchar_t * StrDup(const wchar_t *, unsigned int);
                void StrDelete(const wchar_t *);
                EA::Allocator::ICoreAllocator * mpAllocator;  // 0x8
                eastl::fixed_vector_EA__AutoRefCount_EA__XHTML__Resource__Factory__64_1_ mFactories;  // 0xc
                eastl::vector_map_unsigned_int_EA__XHTML__Resource__ResourceRequest___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator___ mRequests;  // 0x120
                EA::XHTML::Resource::ResourceCache mCache;  // 0x134
                eastl::hash_map_wchar_t_const___EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler__eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const____eastl__allocator_0_ mProtocolTable;  // 0x25c
                unsigned int mRequestInProgress;  // 0x27c
            public:
                void __dflt_ctor_closure();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };


            static_assert(sizeof(ResourceProvider) == 0x280, "EA::XHTML::Resource::ResourceProvider size mismatch vs pre-release PDB");
        }
    }
}
