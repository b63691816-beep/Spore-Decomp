#pragma once
#include "EA/Internet/HTTPMethod.h"
namespace EA { namespace Internet { class HTTPServer; }}
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace EA { namespace Internet { class URL; }}
namespace eastl { class vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_; }
#include "EA/Internet/HTTPDataSourceString.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x55187, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPDataSourceHTTPError : public EA::Internet::HTTPDataSourceString
        {
        public:
            HTTPDataSourceHTTPError(const EA::Internet::HTTPDataSourceHTTPError *);
            HTTPDataSourceHTTPError(int);
            virtual unsigned int ReadBegin(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
            virtual unsigned int GetCustomHeaderLines(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ *);
        protected:
            int mnHTTPError;  // 0x20
        public:
            virtual ~HTTPDataSourceHTTPError();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HTTPDataSourceHTTPError) == 0x24, "EA::Internet::HTTPDataSourceHTTPError size mismatch vs pre-release PDB");
    }
}
