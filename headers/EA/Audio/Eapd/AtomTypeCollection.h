#pragma once
#include "EA/Audio/Eapd/t_atomtype.h"
// Generated from App1.pdb TPI stream - type_index=0x5c5f2, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            enum t_atomtype;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class AtomTypeCollection
            {
            public:
                AtomTypeCollection(const EA::Audio::Eapd::t_atomtype (*)[24]);
                AtomTypeCollection(EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype);
                AtomTypeCollection(EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype);
                AtomTypeCollection(EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype);
                AtomTypeCollection(EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype);
                AtomTypeCollection(EA::Audio::Eapd::t_atomtype, EA::Audio::Eapd::t_atomtype);
                AtomTypeCollection(EA::Audio::Eapd::t_atomtype);
                static const int MAX_ATOMBLOB_ARGS;  // static const/member (value not captured)
                void SetDefault();
                EA::Audio::Eapd::t_atomtype mAtomTypes[6];  // 0x0  (was [24] in PDB dump: dim was bytes, sizeof(t_atomtype)=4)
                unsigned int mnAtoms;  // 0x18
            };

            static_assert(sizeof(AtomTypeCollection) == 0x1c, "EA::Audio::Eapd::AtomTypeCollection size mismatch vs pre-release PDB");
        }
    }
}
