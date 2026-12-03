#pragma once
#include "EA/Audio/Eapd/_atom.h"
#include "eastl/intrusive_list_node.h"
// Extracted from EA::Audio::Eapd::Collection_keynode (nested class) to break circular include.
// EA/Audio/Eapd/Collection.h includes an eastl container of this type before Collection is fully parsed.
// The `using keynode = EA::Audio::Eapd::Collection_keynode;` alias in EA/Audio/Eapd/Collection.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace EA { namespace Audio { namespace Eapd {
    class Collection_keynode : public eastl::intrusive_list_node
                {
                public:
                    Collection_keynode(const EA::Audio::Eapd::_atom *);
                    EA::Audio::Eapd::_atom key;  // 0x8
                    ~Collection_keynode();
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };
} } }
