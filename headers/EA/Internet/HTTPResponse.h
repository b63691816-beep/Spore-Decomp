#pragma once
#include "EA/Internet/HTTPHeaders.h"
#include "EA/COM/AutoRefCount_EA__IO__IStream_.h"
#include "EA/COM/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x10480, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPHeaders;
    }
}

namespace EA {
    namespace Internet {
        class HTTPResponse : public EA::COM::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
            HTTPResponse(const EA::Internet::HTTPResponse *);
            HTTPResponse();
            void Clear();
            eastl::basic_string_char_eastl__allocator_ msSource;  // 0x8
            eastl::basic_string_char_eastl__allocator_ msOriginalSource;  // 0x18
            unsigned int mnRedirectionCount;  // 0x28
            unsigned int mnMajorVersion;  // 0x2c
            unsigned int mnMinorVersion;  // 0x30
            int mnStatusCode;  // 0x34
            eastl::basic_string_char_eastl__allocator_ msStatusMessage;  // 0x38
            EA::Internet::HTTPHeaders mResponseHeaders;  // 0x48
            EA::COM::AutoRefCount_EA__IO__IStream_ mpResponseBodyStream;  // 0x58
            virtual ~HTTPResponse();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HTTPResponse) == 0x5c, "EA::Internet::HTTPResponse size mismatch vs pre-release PDB");
    }
}
