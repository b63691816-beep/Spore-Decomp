#pragma once
#include "SP/Audio/eNoteState.h"
// Generated from App1.pdb TPI stream - type_index=0x932f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        enum eNoteState;
    }
}

namespace SP {
    namespace Audio {
        class cNote
        {
        public:
            unsigned int pitch;  // 0x0
            float duration;  // 0x4
            SP::Audio::eNoteState state;  // 0x8
            cNote(unsigned int, float, SP::Audio::eNoteState);
        };

        static_assert(sizeof(cNote) == 0xc, "SP::Audio::cNote size mismatch vs pre-release PDB");
    }
}
