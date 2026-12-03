#pragma once
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
namespace nSPCreatureAnim { class creature_instance_data; }
// Generated from App1.pdb TPI stream - type_index=0x14bc8, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}
namespace checkerlib {
    class vector_4;
}
namespace nSPCreatureAnim {
    class creature_body_instance_data;
}

namespace nSPCreatureAnim {
    class dynamics_vertebra
    {
    public:
        nSPCreatureAnim::creature_body_instance_data * mBodyPtr;  // 0x0
        checkerlib::vector_3 mPosition;  // 0x4
        checkerlib::vector_4 mOrientation;  // 0x10
        float mParam;  // 0x20
        bool8 mOnGround;  // 0x24
        dynamics_vertebra(const nSPCreatureAnim::dynamics_vertebra *);
        dynamics_vertebra(nSPCreatureAnim::creature_body_instance_data *);
        static bool8 SufficientNumVertebraeInSegment(nSPCreatureAnim::dynamics_vertebra *, nSPCreatureAnim::dynamics_vertebra *);
        static bool8 SteepSegment(nSPCreatureAnim::creature_instance_data *, nSPCreatureAnim::dynamics_vertebra *, nSPCreatureAnim::dynamics_vertebra *);
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(dynamics_vertebra) == 0x28, "nSPCreatureAnim::dynamics_vertebra size mismatch vs pre-release PDB");
}
