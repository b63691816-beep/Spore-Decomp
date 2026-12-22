#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1aa8a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIRolloverCivRelationship;

namespace EA {
    class AutoRefCount_cSPUIRolloverCivRelationship_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIRolloverCivRelationship * mpObject;  // 0x0
        AutoRefCount_cSPUIRolloverCivRelationship_(cSPUIRolloverCivRelationship *, EA::AutoRefCount_cSPUIRolloverCivRelationship_::NoAddRef);
        AutoRefCount_cSPUIRolloverCivRelationship_(const EA::AutoRefCount_cSPUIRolloverCivRelationship_ *);
        AutoRefCount_cSPUIRolloverCivRelationship_(cSPUIRolloverCivRelationship *);
        AutoRefCount_cSPUIRolloverCivRelationship_();
        ~AutoRefCount_cSPUIRolloverCivRelationship_();
        EA::AutoRefCount_cSPUIRolloverCivRelationship_ * operator=(cSPUIRolloverCivRelationship *);
        cSPUIRolloverCivRelationship * operator*();
        cSPUIRolloverCivRelationship * operator->();
        operator cSPUIRolloverCivRelationship *();
        void Reset();
        void Attach(cSPUIRolloverCivRelationship *);
        cSPUIRolloverCivRelationship * Detach();
        void * * AsPPVoidParam();
        cSPUIRolloverCivRelationship * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIRolloverCivRelationship_) == 0x4, "EA::AutoRefCount_cSPUIRolloverCivRelationship_ size mismatch vs pre-release PDB");
}
