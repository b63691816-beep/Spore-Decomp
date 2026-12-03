#pragma once
#include "EA/Audio/Eapd/Collection_SortDir.h"
#include "EA/Audio/Eapd/Collection_keynode.h"
namespace EA { namespace Audio { namespace Eapd { class Collection; }}}
// Extracted from EA::Audio::Eapd::Collection_keynode_left_less (nested class) to break circular include.
// EA/Audio/Eapd/Collection.h includes an eastl container of this type before Collection is fully parsed.
// The `using keynode_left_less = EA::Audio::Eapd::Collection_keynode_left_less;` alias in EA/Audio/Eapd/Collection.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace EA { namespace Audio { namespace Eapd {
    class Collection_keynode_left_less
                {
                public:
                    Collection_keynode_left_less(EA::Audio::Eapd::Collection *, int, EA::Audio::Eapd::Collection_SortDir);
                    bool8 operator()(const EA::Audio::Eapd::Collection_keynode *, const EA::Audio::Eapd::Collection_keynode *);
                    EA::Audio::Eapd::Collection * collection;  // 0x0
                    int cmp_index;  // 0x4
                    EA::Audio::Eapd::Collection_SortDir sort_dir;  // 0x8
                };
} } }
