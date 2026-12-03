#pragma once
namespace SP { class cResourceBase; }
// Generated from App1.pdb TPI stream - type_index=0x43502, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_
    {
    protected:
        void (__near_c *mIterator)(bool8, SP::cResourceBase *);  // 0x0
    public:
        generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_(const eastl::generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_ *);
        generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_(void (__near_c *)(bool8, SP::cResourceBase *));
        generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_();
        typedef void (*__fptr_ret1_operator)(bool8, SP::cResourceBase *);
        __fptr_ret1_operator operator*();
        __fptr_ret1_operator operator->();
        eastl::generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_ operator++(int);
        eastl::generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_ * operator++();
        eastl::generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_ operator--(int);
        eastl::generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_ * operator--();
        __fptr_ret1_operator operator[](const int *);
        eastl::generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_ * operator+=(const int *);
        eastl::generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_ operator+(const int *);
        eastl::generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_ * operator-=(const int *);
        eastl::generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_ operator-(const int *);
        __fptr_ret1_operator base();
    };

    static_assert(sizeof(generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_) == 0x4, "eastl::generic_iterator_void____cdecl_const____bool_SP__cResourceBase____void_ size mismatch vs pre-release PDB");
}
