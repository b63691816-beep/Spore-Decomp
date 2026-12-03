#pragma once
#include "EA/Internet/HTTPMethod.h"
#include "EA/IO/FileStream.h"
namespace EA { namespace Internet { class HTTPServer; }}
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace EA { namespace Internet { class URL; }}
namespace eastl { class vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_; }
#include "EA/Internet/HTTPDataSourceBase.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4cc51, size=0x23c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FileStream;
    }
}

namespace EA {
    namespace Internet {
        class HTTPDataSourceFile : public EA::Internet::HTTPDataSourceBase
        {
        public:
            HTTPDataSourceFile(const EA::Internet::HTTPDataSourceFile *);
            HTTPDataSourceFile();
            static int CanServeURLStatic(EA::Internet::HTTPServer *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
            virtual int CanServeURL(EA::Internet::HTTPServer *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
            virtual unsigned int GetReadSize(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *);
            virtual unsigned int GetCustomHeaderLines(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ *);
            virtual unsigned int ReadBegin(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
            virtual unsigned int Read(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, void *, unsigned int);
            virtual void ReadEnd(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *);
        protected:
            EA::IO::FileStream mFileStream;  // 0xc
            unsigned int mnFileReadBegin;  // 0x234
            unsigned int mnFileReadEnd;  // 0x238
        public:
            virtual ~HTTPDataSourceFile();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HTTPDataSourceFile) == 0x23c, "EA::Internet::HTTPDataSourceFile size mismatch vs pre-release PDB");
    }
}
