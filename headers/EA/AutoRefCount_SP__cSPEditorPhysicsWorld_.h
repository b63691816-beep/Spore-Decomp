#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17e7a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorPhysicsWorld;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorPhysicsWorld_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorPhysicsWorld * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorPhysicsWorld_(SP::cSPEditorPhysicsWorld *, EA::AutoRefCount_SP__cSPEditorPhysicsWorld_::NoAddRef);
        AutoRefCount_SP__cSPEditorPhysicsWorld_(const EA::AutoRefCount_SP__cSPEditorPhysicsWorld_ *);
        AutoRefCount_SP__cSPEditorPhysicsWorld_(SP::cSPEditorPhysicsWorld *);
        AutoRefCount_SP__cSPEditorPhysicsWorld_();
        ~AutoRefCount_SP__cSPEditorPhysicsWorld_();
        EA::AutoRefCount_SP__cSPEditorPhysicsWorld_ * operator=(SP::cSPEditorPhysicsWorld *);
        SP::cSPEditorPhysicsWorld * operator*();
        SP::cSPEditorPhysicsWorld * operator->();
        operator SP::cSPEditorPhysicsWorld *();
        void Reset();
        void Attach(SP::cSPEditorPhysicsWorld *);
        SP::cSPEditorPhysicsWorld * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorPhysicsWorld * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorPhysicsWorld_) == 0x4, "EA::AutoRefCount_SP__cSPEditorPhysicsWorld_ size mismatch vs pre-release PDB");
}
