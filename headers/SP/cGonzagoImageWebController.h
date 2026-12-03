#pragma once
#include "EA/Internet/HTTPMethod.h"
namespace EA { namespace Internet { class HTTPServer; }}
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace EA { namespace Internet { class URL; }}
namespace eastl { class vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_; }
#include "EA/Internet/HTTPDataSourceBase.h"
#include "EA/AutoRefCount_EA__IO__MemoryStream_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x312ba, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoImageWebController : public EA::Internet::HTTPDataSourceBase
    {
    public:
        EA::AutoRefCount_EA__IO__MemoryStream_ mpMemoryStream;  // 0xc
        unsigned int mnFileReadBegin;  // 0x10
        unsigned int mnFileReadEnd;  // 0x14
        cGonzagoImageWebController(const SP::cGonzagoImageWebController *);
        cGonzagoImageWebController();
        virtual ~cGonzagoImageWebController();
        virtual unsigned int ReadBegin(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
        virtual unsigned int GetReadSize(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *);
        virtual unsigned int Read(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, void *, unsigned int);
        virtual void ReadEnd(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *);
        virtual unsigned int GetCustomHeaderLines(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGonzagoImageWebController) == 0x18, "SP::cGonzagoImageWebController size mismatch vs pre-release PDB");
}
