#pragma once
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/XHTML/Resource/ResourceCache_LRUListEntry.h"
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resour_90e39702.h"
// Generated from App1.pdb TPI stream - type_index=0x53680, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_(const eastl::intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_ *);
        intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_();
        eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ begin();
        eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ > rend();
        const EA::XHTML::Resource::ResourceCache_LRUListEntry * front() const;
        EA::XHTML::Resource::ResourceCache_LRUListEntry * front();
        const EA::XHTML::Resource::ResourceCache_LRUListEntry * back() const;
        EA::XHTML::Resource::ResourceCache_LRUListEntry * back();
        void push_front(EA::XHTML::Resource::ResourceCache_LRUListEntry *);
        void push_back(EA::XHTML::Resource::ResourceCache_LRUListEntry *);
        bool8 contains(const EA::XHTML::Resource::ResourceCache_LRUListEntry *);
        eastl::intrusive_list_iterator<EA::XHTML::Resource::ResourceCache_LRUListEntry,EA::XHTML::Resource::ResourceCache_LRUListEntry const *,EA::XHTML::Resource::ResourceCache_LRUListEntry const &> locate(const EA::XHTML::Resource::ResourceCache_LRUListEntry *);
        eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ locate(EA::XHTML::Resource::ResourceCache_LRUListEntry *);
        eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ insert(eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___, EA::XHTML::Resource::ResourceCache_LRUListEntry *);
        eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ erase(eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___, eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___);
        eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___ erase(eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___);
        void swap(eastl::intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_ *);
        static void remove(EA::XHTML::Resource::ResourceCache_LRUListEntry *);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___, eastl::intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_ *, eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___, eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___, eastl::intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_ *, eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___, eastl::intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_ *);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__Resource__ResourceCache__LRUListEntry_EA__XHTML__Resource__ResourceCache__LRUListEntry___EA__XHTML__Resource__ResourceCache__LRUListEntry___, EA::XHTML::Resource::ResourceCache_LRUListEntry *);
        void merge(eastl::intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::XHTML::Resource::ResourceCache_LRUListEntry,EA::XHTML::Resource::ResourceCache_LRUListEntry const *,EA::XHTML::Resource::ResourceCache_LRUListEntry const &>);
        ~intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_) == 0x8, "eastl::intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_ size mismatch vs pre-release PDB");
}
