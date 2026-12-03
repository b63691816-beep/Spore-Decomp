#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2dfe, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cICommand;
    }
}

namespace EA {
    class AutoRefCount_EA__ArgScript__cICommand_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::ArgScript::cICommand * mpObject;  // 0x0
        AutoRefCount_EA__ArgScript__cICommand_(EA::ArgScript::cICommand *, EA::AutoRefCount_EA__ArgScript__cICommand_::NoAddRef);
        AutoRefCount_EA__ArgScript__cICommand_(const EA::AutoRefCount_EA__ArgScript__cICommand_ *);
        AutoRefCount_EA__ArgScript__cICommand_(EA::ArgScript::cICommand *);
        AutoRefCount_EA__ArgScript__cICommand_();
        ~AutoRefCount_EA__ArgScript__cICommand_();
        EA::AutoRefCount_EA__ArgScript__cICommand_ * operator=(EA::ArgScript::cICommand *);
        EA::ArgScript::cICommand * operator*();
        EA::ArgScript::cICommand * operator->();
        operator EA::ArgScript::cICommand *();
        void Reset();
        void Attach(EA::ArgScript::cICommand *);
        EA::ArgScript::cICommand * Detach();
        void * * AsPPVoidParam();
        EA::ArgScript::cICommand * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__ArgScript__cICommand_) == 0x4, "EA::AutoRefCount_EA__ArgScript__cICommand_ size mismatch vs pre-release PDB");
}
