#pragma once
// Generated from App1.pdb TPI stream - type_index=0x21de6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nTribeGameFormulas {
        class cTribeGameFormula
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual void RunFormula();
            virtual char * GetName();
            cTribeGameFormula(const SP::nTribeGameFormulas::cTribeGameFormula *);
            cTribeGameFormula();
        };

        static_assert(sizeof(cTribeGameFormula) == 0x4, "SP::nTribeGameFormulas::cTribeGameFormula size mismatch vs pre-release PDB");
    }
}
