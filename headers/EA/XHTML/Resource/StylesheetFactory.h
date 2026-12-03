#pragma once
#include "EA/Text/Encoding.h"
#include "EA/XHTML/Resource/FactoryResult.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace XHTML { namespace Resource { class ResourceRequest; }}}
#include "EA/XHTML/Resource/Factory.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c876, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class StylesheetFactory : public EA::XHTML::Resource::Factory
            {
            public:
                virtual EA::XHTML::Resource::FactoryResult CreateResource(EA::COM::IUnknown32 * *, unsigned int *, EA::XHTML::Resource::ResourceRequest *);
            protected:
                EA::Text::Encoding GetEncodingFromBOM(EA::IO::IStream *);
            private:
                eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mConvertBuffer;  // 0x8
                eastl::basic_string_wchar_t_eastl__allocator_ mDataBuffer;  // 0x18
            public:
                StylesheetFactory(const EA::XHTML::Resource::StylesheetFactory *);
                StylesheetFactory();
                virtual ~StylesheetFactory();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(StylesheetFactory) == 0x28, "EA::XHTML::Resource::StylesheetFactory size mismatch vs pre-release PDB");
        }
    }
}
