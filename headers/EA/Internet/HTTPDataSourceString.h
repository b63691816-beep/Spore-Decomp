#pragma once
namespace EA { namespace Internet { class HTTPServer; }}
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace EA { namespace Internet { class URL; }}
#include "EA/Internet/HTTPDataSourceBase.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3131c, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPDataSourceString : public EA::Internet::HTTPDataSourceBase
        {
        public:
            HTTPDataSourceString(const EA::Internet::HTTPDataSourceString *);
            HTTPDataSourceString();
            virtual unsigned int GetReadSize(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *);
            virtual unsigned int Read(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, void *, unsigned int);
            virtual void ReadEnd(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *);
            const char * GetText(unsigned int *);
        protected:
            eastl::basic_string_char_eastl__allocator_ mData;  // 0xc
            unsigned int mnBytesSent;  // 0x1c
        public:
            virtual ~HTTPDataSourceString();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HTTPDataSourceString) == 0x20, "EA::Internet::HTTPDataSourceString size mismatch vs pre-release PDB");
    }
}
