#pragma once
namespace SP { class cJobData; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___.h"
// Generated from App1.pdb TPI stream - type_index=0x41fb5, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__cJobData_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__cJobData_(const eastl::intrusive_list_SP__cJobData_ *);
        intrusive_list_SP__cJobData_();
        eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ begin();
        eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ > rend();
        const SP::cJobData * front() const;
        SP::cJobData * front();
        const SP::cJobData * back() const;
        SP::cJobData * back();
        void push_front(SP::cJobData *);
        void push_back(SP::cJobData *);
        bool8 contains(const SP::cJobData *);
        eastl::intrusive_list_iterator<SP::cJobData,SP::cJobData const *,SP::cJobData const &> locate(const SP::cJobData *);
        eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ locate(SP::cJobData *);
        eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ insert(eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___, SP::cJobData *);
        eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ erase(eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___, eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___);
        eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ erase(eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___);
        void swap(eastl::intrusive_list_SP__cJobData_ *);
        static void remove(SP::cJobData *);
        void splice(eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___, eastl::intrusive_list_SP__cJobData_ *, eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___, eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___);
        void splice(eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___, eastl::intrusive_list_SP__cJobData_ *, eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___);
        void splice(eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___, eastl::intrusive_list_SP__cJobData_ *);
        void splice(eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___, SP::cJobData *);
        void merge(eastl::intrusive_list_SP__cJobData_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::cJobData,SP::cJobData const *,SP::cJobData const &>);
        ~intrusive_list_SP__cJobData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__cJobData_) == 0x8, "eastl::intrusive_list_SP__cJobData_ size mismatch vs pre-release PDB");
}
