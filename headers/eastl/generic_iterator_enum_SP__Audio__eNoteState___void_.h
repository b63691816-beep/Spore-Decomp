#pragma once
#include "SP/Audio/eNoteState.h"
// Generated from App1.pdb TPI stream - type_index=0x9691, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        enum eNoteState;
    }
}

namespace eastl {
    class generic_iterator_enum_SP__Audio__eNoteState___void_
    {
    protected:
        SP::Audio::eNoteState * mIterator;  // 0x0
    public:
        generic_iterator_enum_SP__Audio__eNoteState___void_(const eastl::generic_iterator_enum_SP__Audio__eNoteState___void_ *);
        generic_iterator_enum_SP__Audio__eNoteState___void_(SP::Audio::eNoteState * *);
        generic_iterator_enum_SP__Audio__eNoteState___void_();
        SP::Audio::eNoteState * operator*();
        SP::Audio::eNoteState * operator->();
        eastl::generic_iterator_enum_SP__Audio__eNoteState___void_ operator++(int);
        eastl::generic_iterator_enum_SP__Audio__eNoteState___void_ * operator++();
        eastl::generic_iterator_enum_SP__Audio__eNoteState___void_ operator--(int);
        eastl::generic_iterator_enum_SP__Audio__eNoteState___void_ * operator--();
        SP::Audio::eNoteState * operator[](const int *);
        eastl::generic_iterator_enum_SP__Audio__eNoteState___void_ * operator+=(const int *);
        eastl::generic_iterator_enum_SP__Audio__eNoteState___void_ operator+(const int *);
        eastl::generic_iterator_enum_SP__Audio__eNoteState___void_ * operator-=(const int *);
        eastl::generic_iterator_enum_SP__Audio__eNoteState___void_ operator-(const int *);
        SP::Audio::eNoteState * * base();
    };

    static_assert(sizeof(generic_iterator_enum_SP__Audio__eNoteState___void_) == 0x4, "eastl::generic_iterator_enum_SP__Audio__eNoteState___void_ size mismatch vs pre-release PDB");
}
