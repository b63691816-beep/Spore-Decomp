#pragma once
namespace EA { namespace Dasm { class DasmData; }}
#include "EA/Dasm/Disassembler.h"
// Generated from App1.pdb TPI stream - type_index=0x53fb0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Dasm {
        class DisassemblerX86 : public EA::Dasm::Disassembler
        {
        public:
            DisassemblerX86(const EA::Dasm::DisassemblerX86 *);
            DisassemblerX86();
            virtual ~DisassemblerX86();
            virtual const void * Dasm(const void *, const void *, EA::Dasm::DasmData *, unsigned int, uint64);
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DisassemblerX86) == 0x4, "EA::Dasm::DisassemblerX86 size mismatch vs pre-release PDB");
    }
}
