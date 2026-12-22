#pragma once
// Generated from App1.pdb TPI stream - type_index=0x8457, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIParser;
    }
}

namespace EA {
    class AutoRefCount_EA__ArgScript__cIParser_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::ArgScript::cIParser * mpObject;  // 0x0
        AutoRefCount_EA__ArgScript__cIParser_(EA::ArgScript::cIParser *, EA::AutoRefCount_EA__ArgScript__cIParser_::NoAddRef);
        AutoRefCount_EA__ArgScript__cIParser_(const EA::AutoRefCount_EA__ArgScript__cIParser_ *);
        AutoRefCount_EA__ArgScript__cIParser_(EA::ArgScript::cIParser *);
        AutoRefCount_EA__ArgScript__cIParser_();
        ~AutoRefCount_EA__ArgScript__cIParser_();
        EA::AutoRefCount_EA__ArgScript__cIParser_ * operator=(EA::ArgScript::cIParser *);
        EA::ArgScript::cIParser * operator*();
        EA::ArgScript::cIParser * operator->();
        operator EA::ArgScript::cIParser *();
        void Reset();
        void Attach(EA::ArgScript::cIParser *);
        EA::ArgScript::cIParser * Detach();
        void * * AsPPVoidParam();
        EA::ArgScript::cIParser * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__ArgScript__cIParser_) == 0x4, "EA::AutoRefCount_EA__ArgScript__cIParser_ size mismatch vs pre-release PDB");
}
