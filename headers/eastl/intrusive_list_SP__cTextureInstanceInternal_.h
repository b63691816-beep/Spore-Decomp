#pragma once
namespace SP { class cTextureInstanceInternal; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cT_3449eccf.h"
// Generated from App1.pdb TPI stream - type_index=0x1c8e7, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__cTextureInstanceInternal_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__cTextureInstanceInternal_(const eastl::intrusive_list_SP__cTextureInstanceInternal_ *);
        intrusive_list_SP__cTextureInstanceInternal_();
        eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___ begin();
        eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___ > rend();
        const SP::cTextureInstanceInternal * front() const;
        SP::cTextureInstanceInternal * front();
        const SP::cTextureInstanceInternal * back() const;
        SP::cTextureInstanceInternal * back();
        void push_front(SP::cTextureInstanceInternal *);
        void push_back(SP::cTextureInstanceInternal *);
        bool8 contains(const SP::cTextureInstanceInternal *);
        eastl::intrusive_list_iterator<SP::cTextureInstanceInternal,SP::cTextureInstanceInternal const *,SP::cTextureInstanceInternal const &> locate(const SP::cTextureInstanceInternal *);
        eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___ locate(SP::cTextureInstanceInternal *);
        eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___ insert(eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___, SP::cTextureInstanceInternal *);
        eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___ erase(eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___, eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___);
        eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___ erase(eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___);
        void swap(eastl::intrusive_list_SP__cTextureInstanceInternal_ *);
        static void remove(SP::cTextureInstanceInternal *);
        void splice(eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___, eastl::intrusive_list_SP__cTextureInstanceInternal_ *, eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___, eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___);
        void splice(eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___, eastl::intrusive_list_SP__cTextureInstanceInternal_ *, eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___);
        void splice(eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___, eastl::intrusive_list_SP__cTextureInstanceInternal_ *);
        void splice(eastl::intrusive_list_iterator_SP__cTextureInstanceInternal_SP__cTextureInstanceInternal___SP__cTextureInstanceInternal___, SP::cTextureInstanceInternal *);
        void merge(eastl::intrusive_list_SP__cTextureInstanceInternal_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::cTextureInstanceInternal,SP::cTextureInstanceInternal const *,SP::cTextureInstanceInternal const &>);
        ~intrusive_list_SP__cTextureInstanceInternal_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__cTextureInstanceInternal_) == 0x8, "eastl::intrusive_list_SP__cTextureInstanceInternal_ size mismatch vs pre-release PDB");
}
