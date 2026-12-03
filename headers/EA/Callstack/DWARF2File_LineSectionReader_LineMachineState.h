#pragma once
// Flattened (wrongly-nested-namespace bug): real owner is nested class
// EA::Callstack::DWARF2File::LineSectionReader::LineMachineState, but was dumped
// as namespace DWARF2File { namespace LineSectionReader { class LineMachineState.

namespace EA {
    namespace Callstack {
        class DWARF2File_LineSectionReader_LineMachineState
        {
        public:
            uint64 mnAddress;  // 0x0
            uint64 mnFile;  // 0x8
            uint64 mnLine;  // 0x10
            bool8 mbInitialized;  // 0x18
        };

        static_assert(sizeof(DWARF2File_LineSectionReader_LineMachineState) == 0x20, "EA::Callstack::DWARF2File::LineSectionReader::LineMachineState size mismatch vs pre-release PDB");
    }
}
