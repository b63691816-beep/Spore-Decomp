#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4b04, size=0x6
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace debug {
            class PrintOpts
            {
            public:
                PrintOpts();
                bool8 mDate;  // 0x0
                bool8 mTime;  // 0x1
                bool8 mFile;  // 0x2
                bool8 mLine;  // 0x3
                bool8 mName;  // 0x4
                bool8 mNewLine;  // 0x5
            };

            static_assert(sizeof(PrintOpts) == 0x6, "rw::core::debug::PrintOpts size mismatch vs pre-release PDB");
        }
    }
}
