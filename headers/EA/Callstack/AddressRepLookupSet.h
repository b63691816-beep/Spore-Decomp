#pragma once
namespace EA { namespace Callstack { class IAddressRepLookup; }}
namespace eastl { class fixed_string_char_256_1_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_char_256_1_.h"
#include "eastl/list_EA__Callstack__IAddressRepLookup___eastl__allocator_.h"
#include "eastl/list_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x53b25, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Callstack {
        class AddressRepLookupSet
        {
        public:
            AddressRepLookupSet(const EA::Callstack::AddressRepLookupSet *);
            AddressRepLookupSet();
            ~AddressRepLookupSet();
            bool8 Init();
            bool8 Shutdown();
            bool8 AddDatabaseFile(const wchar_t *, uint64, bool8);
            void AddAddressRepLookup(EA::Callstack::IAddressRepLookup *);
            void AddSourceCodeDirectory(const wchar_t *);
            int GetAddressRep(int, const void *, eastl::fixed_string_char_256_1_ *, int *);
            void EnableAutoDatabaseFind(bool8);
            void SetSourceCodeLineCount(unsigned int);
        protected:
            void AutoDatabaseAdd();
            int GetAddressRepFromSet(int, const void *, eastl::fixed_string_char_256_1_ *, int *);
            int GetAddressRepAddress(const void *, eastl::fixed_string_char_256_1_ *, int *);
            int GetAddressRepSource(eastl::fixed_string_char_256_1_ *, int *);
            bool8 mbEnableAutoDatabaseFind;  // 0x0
            bool8 mbLookedForDBFiles;  // 0x1
            eastl::list_EA__Callstack__IAddressRepLookup___eastl__allocator_ mAddressRepLookupList;  // 0x4
            eastl::list_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator_ mSourceCodeDirectoryList;  // 0x10
            int mnSourceCodeFailureCount;  // 0x1c
            unsigned int mnSourceContextLineCount;  // 0x20
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AddressRepLookupSet) == 0x24, "EA::Callstack::AddressRepLookupSet size mismatch vs pre-release PDB");
    }
}
