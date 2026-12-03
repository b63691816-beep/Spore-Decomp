#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cISerializableObject.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x7fa3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cICityMusic : public SP::cISerializableObject
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void Start(const cSPVector3 *) = 0;
            virtual void Stop() = 0;
            virtual void Pause(bool8) = 0;
            virtual void SetPosition(const cSPVector3 *) = 0;
            cICityMusic(const SP::Audio::cICityMusic *);
            cICityMusic();
            virtual ~cICityMusic();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cICityMusic) == 0x4, "SP::Audio::cICityMusic size mismatch vs pre-release PDB");
    }
}
