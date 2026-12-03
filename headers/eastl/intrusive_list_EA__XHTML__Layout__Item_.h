#pragma once
namespace EA { namespace XHTML { namespace Layout { class Item; }}}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___.h"
// Generated from App1.pdb TPI stream - type_index=0x52c60, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__XHTML__Layout__Item_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__XHTML__Layout__Item_(const eastl::intrusive_list_EA__XHTML__Layout__Item_ *);
        intrusive_list_EA__XHTML__Layout__Item_();
        eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___ begin();
        eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___ > rend();
        const EA::XHTML::Layout::Item * front() const;
        EA::XHTML::Layout::Item * front();
        const EA::XHTML::Layout::Item * back() const;
        EA::XHTML::Layout::Item * back();
        void push_front(EA::XHTML::Layout::Item *);
        void push_back(EA::XHTML::Layout::Item *);
        bool8 contains(const EA::XHTML::Layout::Item *);
        eastl::intrusive_list_iterator<EA::XHTML::Layout::Item,EA::XHTML::Layout::Item const *,EA::XHTML::Layout::Item const &> locate(const EA::XHTML::Layout::Item *);
        eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___ locate(EA::XHTML::Layout::Item *);
        eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___ insert(eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___, EA::XHTML::Layout::Item *);
        eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___ erase(eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___, eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___);
        eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___ erase(eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___);
        void swap(eastl::intrusive_list_EA__XHTML__Layout__Item_ *);
        static void remove(EA::XHTML::Layout::Item *);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___, eastl::intrusive_list_EA__XHTML__Layout__Item_ *, eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___, eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___, eastl::intrusive_list_EA__XHTML__Layout__Item_ *, eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___, eastl::intrusive_list_EA__XHTML__Layout__Item_ *);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__Layout__Item_EA__XHTML__Layout__Item___EA__XHTML__Layout__Item___, EA::XHTML::Layout::Item *);
        void merge(eastl::intrusive_list_EA__XHTML__Layout__Item_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::XHTML::Layout::Item,EA::XHTML::Layout::Item const *,EA::XHTML::Layout::Item const &>);
        ~intrusive_list_EA__XHTML__Layout__Item_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__XHTML__Layout__Item_) == 0x8, "eastl::intrusive_list_EA__XHTML__Layout__Item_ size mismatch vs pre-release PDB");
}
