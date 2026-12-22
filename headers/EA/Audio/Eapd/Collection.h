#pragma once
#include "EA/Audio/Eapd/Collection_SortDir.h"
#include "EA/Audio/Eapd/_atom.h"
#include "EA/Audio/Eapd/FixedPool.h"
#include "EA/Audio/Eapd/Symbol.h"
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
namespace EA { namespace Audio { namespace Eapd { class _atom; }}}
#include "EA/Audio/Eapd/fixed_hash_map_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__atomvec_E_2a16ee95.h"
#include "EA/Audio/Eapd/intrusive_list_EA__Audio__Eapd__Collection__keynode_.h"
#include "eastl/intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection___601c3c7d.h"
#include "EA/Audio/Eapd/Collection_keynode_left_less.h"
#include "EA/Audio/Eapd/Collection_keynode_hash.h"
#include "EA/Audio/Eapd/Collection_keynode_equal_to.h"
#include "EA/Audio/Eapd/Collection_keynode.h"
#include "EA/Audio/Eapd/Collection_atomvec.h"
// Generated from App1.pdb TPI stream - type_index=0x5ca8e, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class FixedPool;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _class;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Collection
            {
            public:
            typedef EA::Audio::Eapd::Collection_keynode_left_less keynode_left_less;

            typedef EA::Audio::Eapd::Collection_keynode_hash keynode_hash;

            typedef EA::Audio::Eapd::Collection_keynode_equal_to keynode_equal_to;

            typedef EA::Audio::Eapd::Collection_keynode keynode;

            typedef EA::Audio::Eapd::Collection_atomvec atomvec;

        typedef EA::Audio::Eapd::Collection_SortDir SortDir;
        static const SortDir SORT_ASCENDING = EA::Audio::Eapd::COLLECTION_SORT_ASCENDING;
        static const SortDir SORT_DESCENDING = EA::Audio::Eapd::COLLECTION_SORT_DESCENDING;
                Collection(const EA::Audio::Eapd::Collection *);
                Collection(EA::Audio::Eapd::_class * *);
                ~Collection();
                bool8 Init(EA::Audio::Eapd::Symbol, unsigned int, unsigned int, EA::Audio::Eapd::Allocator *);
                EA::Audio::Eapd::Symbol GetId();
                void Add(EA::Audio::Eapd::_atom, int, EA::Audio::Eapd::_atom *);
                void Delete(EA::Audio::Eapd::_atom);
                bool8 Find(EA::Audio::Eapd::_atom, int *, EA::Audio::Eapd::_atom * *);
                bool8 Nth(EA::Audio::Eapd::_atom, int, EA::Audio::Eapd::_atom *);
                void Sort(unsigned int, EA::Audio::Eapd::Collection::SortDir);
                eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___ GetListBegin();
                eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___ GetListEnd();
                void Clear();
                int Length();
            private:
                EA::Audio::Eapd::FixedPool mAtomPool;  // 0x0
                EA::Audio::Eapd::fixed_hash_map_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__atomvec_EA__Audio__Eapd__Collection__keynode_hash_EA__Audio__Eapd__Collection__keynode_equal_to_0_ mMap;  // 0x30
                EA::Audio::Eapd::intrusive_list_EA__Audio__Eapd__Collection__keynode_ mList;  // 0x84
                EA::Audio::Eapd::Symbol mId;  // 0x8c
                unsigned int mMaxKeys;  // 0x94
                unsigned int mMaxValues;  // 0x98
                EA::Audio::Eapd::_class * * mpObject;  // 0x9c
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Collection) == 0xa0, "EA::Audio::Eapd::Collection size mismatch vs pre-release PDB");
        }
    }
}
