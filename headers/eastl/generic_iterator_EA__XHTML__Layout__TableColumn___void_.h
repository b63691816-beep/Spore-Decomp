#pragma once
// Generated from App1.pdb TPI stream - type_index=0x52f8d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Layout {
            class TableColumn;
        }
    }
}

namespace eastl {
    class generic_iterator_EA__XHTML__Layout__TableColumn___void_
    {
    protected:
        EA::XHTML::Layout::TableColumn * mIterator;  // 0x0
    public:
        generic_iterator_EA__XHTML__Layout__TableColumn___void_(const eastl::generic_iterator_EA__XHTML__Layout__TableColumn___void_ *);
        generic_iterator_EA__XHTML__Layout__TableColumn___void_(EA::XHTML::Layout::TableColumn * *);
        generic_iterator_EA__XHTML__Layout__TableColumn___void_();
        EA::XHTML::Layout::TableColumn * operator*();
        EA::XHTML::Layout::TableColumn * operator->();
        eastl::generic_iterator_EA__XHTML__Layout__TableColumn___void_ operator++(int);
        eastl::generic_iterator_EA__XHTML__Layout__TableColumn___void_ * operator++();
        eastl::generic_iterator_EA__XHTML__Layout__TableColumn___void_ operator--(int);
        eastl::generic_iterator_EA__XHTML__Layout__TableColumn___void_ * operator--();
        EA::XHTML::Layout::TableColumn * operator[](const int *);
        eastl::generic_iterator_EA__XHTML__Layout__TableColumn___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__XHTML__Layout__TableColumn___void_ operator+(const int *);
        eastl::generic_iterator_EA__XHTML__Layout__TableColumn___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__XHTML__Layout__TableColumn___void_ operator-(const int *);
        EA::XHTML::Layout::TableColumn * * base();
    };

    static_assert(sizeof(generic_iterator_EA__XHTML__Layout__TableColumn___void_) == 0x4, "eastl::generic_iterator_EA__XHTML__Layout__TableColumn___void_ size mismatch vs pre-release PDB");
}
