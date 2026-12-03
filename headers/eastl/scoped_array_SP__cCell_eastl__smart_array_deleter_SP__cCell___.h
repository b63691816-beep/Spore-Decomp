#pragma once
// Generated from App1.pdb TPI stream - type_index=0x57a8d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCell;
}

namespace eastl {
    class scoped_array_SP__cCell_eastl__smart_array_deleter_SP__cCell___
    {
    protected:
        SP::cCell * mpArray;  // 0x0
        scoped_array_SP__cCell_eastl__smart_array_deleter_SP__cCell___(SP::cCell *);
        scoped_array_SP__cCell_eastl__smart_array_deleter_SP__cCell___(const eastl::scoped_array_SP__cCell_eastl__smart_array_deleter_SP__cCell___ *);
        eastl::scoped_array_SP__cCell_eastl__smart_array_deleter_SP__cCell___ * operator=(SP::cCell *);
    public:
        ~scoped_array_SP__cCell_eastl__smart_array_deleter_SP__cCell___();
        void reset(SP::cCell *);
        void swap(eastl::scoped_array_SP__cCell_eastl__smart_array_deleter_SP__cCell___ *);
        SP::cCell * operator[](int);
        SP::cCell * get();
        operator SP::cCell *() const;
        bool8 operator!();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(scoped_array_SP__cCell_eastl__smart_array_deleter_SP__cCell___) == 0x4, "eastl::scoped_array_SP__cCell_eastl__smart_array_deleter_SP__cCell___ size mismatch vs pre-release PDB");
}
