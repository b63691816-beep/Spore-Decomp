#pragma once
namespace eastl { class fixed_string_char_256_1_; }
#include "EA/Callstack/IAddressRepLookup.h"
#include "eastl/fixed_string_char_256_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x53c8d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Callstack {
        class PDBFile : public EA::Callstack::IAddressRepLookup
        {
        public:
            PDBFile(const EA::Callstack::PDBFile *);
            PDBFile();
            virtual ~PDBFile();
            virtual bool8 Init(const wchar_t *, bool8);
            virtual bool8 Shutdown();
            virtual void SetBaseAddress(uint64);
            virtual int GetAddressRep(int, const void *, eastl::fixed_string_char_256_1_ *, int *);
        protected:
            void * mhSymbols;  // 0x4
            uint64 mBaseAddress;  // 0x8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PDBFile) == 0x10, "EA::Callstack::PDBFile size mismatch vs pre-release PDB");
    }
}
