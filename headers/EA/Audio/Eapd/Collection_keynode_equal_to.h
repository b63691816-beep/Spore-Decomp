#pragma once
#include "EA/Audio/Eapd/Collection_keynode.h"
// Extracted from EA::Audio::Eapd::Collection_keynode_equal_to (nested class) to break circular include.
// EA/Audio/Eapd/Collection.h includes an eastl container of this type before Collection is fully parsed.
// The `using keynode_equal_to = EA::Audio::Eapd::Collection_keynode_equal_to;` alias in EA/Audio/Eapd/Collection.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace EA { namespace Audio { namespace Eapd {
    class Collection_keynode_equal_to
                {
                public:
                    bool8 operator()(const EA::Audio::Eapd::Collection_keynode *, const EA::Audio::Eapd::Collection_keynode *);
                };
} } }
