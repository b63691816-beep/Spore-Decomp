#pragma once
#include "EA/Sockets/NameLookup.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPRequest_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPResponse_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPClient_.h"
#include "EA/COM/AutoRefCount_EA__Sockets__IStreamSocket_.h"
#include "EA/Thread/Thread.h"
#include "EA/Internet/HTTPClient.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace Internet { class HTTPHeaders; }}
namespace EA { namespace Internet { class INetFileCache; }}
namespace EA { namespace Internet { class IRequestResponseFilter; }}
namespace EA { namespace XHTML { namespace Resource { class IAuthenticationService; }}}
namespace EA { namespace XHTML { namespace Resource { class ResourceRequest; }}}
#include "EA/Messaging/IHandler.h"
#include "EA/XHTML/Resource/IProtocolHandler.h"
#include "EA/AutoRefCount_EA__Internet__INetFileCache_.h"
#include "EA/AutoRefCount_EA__XHTML__Resource__IAuthenticationService_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c8a8, size=0x1f8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPClient;
    }
}

namespace EA {
    namespace XHTML {
        namespace Resource {
            class HTTPHandler : public EA::XHTML::Resource::IProtocolHandler, public EA::Messaging::IHandler
            {
            public:
                HTTPHandler(const EA::XHTML::Resource::HTTPHandler *);
                HTTPHandler();
                virtual ~HTTPHandler();
                void SetUserAgent(const char *);
                void SetFileCache(EA::Internet::INetFileCache *, unsigned int);
                void EnableLastModifiedHeuristic(bool8, float);
                void SetLogStreams(const wchar_t *, const wchar_t *, EA::IO::IStream *, EA::IO::IStream *);
                int EnableLog(bool8);
                bool8 ClearLog(bool8);
                bool8 AddFilter(EA::Internet::IRequestResponseFilter *);
                bool8 RemoveFilter(EA::Internet::IRequestResponseFilter *);
                void SetAccept(const char *);
                void SetAcceptCharset(const char *);
                void SetAcceptEncoding(const char *);
                void SetAcceptLanguage(const char *);
                int CalculateCacheTimeout(const EA::Internet::HTTPHeaders *);
                void SetAuthService(EA::XHTML::Resource::IAuthenticationService *);
                virtual bool8 ProcessRequest(EA::XHTML::Resource::ResourceRequest *, bool8);
                virtual bool8 CacheIsValid(const wchar_t *);
                virtual unsigned int GetNumProtocols();
                virtual const wchar_t * GetProtocolName(unsigned int);
                virtual bool8 HandleMessage(unsigned int, void *);
            protected:
                bool8 CheckInit();
            private:
                EA::Internet::HTTPClient mHTTPClient;  // 0x10
                bool8 mbInited;  // 0x190
                eastl::basic_string_char_eastl__allocator_ mUserAgentStr;  // 0x194
                eastl::basic_string_char_eastl__allocator_ mAcceptStr;  // 0x1a4
                eastl::basic_string_char_eastl__allocator_ mAcceptCharsetStr;  // 0x1b4
                eastl::basic_string_char_eastl__allocator_ mAcceptEncodingStr;  // 0x1c4
                eastl::basic_string_char_eastl__allocator_ mAcceptLanguageStr;  // 0x1d4
                unsigned int mnCacheCommitLocation;  // 0x1e4
                bool8 mbUseLM;  // 0x1e8
                float mfLMRatio;  // 0x1ec
                EA::AutoRefCount_EA__Internet__INetFileCache_ mpFileCache;  // 0x1f0
                EA::AutoRefCount_EA__XHTML__Resource__IAuthenticationService_ mpAuthService;  // 0x1f4
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(HTTPHandler) == 0x1f8, "EA::XHTML::Resource::HTTPHandler size mismatch vs pre-release PDB");
        }
    }
}
