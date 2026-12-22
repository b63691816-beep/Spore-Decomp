#pragma once
#include "EA/Audio/Eapd/_atom.h"
// Extracted from EA::Audio::Eapd::Collection_atomvec (nested class) to break circular include.
// EA/Audio/Eapd/Collection.h includes an eastl container of this type before Collection is fully parsed.
// The `using atomvec = EA::Audio::Eapd::Collection_atomvec;` alias in EA/Audio/Eapd/Collection.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace EA { namespace Audio { namespace Eapd {
    class Collection_atomvec
                {
                public:
                    Collection_atomvec(EA::Audio::Eapd::_atom *, int);
                    Collection_atomvec();
                    int size;  // 0x0
                    EA::Audio::Eapd::_atom * atoms;  // 0x4
                };
} } }
