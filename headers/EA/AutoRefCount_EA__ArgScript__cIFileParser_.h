#pragma once
// Generated from App1.pdb TPI stream - type_index=0x843f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIFileParser;
    }
}

namespace EA {
    class AutoRefCount_EA__ArgScript__cIFileParser_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::ArgScript::cIFileParser * mpObject;  // 0x0
        AutoRefCount_EA__ArgScript__cIFileParser_(EA::ArgScript::cIFileParser *, EA::AutoRefCount_EA__ArgScript__cIFileParser_::NoAddRef);
        AutoRefCount_EA__ArgScript__cIFileParser_(const EA::AutoRefCount_EA__ArgScript__cIFileParser_ *);
        AutoRefCount_EA__ArgScript__cIFileParser_(EA::ArgScript::cIFileParser *);
        AutoRefCount_EA__ArgScript__cIFileParser_();
        ~AutoRefCount_EA__ArgScript__cIFileParser_();
        EA::AutoRefCount_EA__ArgScript__cIFileParser_ * operator=(EA::ArgScript::cIFileParser *);
        EA::ArgScript::cIFileParser * operator*();
        EA::ArgScript::cIFileParser * operator->();
        operator EA::ArgScript::cIFileParser *();
        void Reset();
        void Attach(EA::ArgScript::cIFileParser *);
        EA::ArgScript::cIFileParser * Detach();
        void * * AsPPVoidParam();
        EA::ArgScript::cIFileParser * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__ArgScript__cIFileParser_) == 0x4, "EA::AutoRefCount_EA__ArgScript__cIFileParser_ size mismatch vs pre-release PDB");
}
