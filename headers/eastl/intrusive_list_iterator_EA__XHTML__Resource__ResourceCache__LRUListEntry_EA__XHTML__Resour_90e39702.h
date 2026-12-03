#pragma once
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/XHTML/Resource/ResourceCache_LRUListEntry.h"
// Generated from App1.pdb TPI stream - type_index=0x53753, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___
    {
    public:
        EA::XHTML::Resource::ResourceCache_LRUListEntry * mpNode;  // 0x0
        intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___(const eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ *);
        intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___(EA::XHTML::Resource::ResourceCache_LRUListEntry *);
        intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___();
        EA::XHTML::Resource::ResourceCache_LRUListEntry * operator*();
        EA::XHTML::Resource::ResourceCache_LRUListEntry * operator->();
        eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ operator++(int);
        eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ * operator++();
        eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ operator--(int);
        eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___) == 0x4, "eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ size mismatch vs pre-release PDB");
}
