#pragma once
#include "EA/Allocator/StackAllocator.h"
namespace eastl { class fixed_string_char_256_1_; }
#include "EA/Callstack/IAddressRepLookup.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_char_256_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x53c9f, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}

#include "EA/Callstack/MapFileGCC3_EntryPair.h"
#include "eastl/vector_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_.h"
namespace EA {
namespace Callstack {
class MapFileGCC3 : public EA::Callstack::IAddressRepLookup
        {
        public:
        typedef EA::Callstack::MapFileGCC3_EntryPair EntryPair;
        class EntryPairCompare
            {
            public:
                bool8 operator()(const EA::Callstack::MapFileGCC3::EntryPair *, const EA::Callstack::MapFileGCC3::EntryPair *);
            };
            MapFileGCC3(const EA::Callstack::MapFileGCC3 *);
            MapFileGCC3();
            virtual ~MapFileGCC3();
            virtual bool8 Init(const wchar_t *, bool8);
            virtual bool8 Shutdown();
            virtual void SetBaseAddress(uint64);
            virtual int GetAddressRep(int, const void *, eastl::fixed_string_char_256_1_ *, int *);
        protected:
            bool8 Load();
            bool8 mbLoadAttempted;  // 0x4
            eastl::basic_string_wchar_t_eastl__allocator_ msMapFilePath;  // 0x8
            eastl::vector_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_ mEntryPairArray;  // 0x18
            EA::Allocator::StackAllocator mStackAllocator;  // 0x28
            uint64 mBaseAddress;  // 0x50
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(MapFileGCC3) == 0x58, "EA::Callstack::MapFileGCC3 size mismatch vs pre-release PDB");
    }
}
