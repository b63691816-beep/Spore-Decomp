#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4fba3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgInfo;
    }
}

namespace eastl {
    class generic_iterator_EA__ArgScript__cArgInfo___void_
    {
    protected:
        EA::ArgScript::cArgInfo * mIterator;  // 0x0
    public:
        generic_iterator_EA__ArgScript__cArgInfo___void_(const eastl::generic_iterator_EA__ArgScript__cArgInfo___void_ *);
        generic_iterator_EA__ArgScript__cArgInfo___void_(EA::ArgScript::cArgInfo * *);
        generic_iterator_EA__ArgScript__cArgInfo___void_();
        EA::ArgScript::cArgInfo * operator*();
        EA::ArgScript::cArgInfo * operator->();
        eastl::generic_iterator_EA__ArgScript__cArgInfo___void_ operator++(int);
        eastl::generic_iterator_EA__ArgScript__cArgInfo___void_ * operator++();
        eastl::generic_iterator_EA__ArgScript__cArgInfo___void_ operator--(int);
        eastl::generic_iterator_EA__ArgScript__cArgInfo___void_ * operator--();
        EA::ArgScript::cArgInfo * operator[](const int *);
        eastl::generic_iterator_EA__ArgScript__cArgInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__ArgScript__cArgInfo___void_ operator+(const int *);
        eastl::generic_iterator_EA__ArgScript__cArgInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__ArgScript__cArgInfo___void_ operator-(const int *);
        EA::ArgScript::cArgInfo * * base();
    };

    static_assert(sizeof(generic_iterator_EA__ArgScript__cArgInfo___void_) == 0x4, "eastl::generic_iterator_EA__ArgScript__cArgInfo___void_ size mismatch vs pre-release PDB");
}
