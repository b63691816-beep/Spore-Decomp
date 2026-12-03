#pragma once
// Flattened (wrongly-nested-namespace bug): real owner is nested class
// EA::Callstack::DWARF2File::LineSectionReader::ProgramPrologue, but was dumped
// as namespace DWARF2File { namespace LineSectionReader { class ProgramPrologue.

namespace EA {
    namespace Callstack {
        class DWARF2File_LineSectionReader_ProgramPrologue
        {
        public:
            unsigned int mnTotalLength;  // 0x0
            unsigned short mnVersion;  // 0x4
            unsigned int mnPrologueLength;  // 0x8
            unsigned char mnMinimumInstructionLength;  // 0xc
            unsigned char mnDefaultIsStmt;  // 0xd
            char mnLineBase;  // 0xe
            unsigned char mnLineRange;  // 0xf
            unsigned char mnOpcodeBase;  // 0x10
        };

        static_assert(sizeof(DWARF2File_LineSectionReader_ProgramPrologue) == 0x14, "EA::Callstack::DWARF2File::LineSectionReader::ProgramPrologue size mismatch vs pre-release PDB");
    }
}
