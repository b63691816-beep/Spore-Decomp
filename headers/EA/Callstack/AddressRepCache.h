#pragma once
#include "EA/Callstack/AddressRepType.h"
#include "EA/Callstack/AddressRepLookupSet.h"
#include "eastl/equal_to_void_const___.h"
#include "eastl/hash_map_void_const___EA__Callstack__AddressRepEntry_eastl__hash_void_const____eastl__equa_24176121.h"
#include "eastl/hash_void_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x53ac7, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Callstack {
        class AddressRepLookupSet;
    }
}

namespace EA {
    namespace Callstack {
        class AddressRepCache
        {
        public:
            AddressRepCache(const EA::Callstack::AddressRepCache *);
            AddressRepCache();
            ~AddressRepCache();
            bool8 AddDatabaseFile(const wchar_t *, uint64, bool8);
            void AddSourceCodeDirectory(const wchar_t *);
            void SetSourceCodeLineCount(unsigned int);
            int GetAddressRep(int, const void *, const char * *, int *, bool8);
            const char * GetAddressRep(EA::Callstack::AddressRepType, const void *, int *, bool8);
            void SetAddressRep(EA::Callstack::AddressRepType, const void *, const char *, unsigned int, int);
        protected:
            eastl::hash_map_void_const___EA__Callstack__AddressRepEntry_eastl__hash_void_const____eastl__equal_to_void_const____eastl__allocator_0_ mAddressRepMap;  // 0x0
            EA::Callstack::AddressRepLookupSet mAddressRepLookupSet;  // 0x20
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AddressRepCache) == 0x44, "EA::Callstack::AddressRepCache size mismatch vs pre-release PDB");
    }
}
