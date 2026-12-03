#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c3a1, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace GameTalk {
        class EndianSwap
        {
        public:
            EndianSwap();
            ~EndianSwap();
            static unsigned int SwapLE32(unsigned int);
            static unsigned int ReadLE32(char * *);
            static void WriteLE32(char * *, unsigned int);
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(EndianSwap) == 0x1, "EA::GameTalk::EndianSwap size mismatch vs pre-release PDB");
    }
}
