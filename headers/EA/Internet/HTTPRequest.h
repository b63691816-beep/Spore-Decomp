#pragma once
namespace EA { namespace Internet { class HTTPResponse; }}
#include "EA/Internet/HTTPHeaders.h"
#include "EA/Internet/HTTPMethod.h"
#include "EA/Internet/URL.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace Internet { class IHTTPPostBodyStream; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/COM/AutoRefCount_EA__IO__IStream_.h"
#include "EA/COM/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1046a, size=0xe8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPHeaders;
    }
}
namespace EA {
    namespace Internet {
        enum HTTPMethod;
    }
}
namespace EA {
    namespace Internet {
        class URL;
    }
}

namespace EA {
    namespace Internet {
        class HTTPRequest : public EA::COM::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
        class HeaderFunction
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~HeaderFunction();
                virtual bool8 operator()(EA::Internet::HTTPResponse *) = 0;
                HeaderFunction(const EA::Internet::HTTPRequest::HeaderFunction *);
                HeaderFunction();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
            HTTPRequest(const EA::Internet::HTTPRequest *);
            HTTPRequest();
            void SetMethod(EA::Internet::HTTPMethod);
            void SetSource(const char *);
            void SetRequestBodyStream(EA::IO::IStream *);
            void SetResponseBodyStream(EA::IO::IStream *);
            void SetResponseHeaderHandler(EA::Internet::HTTPRequest::HeaderFunction *);
            EA::Internet::HTTPHeaders * GetHeaders();
            static bool8 CreateHTTPGetRequest(const char *, EA::IO::IStream *, EA::Internet::HTTPRequest * *);
            static bool8 CreateHTTPPostRequest(const char *, EA::Internet::IHTTPPostBodyStream *, EA::IO::IStream *, EA::Internet::HTTPRequest * *);
            bool8 AddRequestParameter(const eastl::basic_string_char_eastl__allocator_ *, const eastl::basic_string_char_eastl__allocator_ *);
            eastl::basic_string_char_eastl__allocator_ msMethod;  // 0x8
            EA::Internet::HTTPMethod mMethod;  // 0x18
            EA::Internet::URL mSource;  // 0x1c
            EA::Internet::HTTPHeaders mRequestHeaders;  // 0xcc
            EA::COM::AutoRefCount_EA__IO__IStream_ mpRequestBodyStream;  // 0xdc
            EA::COM::AutoRefCount_EA__IO__IStream_ mpResponseBodyStream;  // 0xe0
            EA::Internet::HTTPRequest::HeaderFunction * mpResponseHeaderHandler;  // 0xe4
            virtual ~HTTPRequest();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HTTPRequest) == 0xe8, "EA::Internet::HTTPRequest size mismatch vs pre-release PDB");
    }
}
