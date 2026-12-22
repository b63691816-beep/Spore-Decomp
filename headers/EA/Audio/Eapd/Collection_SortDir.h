#pragma once
// Extracted from EA::Audio::Eapd::Collection::SortDir (nested enum) to
// break a circular include: Collection_keynode_left_less.h needs this
// enum BY VALUE (constructor parameter) before Collection.h finishes
// parsing (Collection.h includes Collection_keynode_left_less.h itself).
// See EA/Audio/Eapd/Collection.h for the `using SortDir = ...;` alias
// that keeps the nested-name spelling working for existing code.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace EA {
    namespace Audio {
        namespace Eapd {
            enum Collection_SortDir {
                COLLECTION_SORT_ASCENDING = 0,
                COLLECTION_SORT_DESCENDING = 1,
            };
        }
    }
}
