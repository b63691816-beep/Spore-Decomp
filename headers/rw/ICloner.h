#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41122, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ICloner
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual int Clone(void *, const void *, const unsigned int) = 0;
        virtual ~ICloner();
        ICloner(const rw::ICloner *);
        ICloner();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ICloner) == 0x4, "rw::ICloner size mismatch vs pre-release PDB");
}
