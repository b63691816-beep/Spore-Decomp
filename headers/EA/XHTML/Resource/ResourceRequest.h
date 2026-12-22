#pragma once
#include "EA/Text/Encoding.h"
#include "EA/XHTML/Resource/EncodingSource.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace XHTML { namespace Resource { class JobInfo; }}}
#include "eastl/intrusive_list_node.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__IO__IStream_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e4c2, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        enum Encoding;
    }
}
namespace EA {
    namespace XHTML {
        class ErrorListener;
    }
}
namespace EA {
    namespace XHTML {
        namespace Resource {
            enum EncodingSource;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Resource {
            class ResourceRequest : public eastl::intrusive_list_node
            {
            public:
                ResourceRequest(const EA::XHTML::Resource::ResourceRequest *);
                ResourceRequest(const wchar_t *, EA::XHTML::ErrorListener *);
                const wchar_t * GetURL();
                const char * GetResourceType();
                void SetResourceType(const char *, unsigned int);
                void SetResourceType(const char *);
                bool8 SetEncoding(EA::Text::Encoding, EA::XHTML::Resource::EncodingSource);
                EA::Text::Encoding GetEncoding();
                EA::XHTML::Resource::EncodingSource GetEncodingSource();
                EA::COM::IUnknown32 * GetResourcePtr();
                void SetResourcePtr(EA::COM::IUnknown32 *);
                EA::IO::IStream * GetStream();
                void SetStream(EA::IO::IStream *);
                bool8 GetCacheable();
                void SetCacheable(bool8);
                EA::XHTML::ErrorListener * GetErrorListener();
                unsigned int GetRequestId();
            protected:
                void Notify(EA::XHTML::Resource::JobInfo *);
                EA::XHTML::ErrorListener * mpErrorListener;  // 0x8
                const wchar_t * mpURL;  // 0xc
                eastl::basic_string_char_eastl__allocator_ mTypeStr;  // 0x10
                EA::AutoRefCount_EA__COM__IUnknown32_ mpResource;  // 0x20
                EA::Text::Encoding mEncoding;  // 0x24
                EA::XHTML::Resource::EncodingSource mEncodingSource;  // 0x28
                bool8 mCacheable;  // 0x2c
                void (__near_c *mpCallback)(const EA::XHTML::Resource::JobInfo *, void *);  // 0x30
                void * mpContext;  // 0x34
                unsigned int mRequestId;  // 0x38
                EA::AutoRefCount_EA__IO__IStream_ mpStream;  // 0x3c
            private:
                static unsigned int sNextRequestId;  // static const/member (value not captured)
            public:
                ~ResourceRequest();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ResourceRequest) == 0x40, "EA::XHTML::Resource::ResourceRequest size mismatch vs pre-release PDB");
        }
    }
}
