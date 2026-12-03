#pragma once
// Generated from App1.pdb TPI stream - type_index=0x410bb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class IDestructor
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual void Destroy(void *) = 0;
        virtual ~IDestructor();
        IDestructor(const rw::IDestructor *);
        IDestructor();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(IDestructor) == 0x4, "rw::IDestructor size mismatch vs pre-release PDB");
}
