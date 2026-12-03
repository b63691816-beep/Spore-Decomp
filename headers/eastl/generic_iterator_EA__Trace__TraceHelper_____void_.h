#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17365, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class TraceHelper;
    }
}

namespace eastl {
    class generic_iterator_EA__Trace__TraceHelper_____void_
    {
    protected:
        EA::Trace::TraceHelper * * mIterator;  // 0x0
    public:
        generic_iterator_EA__Trace__TraceHelper_____void_(const eastl::generic_iterator_EA__Trace__TraceHelper_____void_ *);
        generic_iterator_EA__Trace__TraceHelper_____void_(EA::Trace::TraceHelper * * *);
        generic_iterator_EA__Trace__TraceHelper_____void_();
        EA::Trace::TraceHelper * * operator*();
        EA::Trace::TraceHelper * * operator->();
        eastl::generic_iterator_EA__Trace__TraceHelper_____void_ operator++(int);
        eastl::generic_iterator_EA__Trace__TraceHelper_____void_ * operator++();
        eastl::generic_iterator_EA__Trace__TraceHelper_____void_ operator--(int);
        eastl::generic_iterator_EA__Trace__TraceHelper_____void_ * operator--();
        EA::Trace::TraceHelper * * operator[](const int *);
        eastl::generic_iterator_EA__Trace__TraceHelper_____void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Trace__TraceHelper_____void_ operator+(const int *);
        eastl::generic_iterator_EA__Trace__TraceHelper_____void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Trace__TraceHelper_____void_ operator-(const int *);
        EA::Trace::TraceHelper * * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Trace__TraceHelper_____void_) == 0x4, "eastl::generic_iterator_EA__Trace__TraceHelper_____void_ size mismatch vs pre-release PDB");
}
