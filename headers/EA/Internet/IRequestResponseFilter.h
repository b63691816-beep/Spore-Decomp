#pragma once
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
#include "EA/COM/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x104c9, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class IRequestResponseFilter : public EA::COM::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
            virtual const char * GetName() = 0;
            virtual bool8 Filter(EA::Internet::HTTPResponse *);
            virtual bool8 Filter(EA::Internet::HTTPRequest *);
            IRequestResponseFilter(const EA::Internet::IRequestResponseFilter *);
            IRequestResponseFilter();
            virtual ~IRequestResponseFilter();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IRequestResponseFilter) == 0x8, "EA::Internet::IRequestResponseFilter size mismatch vs pre-release PDB");
    }
}
