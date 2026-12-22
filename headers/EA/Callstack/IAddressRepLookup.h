#pragma once
namespace eastl { class fixed_string_char_256_1_; }
#include "eastl/fixed_string_char_256_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x53ad9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Callstack {
        class IAddressRepLookup
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IAddressRepLookup();
            virtual bool8 Init(const wchar_t *, bool8) = 0;
            virtual bool8 Shutdown() = 0;
            virtual void SetBaseAddress(uint64) = 0;
            virtual int GetAddressRep(int, const void *, eastl::fixed_string_char_256_1_ *, int *) = 0;
            IAddressRepLookup(const EA::Callstack::IAddressRepLookup *);
            IAddressRepLookup();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IAddressRepLookup) == 0x4, "EA::Callstack::IAddressRepLookup size mismatch vs pre-release PDB");
    }
}
