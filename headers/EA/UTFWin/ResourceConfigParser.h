#pragma once
#include "EA/Allocator/StackAllocator.h"
namespace EA { namespace XML { class XmlTextReader; }}
#include "eastl/list_EA__ResourceMan__Factory___eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4eb25, size=0x74
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}
namespace EA {
    namespace ResourceMan {
        class DatabaseDirectoryFilesAutoUpdate;
    }
}
namespace EA {
    namespace ResourceMan {
        class Manager;
    }
}
namespace EA { namespace UTFWin { class RecordType; }}

namespace EA {
    namespace UTFWin {
        class ResourceConfigParser
        {
        public:
        class StringHash
            {
            public:
                unsigned int operator()(const wchar_t *);
            };
        class StringCmp
            {
            public:
                bool8 operator()(const wchar_t *, const wchar_t *);
            };
        enum EResultCode {
                kErrorBase = 8192,
                kErrorFileOpen = 8193,
                kErrorMissingFactoryClass = 8194,
                kErrorMissingFactoryTypes = 8195,
                kErrorInvalidFactoryClass = 8196,
                kErrorMissingDatabaseDriver = 8197,
                kErrorInvalidDatabaseDriver = 8198,
                kErrorArgument = 8199,
                kErrorFactoryInit = 8200,
            };
            ResourceConfigParser(const EA::UTFWin::ResourceConfigParser *);
            ResourceConfigParser();
            void SetConfigOption(const wchar_t *, const wchar_t *);
            bool8 Configure(EA::ResourceMan::Manager *, const wchar_t *);
            void SetErrorCallback(void (__near_c *)(unsigned int, const wchar_t *, unsigned int, unsigned int, void *), void *);
            void SetAutoUpdate(EA::ResourceMan::DatabaseDirectoryFilesAutoUpdate *);
        private:
            bool8 ReadConfig(EA::XML::XmlTextReader *);
            bool8 ReadLocale(EA::XML::XmlTextReader *);
            bool8 ReadTypeSet(EA::XML::XmlTextReader *);
            bool8 ReadRecordType(EA::XML::XmlTextReader *, const wchar_t *);
            bool8 ReadOption(EA::XML::XmlTextReader *);
            bool8 ReadFactory(EA::XML::XmlTextReader *);
            bool8 ReadDatabase(EA::XML::XmlTextReader *, int);
            bool8 ReadSelect(EA::XML::XmlTextReader *, int);
            void ReportError(EA::XML::XmlTextReader *, unsigned int);
            const wchar_t * StrDup(const wchar_t *);
            EA::ResourceMan::Manager * mpManager;  // 0x0
            const wchar_t * mpConfigDir;  // 0x4
            const wchar_t * mpConfigPath;  // 0x8
            eastl::hash_map<wchar_t const *,wchar_t const *,EA::UTFWin::ResourceConfigParser::StringHash,EA::UTFWin::ResourceConfigParser::StringCmp,eastl::allocator,0> mProperties;  // 0xc
            eastl::intrusive_list<EA::UTFWin::RecordType> mRecordTypes;  // 0x2c
            eastl::list_EA__ResourceMan__Factory___eastl__allocator_ mFactoryList;  // 0x34
            unsigned int mResult;  // 0x40
            void (__near_c *mErrorCallback)(unsigned int, const wchar_t *, unsigned int, unsigned int, void *);  // 0x44
            void * mpCallbackContext;  // 0x48
            EA::ResourceMan::DatabaseDirectoryFilesAutoUpdate * mpAutoUpdate;  // 0x4c
            EA::Allocator::StackAllocator mAllocator;  // 0x50
        public:
            ~ResourceConfigParser();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ResourceConfigParser) == 0x74, "EA::UTFWin::ResourceConfigParser size mismatch vs pre-release PDB");
    }
}
