#pragma once
namespace EA { namespace Dasm { class DasmData; }}
#include "EA/Dasm/Disassembler.h"
// Generated from App1.pdb TPI stream - type_index=0x53fa4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Dasm {
        class DisassemblerPowerPC : public EA::Dasm::Disassembler
        {
        public:
            DisassemblerPowerPC(const EA::Dasm::DisassemblerPowerPC *);
            DisassemblerPowerPC();
            virtual ~DisassemblerPowerPC();
            virtual const void * Dasm(const void *, const void *, EA::Dasm::DasmData *, unsigned int, uint64);
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DisassemblerPowerPC) == 0x4, "EA::Dasm::DisassemblerPowerPC size mismatch vs pre-release PDB");
    }
}
