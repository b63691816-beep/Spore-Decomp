// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/Audio/Eapd/Collection.h>
#include <EA/Audio/Eapd/Collection_SortDir.h>
#include <EA/Audio/Eapd/Collection_atomvec.h>
#include <EA/Audio/Eapd/Collection_keynode.h>
#include <EA/Audio/Eapd/Collection_keynode_equal_to.h>
#include <EA/Audio/Eapd/Collection_keynode_hash.h>
#include <EA/Audio/Eapd/Collection_keynode_left_less.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/Audio/Eapd/t_coll.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/Audio/Eapd/FixedHashtableAllocator_32_.h>
#include <EA/Audio/Eapd/intrusive_list_EA__Audio__Eapd__Collection__keynode_.h>
