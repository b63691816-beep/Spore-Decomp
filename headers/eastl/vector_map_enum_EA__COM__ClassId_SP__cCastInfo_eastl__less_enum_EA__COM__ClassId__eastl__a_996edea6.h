#pragma once
#include "EA/COM/ClassId.h"
namespace EA { namespace COM { enum ClassId; }}
namespace SP { class cCastInfo; }
namespace eastl { class allocator; }
namespace eastl { class less_enum_EA__COM__ClassId_; }
namespace eastl { class pair_enum_EA__COM__ClassId_SP__cCastInfo_; }
#include "eastl/less_enum_EA__COM__ClassId_.h"
#include "eastl/map_value_compare_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__e_af52420a.h"
#include "eastl/pair_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo____bool_.h"
#include "eastl/pair_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo____eastl__pair_enum_EA__COM__ClassId__dbf7c47e.h"
#include "eastl/pair_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__const___eastl__pair_enum_EA__COM__Cl_b25aa551.h"
#include "eastl/pair_enum_EA__COM__ClassId_SP__cCastInfo_.h"
#include "eastl/vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f95d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_enum_EA__COM__ClassId_SP__cCastInfo_eastl__less_enum_EA__COM__ClassId__eastl__allocator_eastl__vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator___ : public eastl::vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_
    {
    protected:
        eastl::map_value_compare_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__less_enum_EA__COM__ClassId___ mCompare;  // 0x10
    public:
        vector_map_enum_EA__COM__ClassId_SP__cCastInfo_eastl__less_enum_EA__COM__ClassId__eastl__allocator_eastl__vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator___(const eastl::vector_map_enum_EA__COM__ClassId_SP__cCastInfo_eastl__less_enum_EA__COM__ClassId__eastl__allocator_eastl__vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator___ *);
        vector_map_enum_EA__COM__ClassId_SP__cCastInfo_eastl__less_enum_EA__COM__ClassId__eastl__allocator_eastl__vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator___(const eastl::less_enum_EA__COM__ClassId_ *, const eastl::allocator *);
        vector_map_enum_EA__COM__ClassId_SP__cCastInfo_eastl__less_enum_EA__COM__ClassId__eastl__allocator_eastl__vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator___(const eastl::allocator *);
        vector_map_enum_EA__COM__ClassId_SP__cCastInfo_eastl__less_enum_EA__COM__ClassId__eastl__allocator_eastl__vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator___();
        void swap(eastl::vector_map_enum_EA__COM__ClassId_SP__cCastInfo_eastl__less_enum_EA__COM__ClassId__eastl__allocator_eastl__vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator___ *);
        eastl::less_enum_EA__COM__ClassId_ key_comp();
        eastl::map_value_compare_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__less_enum_EA__COM__ClassId___ value_comp();
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * insert(eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *, const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        eastl::pair_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo____bool_ insert(const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        unsigned int erase(const EA::COM::ClassId *);
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * erase(eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *, eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * erase(eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * find(const EA::COM::ClassId *) const;
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * find(const EA::COM::ClassId *);
        unsigned int count(const EA::COM::ClassId *);
        const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * lower_bound(const EA::COM::ClassId *) const;
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * lower_bound(const EA::COM::ClassId *);
        const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * upper_bound(const EA::COM::ClassId *) const;
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * upper_bound(const EA::COM::ClassId *);
        eastl::pair_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__const___eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__const___ equal_range(const EA::COM::ClassId *) const;
        eastl::pair_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo____eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo____ equal_range(const EA::COM::ClassId *);
        SP::cCastInfo * operator[](const EA::COM::ClassId *);
        ~vector_map_enum_EA__COM__ClassId_SP__cCastInfo_eastl__less_enum_EA__COM__ClassId__eastl__allocator_eastl__vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_enum_EA__COM__ClassId_SP__cCastInfo_eastl__less_enum_EA__COM__ClassId__eastl__allocator_eastl__vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator___) == 0x14, "eastl::vector_map_enum_EA__COM__ClassId_SP__cCastInfo_eastl__less_enum_EA__COM__ClassId__eastl__allocator_eastl__vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator___ size mismatch vs pre-release PDB");
}
