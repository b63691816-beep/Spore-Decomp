#pragma once
// Generated from App1.pdb TPI stream - type_index=0x33b94, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBreakpointCollection;
}

namespace SP {
    namespace {
        class cBreakpointWindowKey
        {
        public:
            cBreakpointWindowKey(void *, SP::cBreakpointCollection *);
            cBreakpointWindowKey();
            bool8 operator()(const cBreakpointWindowKey *, const cBreakpointWindowKey *);
            unsigned int operator()(const cBreakpointWindowKey *);
            void * mpPointer;  // 0x0
            SP::cBreakpointCollection * mpCollection;  // 0x4
        };

        static_assert(sizeof(cBreakpointWindowKey) == 0x8, "SP::cBreakpointWindowKey size mismatch vs pre-release PDB");
    }
}
