#pragma once
// Generated from App1.pdb TPI stream - type_index=0x51794, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class AnalysisInfo;
    }
}

namespace eastl {
    class generic_iterator_EA__Text__AnalysisInfo___void_
    {
    protected:
        EA::Text::AnalysisInfo * mIterator;  // 0x0
    public:
        generic_iterator_EA__Text__AnalysisInfo___void_(const eastl::generic_iterator_EA__Text__AnalysisInfo___void_ *);
        generic_iterator_EA__Text__AnalysisInfo___void_(EA::Text::AnalysisInfo * *);
        generic_iterator_EA__Text__AnalysisInfo___void_();
        EA::Text::AnalysisInfo * operator*();
        EA::Text::AnalysisInfo * operator->();
        eastl::generic_iterator_EA__Text__AnalysisInfo___void_ operator++(int);
        eastl::generic_iterator_EA__Text__AnalysisInfo___void_ * operator++();
        eastl::generic_iterator_EA__Text__AnalysisInfo___void_ operator--(int);
        eastl::generic_iterator_EA__Text__AnalysisInfo___void_ * operator--();
        EA::Text::AnalysisInfo * operator[](const int *);
        eastl::generic_iterator_EA__Text__AnalysisInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Text__AnalysisInfo___void_ operator+(const int *);
        eastl::generic_iterator_EA__Text__AnalysisInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Text__AnalysisInfo___void_ operator-(const int *);
        EA::Text::AnalysisInfo * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Text__AnalysisInfo___void_) == 0x4, "eastl::generic_iterator_EA__Text__AnalysisInfo___void_ size mismatch vs pre-release PDB");
}
