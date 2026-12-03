#pragma once
#include "EA/Internet/HTTPMethod.h"
namespace EA { namespace Internet { class HTTPServer; }}
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace EA { namespace Internet { class URL; }}
namespace eastl { class vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_; }
#include "EA/COM/IUnknown32.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d85a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class IHTTPServerDataSource : public EA::COM::IUnknown32
        {
        public:
            virtual int CanServeURL(EA::Internet::HTTPServer *, const EA::Internet::URL *, EA::Internet::HTTPMethod) = 0;
            virtual unsigned int ReadBegin(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, EA::Internet::HTTPMethod) = 0;
            virtual unsigned int GetReadSize(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *) = 0;
            virtual unsigned int GetCustomHeaderLines(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ *) = 0;
            virtual unsigned int Read(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, void *, unsigned int) = 0;
            virtual void ReadEnd(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *) = 0;
            IHTTPServerDataSource(const EA::Internet::IHTTPServerDataSource *);
            IHTTPServerDataSource();
            virtual ~IHTTPServerDataSource();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IHTTPServerDataSource) == 0x4, "EA::Internet::IHTTPServerDataSource size mismatch vs pre-release PDB");
    }
}
