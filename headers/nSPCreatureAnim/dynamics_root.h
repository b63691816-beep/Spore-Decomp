#pragma once
#include "checkerlib/vector_3.h"
namespace nSPCreatureAnim { class dynamics_phasegroup; }
#include "eastl/vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14e1b, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}
namespace nSPCreatureAnim {
    class creature_body_instance_data;
}

namespace nSPCreatureAnim {
    class dynamics_root
    {
    public:
        nSPCreatureAnim::creature_body_instance_data * mBody;  // 0x0
        eastl::vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_ mFeet;  // 0x4
        checkerlib::vector_3 mDeltaPosition;  // 0x14
        bool8 operator==(const nSPCreatureAnim::dynamics_root *);
        dynamics_root(const nSPCreatureAnim::dynamics_root *);
        dynamics_root(nSPCreatureAnim::creature_body_instance_data *);
        void CalcModFeetExtents(float *, float *, float *, float *, float *, float *);
        checkerlib::vector_3 CalcDeltaPosition(nSPCreatureAnim::dynamics_phasegroup *);
        checkerlib::vector_3 CalcDeltaRotation(nSPCreatureAnim::dynamics_phasegroup *);
        void SetFeetRestAngles();
        ~dynamics_root();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(dynamics_root) == 0x20, "nSPCreatureAnim::dynamics_root size mismatch vs pre-release PDB");
}
