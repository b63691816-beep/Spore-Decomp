#pragma once
namespace rw { class ICloner; }
#include "rw/IListNode.h"
// Generated from App1.pdb TPI stream - type_index=0x410cd, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class IListNode;
}

namespace rw {
    class SNode : public rw::IListNode
    {
    public:
        SNode(const rw::SNode *);
        SNode();
        virtual ~SNode();
        virtual void * GetDataPtr();
        virtual int SetData(const void *, const unsigned int, rw::ICloner *);
        virtual int GetData(void *, const unsigned int, rw::ICloner *);
        virtual rw::IListNode * GetNext();
        virtual void SetNext(rw::IListNode *);
    private:
        rw::IListNode * mNext;  // 0x4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SNode) == 0x8, "rw::SNode size mismatch vs pre-release PDB");
}
