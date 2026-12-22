#pragma once
#include "SP/Audio/cIAudioGonzagoAccessor.h"
#include "EA/RefCountTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xede7, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cAudioGonzagoAccessor : public SP::Audio::cIAudioGonzagoAccessor, public EA::RefCountTemplate_int_
        {
        public:
            cAudioGonzagoAccessor(const SP::Audio::cAudioGonzagoAccessor *);
            cAudioGonzagoAccessor();
            virtual ~cAudioGonzagoAccessor();
            virtual int AddRef();
            virtual int Release();
            virtual unsigned int GetSurfaceTypeAt(const cSPVector3 *);
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAudioGonzagoAccessor) == 0xc, "SP::Audio::cAudioGonzagoAccessor size mismatch vs pre-release PDB");
    }
}
