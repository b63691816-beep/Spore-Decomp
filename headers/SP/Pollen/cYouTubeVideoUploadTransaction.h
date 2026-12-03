#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e2a2, size=0x74
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    namespace Pollen {
        class cYouTubeVideoUploadTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 90077933,
            };
            cYouTubeVideoUploadTransaction(const SP::Pollen::cYouTubeVideoUploadTransaction *);
            cYouTubeVideoUploadTransaction(const char *, const char *, const char *, const char *, const char *, const EA::ResourceMan::Key, const char *);
            virtual ~cYouTubeVideoUploadTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            eastl::basic_string_char_eastl__allocator_ mUsername;  // 0x8
            eastl::basic_string_char_eastl__allocator_ mClienID;  // 0x18
            eastl::basic_string_char_eastl__allocator_ mAuthenticationToken;  // 0x28
            eastl::basic_string_char_eastl__allocator_ mDeveloperKey;  // 0x38
            eastl::basic_string_char_eastl__allocator_ mVideoFilename;  // 0x48
            EA::ResourceMan::Key mVideoKey;  // 0x58
            eastl::basic_string_char_eastl__allocator_ mXMLRequest;  // 0x64
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cYouTubeVideoUploadTransaction) == 0x74, "SP::Pollen::cYouTubeVideoUploadTransaction size mismatch vs pre-release PDB");
    }
}
