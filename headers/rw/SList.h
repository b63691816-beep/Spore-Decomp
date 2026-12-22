#pragma once
namespace rw { class ICloner; }
namespace rw { class IComparator; }
namespace rw { class IDestructor; }
namespace rw { class IList; }
namespace rw { class IListNode; }
namespace rw { class ISorter; }
#include "rw/IList.h"
// Generated from App1.pdb TPI stream - type_index=0x41109, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace rw {
    class SNode;
}

namespace rw {
    class SList : public rw::IList
    {
    public:
        SList(const rw::SList *);
        SList(EA::Allocator::ICoreAllocator *, unsigned int, unsigned int);
        SList();
        virtual ~SList();
        virtual void SetAllocator(EA::Allocator::ICoreAllocator *);
        virtual EA::Allocator::ICoreAllocator * GetAllocator();
        virtual void SetElementSize(unsigned int);
        virtual unsigned int GetElementSize();
        virtual void SetElementAlignment(unsigned int);
        virtual unsigned int GetElementAlignment();
        virtual void SetAllocHint(unsigned int);
        virtual unsigned int GetAllocHint();
        virtual void LockMemory(unsigned int);
        virtual void UnlockMemory();
        virtual rw::IListNode * GetHead();
        virtual rw::IListNode * GetTail();
        virtual rw::IListNode * GetNode(const unsigned int);
        virtual rw::IListNode * FindNode(const void *, rw::IComparator *);
        rw::IListNode * GetPrev(const rw::IListNode *);
        virtual bool8 IsMember(rw::IListNode *);
        virtual unsigned int GetLength();
        virtual int Append(const rw::IList *, rw::ICloner *);
        virtual int Append(const void *, rw::ICloner *);
        virtual int Prepend(const rw::IList *, rw::ICloner *);
        virtual int Prepend(const void *, rw::ICloner *);
        virtual int InsertBefore(const rw::IList *, rw::IListNode *, rw::ICloner *);
        virtual int InsertBefore(const void *, rw::IListNode *, rw::ICloner *);
        virtual int InsertAfter(const rw::IList *, rw::IListNode *, rw::ICloner *);
        virtual int InsertAfter(const void *, rw::IListNode *, rw::ICloner *);
        virtual int InsertAt(const rw::IList *, const unsigned int, rw::ICloner *);
        virtual int InsertAt(const void *, const unsigned int, rw::ICloner *);
        virtual int InsertSorted(const void *, rw::IComparator *, rw::ICloner *);
        virtual int Merge(const rw::IList *, rw::IComparator *, rw::ICloner *);
        virtual int Remove(void *, rw::IComparator *, rw::IDestructor *);
        virtual int Remove(rw::IListNode *, rw::IDestructor *);
        virtual void Clear(rw::IDestructor *);
        virtual int Reverse();
        virtual int Sort(rw::ISorter *, rw::IComparator *);
        virtual int Permute(const unsigned int *);
    protected:
        rw::SNode * LoadNewNode(const void *, rw::ICloner *);
        rw::SNode * mHead;  // 0x4
        rw::SNode * mTail;  // 0x8
        unsigned int mLength;  // 0xc
        EA::Allocator::ICoreAllocator * mAllocator;  // 0x10
        unsigned int mElementSize;  // 0x14
        unsigned int mUserAlignment;  // 0x18
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SList) == 0x1c, "rw::SList size mismatch vs pre-release PDB");
}
