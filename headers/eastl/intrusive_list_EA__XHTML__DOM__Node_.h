#pragma once
namespace EA { namespace XHTML { namespace DOM { class Node; }}}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___.h"
#include "eastl/intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node_const___EA__XHTML__DOM___099688a5.h"
#include "eastl/reverse_iterator_eastl__intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node__680ce59b.h"
// Generated from App1.pdb TPI stream - type_index=0x3c91b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__XHTML__DOM__Node_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__XHTML__DOM__Node_(const eastl::intrusive_list_EA__XHTML__DOM__Node_ *);
        intrusive_list_EA__XHTML__DOM__Node_();
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node_const___EA__XHTML__DOM__Node_const___ begin() const;
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___ begin();
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node_const___EA__XHTML__DOM__Node_const___ end() const;
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node_const___EA__XHTML__DOM__Node_const___ > rbegin() const;
        eastl::reverse_iterator_eastl__intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node_____ rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node_const___EA__XHTML__DOM__Node_const___ > rend() const;
        eastl::reverse_iterator_eastl__intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node_____ rend();
        const EA::XHTML::DOM::Node * front() const;
        EA::XHTML::DOM::Node * front();
        const EA::XHTML::DOM::Node * back() const;
        EA::XHTML::DOM::Node * back();
        void push_front(EA::XHTML::DOM::Node *);
        void push_back(EA::XHTML::DOM::Node *);
        bool8 contains(const EA::XHTML::DOM::Node *);
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node_const___EA__XHTML__DOM__Node_const___ locate(const EA::XHTML::DOM::Node *);
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___ locate(EA::XHTML::DOM::Node *);
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___ insert(eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___, EA::XHTML::DOM::Node *);
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___ erase(eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___, eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___);
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___ erase(eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___);
        void swap(eastl::intrusive_list_EA__XHTML__DOM__Node_ *);
        static void remove(EA::XHTML::DOM::Node *);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___, eastl::intrusive_list_EA__XHTML__DOM__Node_ *, eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___, eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___, eastl::intrusive_list_EA__XHTML__DOM__Node_ *, eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___, eastl::intrusive_list_EA__XHTML__DOM__Node_ *);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node___EA__XHTML__DOM__Node___, EA::XHTML::DOM::Node *);
        void merge(eastl::intrusive_list_EA__XHTML__DOM__Node_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator_EA__XHTML__DOM__Node_EA__XHTML__DOM__Node_const___EA__XHTML__DOM__Node_const___);
        ~intrusive_list_EA__XHTML__DOM__Node_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__XHTML__DOM__Node_) == 0x8, "eastl::intrusive_list_EA__XHTML__DOM__Node_ size mismatch vs pre-release PDB");
}
