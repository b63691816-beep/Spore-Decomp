#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37668, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class hkConstraintInstance;
class hkRigidBody;

namespace SP {
    class cSPEditorVertebraInfo
    {
    public:
        cSPEditorVertebraInfo();
        bool8 operator==(const SP::cSPEditorVertebraInfo *);
        hkRigidBody * mpRigidBody;  // 0x0
        hkConstraintInstance * mpHingeConstraint;  // 0x4
        hkConstraintInstance * mpPlanarConstraint;  // 0x8
        int mOrderInSpine;  // 0xc
    };

    static_assert(sizeof(cSPEditorVertebraInfo) == 0x10, "SP::cSPEditorVertebraInfo size mismatch vs pre-release PDB");
}
