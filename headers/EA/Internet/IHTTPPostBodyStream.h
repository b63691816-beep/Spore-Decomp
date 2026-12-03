#pragma once
#include "EA/Internet/MIMEType.h"
#include "EA/IO/PositionType.h"
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/IO/IStream.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e02f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class IHTTPPostBodyStream : public EA::IO::IStream
        {
        public:
            virtual EA::Internet::MIMEType GetContentType() = 0;
            virtual bool8 GetContentTypeString(eastl::basic_string_char_eastl__allocator_ *) = 0;
            virtual bool8 Finalize() = 0;
            IHTTPPostBodyStream(const EA::Internet::IHTTPPostBodyStream *);
            IHTTPPostBodyStream();
            virtual ~IHTTPPostBodyStream();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IHTTPPostBodyStream) == 0x4, "EA::Internet::IHTTPPostBodyStream size mismatch vs pre-release PDB");
    }
}
