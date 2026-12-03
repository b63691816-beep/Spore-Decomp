#pragma once
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x104b6, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class URL
        {
        public:
        enum URLType {
                kURLTypeUndefined = 0,
                kURLTypeUnknown = 1,
                kURLTypeHTTP = 2,
                kURLTypeHTTPS = 3,
                kURLTypeFile = 4,
                kURLTypeFTP = 5,
                kURLTypeMailTo = 6,
                kURLTypeRelative = 7,
            };
        enum SeparatorType {
                kSeparatorTypeForward = 47,
                kSeparatorTypeBackward = 92,
            };
        enum Options {
                kOptionNone = 0,
                kOptionStrictConformance = 1,
                kOptionMaxComponentLength = 2,
            };
        enum Component {
                kComponentScheme = 0,
                kComponentUsername = 1,
                kComponentPassword = 2,
                kComponentServer = 3,
                kComponentPort = 4,
                kComponentAbsolutePath = 5,
                kComponentParameters = 6,
                kComponentQuery = 7,
                kComponentFragment = 8,
                kComponentCount = 9,
            };
            URL(const EA::Internet::URL *);
            URL(const char *);
            URL();
            int GetOption(EA::Internet::URL::Options);
            void SetOption(EA::Internet::URL::Options, int);
            bool8 IsURLRelative(const char *);
            bool8 IsURLRelative();
            EA::Internet::URL::URLType GetURLType();
            void SetURLType(EA::Internet::URL::URLType);
            const eastl::basic_string_char_eastl__allocator_ * GetFullURL();
            void SetFullURL(const char *, bool8);
            const eastl::basic_string_char_eastl__allocator_ * GetComponent(EA::Internet::URL::Component);
            void SetComponent(EA::Internet::URL::Component, const char *);
            unsigned int GetPort();
            void SetPort(unsigned int);
            bool8 ChangeURL(const char *, EA::Internet::URL *);
            bool8 ChangeURL(const char *, const char *);
            static bool8 CanonicalizePath(const char *, eastl::basic_string_char_eastl__allocator_ *);
            static bool8 MakeRelativeURLFromBaseAndTarget(const char *, const char *, eastl::basic_string_char_eastl__allocator_ *);
            static unsigned int GetDefaultPortForProtocol(EA::Internet::URL::URLType);
            static bool8 ChangePathSeparators(const char *, eastl::basic_string_char_eastl__allocator_ *, EA::Internet::URL::SeparatorType, EA::Internet::URL::SeparatorType);
            static bool8 ConvertPathToEncodedForm(const char *, eastl::basic_string_char_eastl__allocator_ *, const char *);
            static bool8 ConvertPathFromEncodedForm(const char *, eastl::basic_string_char_eastl__allocator_ *);
            static bool8 ConvertPathFromURLToLocalForm(const char *, eastl::basic_string_char_eastl__allocator_ *);
            static bool8 ConvertPathFromLocalToURLForm(const char *, eastl::basic_string_char_eastl__allocator_ *);
        protected:
            bool8 MakeURLStringFromComponents();
            bool8 ParseURL(eastl::basic_string_char_eastl__allocator_ *);
            bool8 ParseURLConst(eastl::basic_string_char_eastl__allocator_ *);
            bool8 ParseScheme(eastl::basic_string_char_eastl__allocator_ *);
            bool8 ParseUsernameAndPassword(eastl::basic_string_char_eastl__allocator_ *);
            bool8 ParseServerAndPort(eastl::basic_string_char_eastl__allocator_ *);
            bool8 ParseURLHTTP(eastl::basic_string_char_eastl__allocator_ *);
            bool8 ParseURLFILE(eastl::basic_string_char_eastl__allocator_ *);
            bool8 ParseURLFTP(eastl::basic_string_char_eastl__allocator_ *);
            bool8 ParseURLMailTo(eastl::basic_string_char_eastl__allocator_ *);
            bool8 ParseURLUnknown(eastl::basic_string_char_eastl__allocator_ *);
            bool8 ParseURLRelative(eastl::basic_string_char_eastl__allocator_ *);
            bool8 mbStrictConformance;  // 0x0
            int mnMaxComponentLength;  // 0x4
            bool8 mbParsed;  // 0x8
            EA::Internet::URL::URLType mURLType;  // 0xc
            eastl::basic_string_char_eastl__allocator_ msURL;  // 0x10
            eastl::basic_string_char_eastl__allocator_ msComponent[9];  // 0x20  (was [144] in PDB dump: dim was bytes, sizeof(eastl::basic_string_char_eastl__allocator_)=16)
        public:
            ~URL();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(URL) == 0xb0, "EA::Internet::URL size mismatch vs pre-release PDB");
    }
}
