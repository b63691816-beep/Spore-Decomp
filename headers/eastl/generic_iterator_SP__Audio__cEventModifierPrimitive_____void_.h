#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5b765, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cEventModifierPrimitive;
    }
}

namespace eastl {
    class generic_iterator_SP__Audio__cEventModifierPrimitive_____void_
    {
    protected:
        SP::Audio::cEventModifierPrimitive * * mIterator;  // 0x0
    public:
        generic_iterator_SP__Audio__cEventModifierPrimitive_____void_(const eastl::generic_iterator_SP__Audio__cEventModifierPrimitive_____void_ *);
        generic_iterator_SP__Audio__cEventModifierPrimitive_____void_(SP::Audio::cEventModifierPrimitive * * *);
        generic_iterator_SP__Audio__cEventModifierPrimitive_____void_();
        SP::Audio::cEventModifierPrimitive * * operator*();
        SP::Audio::cEventModifierPrimitive * * operator->();
        eastl::generic_iterator_SP__Audio__cEventModifierPrimitive_____void_ operator++(int);
        eastl::generic_iterator_SP__Audio__cEventModifierPrimitive_____void_ * operator++();
        eastl::generic_iterator_SP__Audio__cEventModifierPrimitive_____void_ operator--(int);
        eastl::generic_iterator_SP__Audio__cEventModifierPrimitive_____void_ * operator--();
        SP::Audio::cEventModifierPrimitive * * operator[](const int *);
        eastl::generic_iterator_SP__Audio__cEventModifierPrimitive_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__Audio__cEventModifierPrimitive_____void_ operator+(const int *);
        eastl::generic_iterator_SP__Audio__cEventModifierPrimitive_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__Audio__cEventModifierPrimitive_____void_ operator-(const int *);
        SP::Audio::cEventModifierPrimitive * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__Audio__cEventModifierPrimitive_____void_) == 0x4, "eastl::generic_iterator_SP__Audio__cEventModifierPrimitive_____void_ size mismatch vs pre-release PDB");
}
