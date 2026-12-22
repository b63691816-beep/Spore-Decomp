#pragma once
namespace rw { class IComparator; }
// Generated from App1.pdb TPI stream - type_index=0x4112e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ISorter
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual int Sort(void *, const unsigned int, const unsigned int, rw::IComparator *) = 0;
        virtual ~ISorter();
        ISorter(const rw::ISorter *);
        ISorter();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ISorter) == 0x4, "rw::ISorter size mismatch vs pre-release PDB");
}
