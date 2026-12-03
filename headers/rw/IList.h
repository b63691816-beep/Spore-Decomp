#pragma once
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace rw { class ICloner; }
namespace rw { class IComparator; }
namespace rw { class IDestructor; }
namespace rw { class IListNode; }
namespace rw { class ISorter; }
// Generated from App1.pdb TPI stream - type_index=0x410b0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class IList
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual void SetAllocator(EA::Allocator::ICoreAllocator *) = 0;
        virtual EA::Allocator::ICoreAllocator * GetAllocator() = 0;
        virtual void SetElementSize(unsigned int) = 0;
        virtual unsigned int GetElementSize() = 0;
        virtual void SetElementAlignment(unsigned int) = 0;
        virtual unsigned int GetElementAlignment() = 0;
        virtual void SetAllocHint(unsigned int) = 0;
        virtual unsigned int GetAllocHint() = 0;
        virtual void LockMemory(unsigned int) = 0;
        virtual void UnlockMemory() = 0;
        virtual rw::IListNode * GetHead() = 0;
        virtual rw::IListNode * GetTail() = 0;
        virtual rw::IListNode * GetNode(const unsigned int) = 0;
        virtual rw::IListNode * FindNode(const void *, rw::IComparator *) = 0;
        virtual bool8 IsMember(rw::IListNode *) = 0;
        virtual unsigned int GetLength() = 0;
        virtual int Append(const rw::IList *, rw::ICloner *) = 0;
        virtual int Append(const void *, rw::ICloner *) = 0;
        virtual int Prepend(const rw::IList *, rw::ICloner *) = 0;
        virtual int Prepend(const void *, rw::ICloner *) = 0;
        virtual int InsertBefore(const rw::IList *, rw::IListNode *, rw::ICloner *) = 0;
        virtual int InsertBefore(const void *, rw::IListNode *, rw::ICloner *) = 0;
        virtual int InsertAfter(const rw::IList *, rw::IListNode *, rw::ICloner *) = 0;
        virtual int InsertAfter(const void *, rw::IListNode *, rw::ICloner *) = 0;
        virtual int InsertAt(const rw::IList *, const unsigned int, rw::ICloner *) = 0;
        virtual int InsertAt(const void *, const unsigned int, rw::ICloner *) = 0;
        virtual int InsertSorted(const void *, rw::IComparator *, rw::ICloner *) = 0;
        virtual int Merge(const rw::IList *, rw::IComparator *, rw::ICloner *) = 0;
        virtual int Remove(void *, rw::IComparator *, rw::IDestructor *) = 0;
        virtual int Remove(rw::IListNode *, rw::IDestructor *) = 0;
        virtual void Clear(rw::IDestructor *) = 0;
        virtual int Reverse() = 0;
        virtual int Sort(rw::ISorter *, rw::IComparator *) = 0;
        virtual int Permute(const unsigned int *) = 0;
        virtual ~IList();
        IList(const rw::IList *);
        IList();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(IList) == 0x4, "rw::IList size mismatch vs pre-release PDB");
}
