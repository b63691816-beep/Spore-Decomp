#pragma once
// Generated from App1.pdb TPI stream - type_index=0x47637, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cEnumParseInfo;
    }
}

namespace eastl {
    class generic_iterator_EA__ArgScript__cEnumParseInfo___void_
    {
    protected:
        EA::ArgScript::cEnumParseInfo * mIterator;  // 0x0
    public:
        generic_iterator_EA__ArgScript__cEnumParseInfo___void_(const eastl::generic_iterator_EA__ArgScript__cEnumParseInfo___void_ *);
        generic_iterator_EA__ArgScript__cEnumParseInfo___void_(EA::ArgScript::cEnumParseInfo * *);
        generic_iterator_EA__ArgScript__cEnumParseInfo___void_();
        EA::ArgScript::cEnumParseInfo * operator*();
        EA::ArgScript::cEnumParseInfo * operator->();
        eastl::generic_iterator_EA__ArgScript__cEnumParseInfo___void_ operator++(int);
        eastl::generic_iterator_EA__ArgScript__cEnumParseInfo___void_ * operator++();
        eastl::generic_iterator_EA__ArgScript__cEnumParseInfo___void_ operator--(int);
        eastl::generic_iterator_EA__ArgScript__cEnumParseInfo___void_ * operator--();
        EA::ArgScript::cEnumParseInfo * operator[](const int *);
        eastl::generic_iterator_EA__ArgScript__cEnumParseInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__ArgScript__cEnumParseInfo___void_ operator+(const int *);
        eastl::generic_iterator_EA__ArgScript__cEnumParseInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__ArgScript__cEnumParseInfo___void_ operator-(const int *);
        EA::ArgScript::cEnumParseInfo * * base();
    };

    static_assert(sizeof(generic_iterator_EA__ArgScript__cEnumParseInfo___void_) == 0x4, "eastl::generic_iterator_EA__ArgScript__cEnumParseInfo___void_ size mismatch vs pre-release PDB");
}
