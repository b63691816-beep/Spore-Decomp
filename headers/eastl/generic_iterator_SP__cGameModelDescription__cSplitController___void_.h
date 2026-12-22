#pragma once
#include "eastl/set_int_eastl__less_int__eastl__allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "EA/Swarm/cTransform.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "SP/cGameModelDescription_cSplitController.h"
// Generated from App1.pdb TPI stream - type_index=0x4c163, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cGameModelDescription__cSplitController___void_
    {
    protected:
        SP::cGameModelDescription_cSplitController * mIterator;  // 0x0
    public:
        generic_iterator_SP__cGameModelDescription__cSplitController___void_(const eastl::generic_iterator_SP__cGameModelDescription__cSplitController___void_ *);
        generic_iterator_SP__cGameModelDescription__cSplitController___void_(SP::cGameModelDescription_cSplitController * *);
        generic_iterator_SP__cGameModelDescription__cSplitController___void_();
        SP::cGameModelDescription_cSplitController * operator*();
        SP::cGameModelDescription_cSplitController * operator->();
        eastl::generic_iterator_SP__cGameModelDescription__cSplitController___void_ operator++(int);
        eastl::generic_iterator_SP__cGameModelDescription__cSplitController___void_ * operator++();
        eastl::generic_iterator_SP__cGameModelDescription__cSplitController___void_ operator--(int);
        eastl::generic_iterator_SP__cGameModelDescription__cSplitController___void_ * operator--();
        SP::cGameModelDescription_cSplitController * operator[](const int *);
        eastl::generic_iterator_SP__cGameModelDescription__cSplitController___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cGameModelDescription__cSplitController___void_ operator+(const int *);
        eastl::generic_iterator_SP__cGameModelDescription__cSplitController___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cGameModelDescription__cSplitController___void_ operator-(const int *);
        SP::cGameModelDescription_cSplitController * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cGameModelDescription__cSplitController___void_) == 0x4, "eastl::generic_iterator_SP__cGameModelDescription__cSplitController___void_ size mismatch vs pre-release PDB");
}
