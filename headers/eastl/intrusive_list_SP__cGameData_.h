#pragma once
namespace SP { class cGameData; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___.h"
#include "eastl/intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x8c18, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__cGameData_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__cGameData_(const eastl::intrusive_list_SP__cGameData_ *);
        intrusive_list_SP__cGameData_();
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___ begin() const;
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ begin();
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___ end() const;
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___ > rend() const;
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ > rend();
        const SP::cGameData * front() const;
        SP::cGameData * front();
        const SP::cGameData * back() const;
        SP::cGameData * back();
        void push_front(SP::cGameData *);
        void push_back(SP::cGameData *);
        bool8 contains(const SP::cGameData *);
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___ locate(const SP::cGameData *);
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ locate(SP::cGameData *);
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ insert(eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___, SP::cGameData *);
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ erase(eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___, eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___);
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ erase(eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___);
        void swap(eastl::intrusive_list_SP__cGameData_ *);
        static void remove(SP::cGameData *);
        void splice(eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___, eastl::intrusive_list_SP__cGameData_ *, eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___, eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___);
        void splice(eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___, eastl::intrusive_list_SP__cGameData_ *, eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___);
        void splice(eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___, eastl::intrusive_list_SP__cGameData_ *);
        void splice(eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___, SP::cGameData *);
        void merge(eastl::intrusive_list_SP__cGameData_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___);
        ~intrusive_list_SP__cGameData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__cGameData_) == 0x8, "eastl::intrusive_list_SP__cGameData_ size mismatch vs pre-release PDB");
}
