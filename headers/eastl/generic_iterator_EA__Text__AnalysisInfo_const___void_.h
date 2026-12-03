#pragma once
// Generated from App1.pdb TPI stream - type_index=0x51985, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class AnalysisInfo;
    }
}

namespace eastl {
    class generic_iterator_EA__Text__AnalysisInfo_const___void_
    {
    protected:
        const EA::Text::AnalysisInfo * mIterator;  // 0x0
    public:
        generic_iterator_EA__Text__AnalysisInfo_const___void_(const eastl::generic_iterator_EA__Text__AnalysisInfo_const___void_ *);
        generic_iterator_EA__Text__AnalysisInfo_const___void_(const EA::Text::AnalysisInfo * *);
        generic_iterator_EA__Text__AnalysisInfo_const___void_();
        const EA::Text::AnalysisInfo * operator*();
        const EA::Text::AnalysisInfo * operator->();
        eastl::generic_iterator_EA__Text__AnalysisInfo_const___void_ operator++(int);
        eastl::generic_iterator_EA__Text__AnalysisInfo_const___void_ * operator++();
        eastl::generic_iterator_EA__Text__AnalysisInfo_const___void_ operator--(int);
        eastl::generic_iterator_EA__Text__AnalysisInfo_const___void_ * operator--();
        const EA::Text::AnalysisInfo * operator[](const int *);
        eastl::generic_iterator_EA__Text__AnalysisInfo_const___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Text__AnalysisInfo_const___void_ operator+(const int *);
        eastl::generic_iterator_EA__Text__AnalysisInfo_const___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Text__AnalysisInfo_const___void_ operator-(const int *);
        const EA::Text::AnalysisInfo * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Text__AnalysisInfo_const___void_) == 0x4, "eastl::generic_iterator_EA__Text__AnalysisInfo_const___void_ size mismatch vs pre-release PDB");
}
