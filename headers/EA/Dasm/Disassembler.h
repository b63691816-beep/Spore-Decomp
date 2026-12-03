#pragma once
namespace EA { namespace Dasm { class DasmData; }}
// Generated from App1.pdb TPI stream - type_index=0x53f98, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Dasm {
        class Disassembler
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~Disassembler();
            virtual const void * Dasm(const void *, const void *, EA::Dasm::DasmData *, unsigned int, uint64) = 0;
            Disassembler(const EA::Dasm::Disassembler *);
            Disassembler();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Disassembler) == 0x4, "EA::Dasm::Disassembler size mismatch vs pre-release PDB");
    }
}
