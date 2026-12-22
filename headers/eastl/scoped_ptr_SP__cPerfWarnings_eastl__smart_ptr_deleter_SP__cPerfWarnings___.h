#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b411, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPerfWarnings;
}

namespace eastl {
    class scoped_ptr_SP__cPerfWarnings_eastl__smart_ptr_deleter_SP__cPerfWarnings___
    {
    protected:
        SP::cPerfWarnings * mpValue;  // 0x0
        scoped_ptr_SP__cPerfWarnings_eastl__smart_ptr_deleter_SP__cPerfWarnings___(SP::cPerfWarnings *);
        scoped_ptr_SP__cPerfWarnings_eastl__smart_ptr_deleter_SP__cPerfWarnings___(const eastl::scoped_ptr_SP__cPerfWarnings_eastl__smart_ptr_deleter_SP__cPerfWarnings___ *);
        eastl::scoped_ptr_SP__cPerfWarnings_eastl__smart_ptr_deleter_SP__cPerfWarnings___ * operator=(SP::cPerfWarnings *);
    public:
        ~scoped_ptr_SP__cPerfWarnings_eastl__smart_ptr_deleter_SP__cPerfWarnings___();
        void reset(SP::cPerfWarnings *);
        void swap(eastl::scoped_ptr_SP__cPerfWarnings_eastl__smart_ptr_deleter_SP__cPerfWarnings___ *);
        SP::cPerfWarnings * operator*();
        SP::cPerfWarnings * operator->();
        SP::cPerfWarnings * get();
        operator SP::cPerfWarnings *() const;
        bool8 operator!();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(scoped_ptr_SP__cPerfWarnings_eastl__smart_ptr_deleter_SP__cPerfWarnings___) == 0x4, "eastl::scoped_ptr_SP__cPerfWarnings_eastl__smart_ptr_deleter_SP__cPerfWarnings___ size mismatch vs pre-release PDB");
}
