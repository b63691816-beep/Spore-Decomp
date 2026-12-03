#pragma once
namespace SP { class cCloud; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___.h"
// Generated from App1.pdb TPI stream - type_index=0x4bbc2, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__cCloud_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__cCloud_(const eastl::intrusive_list_SP__cCloud_ *);
        intrusive_list_SP__cCloud_();
        eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ begin();
        eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ > rend();
        const SP::cCloud * front() const;
        SP::cCloud * front();
        const SP::cCloud * back() const;
        SP::cCloud * back();
        void push_front(SP::cCloud *);
        void push_back(SP::cCloud *);
        bool8 contains(const SP::cCloud *);
        eastl::intrusive_list_iterator<SP::cCloud,SP::cCloud const *,SP::cCloud const &> locate(const SP::cCloud *);
        eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ locate(SP::cCloud *);
        eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ insert(eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___, SP::cCloud *);
        eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ erase(eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___, eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___);
        eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ erase(eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___);
        void swap(eastl::intrusive_list_SP__cCloud_ *);
        static void remove(SP::cCloud *);
        void splice(eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___, eastl::intrusive_list_SP__cCloud_ *, eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___, eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___);
        void splice(eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___, eastl::intrusive_list_SP__cCloud_ *, eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___);
        void splice(eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___, eastl::intrusive_list_SP__cCloud_ *);
        void splice(eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___, SP::cCloud *);
        void merge(eastl::intrusive_list_SP__cCloud_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::cCloud,SP::cCloud const *,SP::cCloud const &>);
        ~intrusive_list_SP__cCloud_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__cCloud_) == 0x8, "eastl::intrusive_list_SP__cCloud_ size mismatch vs pre-release PDB");
}
