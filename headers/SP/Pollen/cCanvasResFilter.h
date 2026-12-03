#pragma once
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
#include "EA/Internet/IRequestResponseFilter.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c4d4, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cCanvasResFilter : public EA::Internet::IRequestResponseFilter
        {
        public:
            cCanvasResFilter(const SP::Pollen::cCanvasResFilter *);
            cCanvasResFilter();
            virtual ~cCanvasResFilter();
            bool8 Init();
            virtual const char * GetName();
            virtual bool8 Filter(EA::Internet::HTTPResponse *);
            virtual bool8 Filter(EA::Internet::HTTPRequest *);
        protected:
            bool8 UpdateHeaderString();
        private:
            bool8 mbInited;  // 0x8
            eastl::basic_string_char_eastl__allocator_ mHeaderString;  // 0xc
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCanvasResFilter) == 0x1c, "SP::Pollen::cCanvasResFilter size mismatch vs pre-release PDB");
    }
}
