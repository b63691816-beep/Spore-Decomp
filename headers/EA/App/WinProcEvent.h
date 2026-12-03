#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b4c0, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace App {
        class WinProcEvent
        {
        public:
            void * mhWnd;  // 0x0
            unsigned int uMsg;  // 0x4
            unsigned int wParam;  // 0x8
            int lParam;  // 0xc
            int lResult;  // 0x10
            bool8 mbProcessed;  // 0x14
        };

        static_assert(sizeof(WinProcEvent) == 0x18, "EA::App::WinProcEvent size mismatch vs pre-release PDB");
    }
}
