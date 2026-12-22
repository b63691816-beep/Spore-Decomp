#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4b8d8, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace SSL {
        namespace {
            class cRandomMaxSequence
            {
            public:
                cRandomMaxSequence(unsigned int);
                void Reset(unsigned int);
                unsigned int GetSeed();
                void SetSeed(unsigned int);
                unsigned int NextValue();
                unsigned int Random(unsigned int);
            private:
                unsigned int mnSequenceMask;  // 0x0
                unsigned int mnCurValue;  // 0x4
                unsigned int mnPowerMask;  // 0x8
            public:
                void __dflt_ctor_closure();
            };

            static_assert(sizeof(cRandomMaxSequence) == 0xc, "SP::SSL::cRandomMaxSequence size mismatch vs pre-release PDB");
        }
    }
}
