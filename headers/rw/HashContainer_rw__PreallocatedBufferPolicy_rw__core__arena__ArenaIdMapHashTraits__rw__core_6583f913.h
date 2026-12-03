#pragma once
#include "rw/HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__Index.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____; }
namespace rw { class Resource; }
namespace rw { class SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___; }
namespace rw { namespace core { namespace arena { class Arena; }}}
#include "rw/HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core_8f0c0882.h"
#include "rw/PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits_.h"
#include "rw/SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___.h"
// Generated from App1.pdb TPI stream - type_index=0x556d, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_ : private rw::PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits_
    {
    public:
        HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_(rw::PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits_::BufferPolicyDetails);
        static rw::ResourceDescriptor GetResourceDescriptor();
        static unsigned int GetSize();
        static unsigned int GetAlign();
        static rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_ * Initialize(void *, rw::PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits_::BufferPolicyDetails);
        static rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_ * Initialize(const rw::Resource *, rw::PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits_::BufferPolicyDetails);
        bool8 Empty();
        unsigned int Size();
        unsigned int Capacity();
        rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____ Begin();
        rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____ End();
        rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____ Find(const unsigned int *);
        void Insert(const rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ *);
        rw::core::arena::Arena * * operator[](const unsigned int *);
        void Erase(const rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__IteratorT_rw__SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena_____ *);
        void Erase(const unsigned int *);
        void Clear();
        void Swap(rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_ *);
    private:
        rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__Index FindIndexForKey(const unsigned int *);
        void Remove(rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__Index);
        unsigned int size;  // 0x8
    public:
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_) == 0xc, "rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_ size mismatch vs pre-release PDB");
}
