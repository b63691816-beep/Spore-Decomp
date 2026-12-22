#pragma once
#include "EA/XHTML/DOM/Document_LoadRequest.h"
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__Lo_28c66d1d.h"
// Generated from App1.pdb TPI stream - type_index=0x3cfff, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__XHTML__DOM__Document__LoadRequest_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__XHTML__DOM__Document__LoadRequest_(const eastl::intrusive_list_EA__XHTML__DOM__Document__LoadRequest_ *);
        intrusive_list_EA__XHTML__DOM__Document__LoadRequest_();
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___ begin();
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___ > rend();
        const EA::XHTML::DOM::Document_LoadRequest * front() const;
        EA::XHTML::DOM::Document_LoadRequest * front();
        const EA::XHTML::DOM::Document_LoadRequest * back() const;
        EA::XHTML::DOM::Document_LoadRequest * back();
        void push_front(EA::XHTML::DOM::Document_LoadRequest *);
        void push_back(EA::XHTML::DOM::Document_LoadRequest *);
        bool8 contains(const EA::XHTML::DOM::Document_LoadRequest *);
        eastl::intrusive_list_iterator<EA::XHTML::DOM::Document_LoadRequest,EA::XHTML::DOM::Document_LoadRequest const *,EA::XHTML::DOM::Document_LoadRequest const &> locate(const EA::XHTML::DOM::Document_LoadRequest *);
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___ locate(EA::XHTML::DOM::Document_LoadRequest *);
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___ insert(eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___, EA::XHTML::DOM::Document_LoadRequest *);
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___ erase(eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___, eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___);
        eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___ erase(eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___);
        void swap(eastl::intrusive_list_EA__XHTML__DOM__Document__LoadRequest_ *);
        static void remove(EA::XHTML::DOM::Document_LoadRequest *);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___, eastl::intrusive_list_EA__XHTML__DOM__Document__LoadRequest_ *, eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___, eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___, eastl::intrusive_list_EA__XHTML__DOM__Document__LoadRequest_ *, eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___, eastl::intrusive_list_EA__XHTML__DOM__Document__LoadRequest_ *);
        void splice(eastl::intrusive_list_iterator_EA__XHTML__DOM__Document__LoadRequest_EA__XHTML__DOM__Document__LoadRequest___EA__XHTML__DOM__Document__LoadRequest___, EA::XHTML::DOM::Document_LoadRequest *);
        void merge(eastl::intrusive_list_EA__XHTML__DOM__Document__LoadRequest_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::XHTML::DOM::Document_LoadRequest,EA::XHTML::DOM::Document_LoadRequest const *,EA::XHTML::DOM::Document_LoadRequest const &>);
        ~intrusive_list_EA__XHTML__DOM__Document__LoadRequest_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__XHTML__DOM__Document__LoadRequest_) == 0x8, "eastl::intrusive_list_EA__XHTML__DOM__Document__LoadRequest_ size mismatch vs pre-release PDB");
}
