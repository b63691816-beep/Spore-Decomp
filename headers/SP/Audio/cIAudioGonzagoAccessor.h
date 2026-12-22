#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xbac0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cIAudioGonzagoAccessor
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual unsigned int GetSurfaceTypeAt(const cSPVector3 *) = 0;
            cIAudioGonzagoAccessor(const SP::Audio::cIAudioGonzagoAccessor *);
            cIAudioGonzagoAccessor();
        };

        static_assert(sizeof(cIAudioGonzagoAccessor) == 0x4, "SP::Audio::cIAudioGonzagoAccessor size mismatch vs pre-release PDB");
    }
}
