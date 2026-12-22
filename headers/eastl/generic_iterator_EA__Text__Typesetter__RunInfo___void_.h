#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Typesetter_RunInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x517d8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__Text__Typesetter__RunInfo___void_
    {
    protected:
        EA::Text::Typesetter_RunInfo * mIterator;  // 0x0
    public:
        generic_iterator_EA__Text__Typesetter__RunInfo___void_(const eastl::generic_iterator_EA__Text__Typesetter__RunInfo___void_ *);
        generic_iterator_EA__Text__Typesetter__RunInfo___void_(EA::Text::Typesetter_RunInfo * *);
        generic_iterator_EA__Text__Typesetter__RunInfo___void_();
        EA::Text::Typesetter_RunInfo * operator*();
        EA::Text::Typesetter_RunInfo * operator->();
        eastl::generic_iterator_EA__Text__Typesetter__RunInfo___void_ operator++(int);
        eastl::generic_iterator_EA__Text__Typesetter__RunInfo___void_ * operator++();
        eastl::generic_iterator_EA__Text__Typesetter__RunInfo___void_ operator--(int);
        eastl::generic_iterator_EA__Text__Typesetter__RunInfo___void_ * operator--();
        EA::Text::Typesetter_RunInfo * operator[](const int *);
        eastl::generic_iterator_EA__Text__Typesetter__RunInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Text__Typesetter__RunInfo___void_ operator+(const int *);
        eastl::generic_iterator_EA__Text__Typesetter__RunInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Text__Typesetter__RunInfo___void_ operator-(const int *);
        EA::Text::Typesetter_RunInfo * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Text__Typesetter__RunInfo___void_) == 0x4, "eastl::generic_iterator_EA__Text__Typesetter__RunInfo___void_ size mismatch vs pre-release PDB");
}
