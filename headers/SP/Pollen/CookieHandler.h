#pragma once
#include "EA/Thread/Futex.h"
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cCookie; }}
#include "EA/Internet/IRequestResponseFilter.h"
#include "EA/COM/AutoRefCount_SP__Pollen__cCookie_.h"
#include "eastl/list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c4c4, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Futex;
    }
}

namespace SP {
    namespace Pollen {
        class CookieHandler : public EA::Internet::IRequestResponseFilter
        {
        public:
            static const unsigned short DEFAULT_MAX_COOKIES;  // static const/member (value not captured)
            static const unsigned int DEFAULT_PARSE_BUFFER_SIZE;  // static const/member (value not captured)
            CookieHandler(unsigned short, unsigned int);
            virtual ~CookieHandler();
            virtual const char * GetName();
            virtual bool8 Filter(EA::Internet::HTTPResponse *);
            virtual bool8 Filter(EA::Internet::HTTPRequest *);
            void Clear();
        protected:
            void ProcessCookieHeader(const char *, const char *);
            SP::Pollen::cCookie * ParseCookieHeader(const char *);
            bool8 ValidateCookie(SP::Pollen::cCookie *, const char *);
            char * mCookieParseBuffer;  // 0x8
            unsigned int mBufferSize;  // 0xc
            unsigned short mMaxCookies;  // 0x10
            eastl::list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_ mCookies;  // 0x14
            unsigned short mNumCookies;  // 0x20
            EA::Thread::Futex mFutex;  // 0x28
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CookieHandler) == 0x48, "SP::Pollen::CookieHandler size mismatch vs pre-release PDB");
    }
}
