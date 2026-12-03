#pragma once
// Generated from App1.pdb TPI stream - type_index=0x42f9d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cMacroDefinition;
    }
}

namespace EA {
    class AutoRefCount_EA__ArgScript__cMacroDefinition_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::ArgScript::cMacroDefinition * mpObject;  // 0x0
        AutoRefCount_EA__ArgScript__cMacroDefinition_(EA::ArgScript::cMacroDefinition *, EA::AutoRefCount_EA__ArgScript__cMacroDefinition_::NoAddRef);
        AutoRefCount_EA__ArgScript__cMacroDefinition_(const EA::AutoRefCount_EA__ArgScript__cMacroDefinition_ *);
        AutoRefCount_EA__ArgScript__cMacroDefinition_(EA::ArgScript::cMacroDefinition *);
        AutoRefCount_EA__ArgScript__cMacroDefinition_();
        ~AutoRefCount_EA__ArgScript__cMacroDefinition_();
        EA::AutoRefCount_EA__ArgScript__cMacroDefinition_ * operator=(EA::ArgScript::cMacroDefinition *);
        EA::ArgScript::cMacroDefinition * operator*();
        EA::ArgScript::cMacroDefinition * operator->();
        operator EA::ArgScript::cMacroDefinition *();
        void Reset();
        void Attach(EA::ArgScript::cMacroDefinition *);
        EA::ArgScript::cMacroDefinition * Detach();
        void * * AsPPVoidParam();
        EA::ArgScript::cMacroDefinition * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__ArgScript__cMacroDefinition_) == 0x4, "EA::AutoRefCount_EA__ArgScript__cMacroDefinition_ size mismatch vs pre-release PDB");
}
