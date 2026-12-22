#pragma once
#include "EA/Internet/HTTPMethod.h"
namespace EA { namespace Internet { class HTTPServer; }}
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace EA { namespace Internet { class URL; }}
#include "EA/Internet/HTTPDataSourceString.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x55195, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPDataSourceFilePutDelete : public EA::Internet::HTTPDataSourceString
        {
        public:
            HTTPDataSourceFilePutDelete(const EA::Internet::HTTPDataSourceFilePutDelete *);
            HTTPDataSourceFilePutDelete();
            static int CanServeURLStatic(EA::Internet::HTTPServer *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
            virtual int CanServeURL(EA::Internet::HTTPServer *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
            virtual unsigned int ReadBegin(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
        protected:
            eastl::basic_string_wchar_t_eastl__allocator_ msFilePath;  // 0x20
        public:
            virtual ~HTTPDataSourceFilePutDelete();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HTTPDataSourceFilePutDelete) == 0x30, "EA::Internet::HTTPDataSourceFilePutDelete size mismatch vs pre-release PDB");
    }
}
