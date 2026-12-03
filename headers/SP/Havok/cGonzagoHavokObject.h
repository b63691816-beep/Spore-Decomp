#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ebde, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SPCreatureProxy;
}
namespace SP {
    class cLocomotiveObject;
}
namespace SP {
    class cSpatialObject;
}
class hkRigidBody;

namespace SP {
    namespace Havok {
        class cGonzagoHavokObject
        {
        public:
            cGonzagoHavokObject(SP::cLocomotiveObject *, SP::SPCreatureProxy *);
            cGonzagoHavokObject(SP::cSpatialObject *, hkRigidBody *);
            bool8 mbApplyGravity;  // 0x0
            union { // overlapping PDB members (flattened union)
                SP::cSpatialObject * mpObject;  // 0x4
                SP::cLocomotiveObject * mpEntity;  // 0x4
            };
            union { // overlapping PDB members (flattened union)
                hkRigidBody * mpRigidBody;  // 0x8
                SP::SPCreatureProxy * mpCreatureProxy;  // 0x8
            };
        };

        static_assert(sizeof(cGonzagoHavokObject) == 0xc, "SP::Havok::cGonzagoHavokObject size mismatch vs pre-release PDB");
    }
}
