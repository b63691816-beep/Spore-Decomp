#pragma once
namespace rw { class ICloner; }
// Generated from App1.pdb TPI stream - type_index=0x410dd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class IListNode
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual void * GetDataPtr() = 0;
        virtual int SetData(const void *, const unsigned int, rw::ICloner *) = 0;
        virtual int GetData(void *, const unsigned int, rw::ICloner *) = 0;
        virtual rw::IListNode * GetNext() = 0;
        virtual void SetNext(rw::IListNode *) = 0;
        virtual ~IListNode();
        IListNode(const rw::IListNode *);
        IListNode();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(IListNode) == 0x4, "rw::IListNode size mismatch vs pre-release PDB");
}
