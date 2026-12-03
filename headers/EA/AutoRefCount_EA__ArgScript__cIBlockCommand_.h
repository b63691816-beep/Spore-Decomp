#pragma once
// Generated from App1.pdb TPI stream - type_index=0x846f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIBlockCommand;
    }
}

namespace EA {
    class AutoRefCount_EA__ArgScript__cIBlockCommand_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::ArgScript::cIBlockCommand * mpObject;  // 0x0
        AutoRefCount_EA__ArgScript__cIBlockCommand_(EA::ArgScript::cIBlockCommand *, EA::AutoRefCount_EA__ArgScript__cIBlockCommand_::NoAddRef);
        AutoRefCount_EA__ArgScript__cIBlockCommand_(const EA::AutoRefCount_EA__ArgScript__cIBlockCommand_ *);
        AutoRefCount_EA__ArgScript__cIBlockCommand_(EA::ArgScript::cIBlockCommand *);
        AutoRefCount_EA__ArgScript__cIBlockCommand_();
        ~AutoRefCount_EA__ArgScript__cIBlockCommand_();
        EA::AutoRefCount_EA__ArgScript__cIBlockCommand_ * operator=(EA::ArgScript::cIBlockCommand *);
        EA::ArgScript::cIBlockCommand * operator*();
        EA::ArgScript::cIBlockCommand * operator->();
        operator EA::ArgScript::cIBlockCommand *();
        void Reset();
        void Attach(EA::ArgScript::cIBlockCommand *);
        EA::ArgScript::cIBlockCommand * Detach();
        void * * AsPPVoidParam();
        EA::ArgScript::cIBlockCommand * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__ArgScript__cIBlockCommand_) == 0x4, "EA::AutoRefCount_EA__ArgScript__cIBlockCommand_ size mismatch vs pre-release PDB");
}
