#pragma once
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/AutoRefCount_SP__cStaticBuffer_.h"
#include "EA/AutoRefCount_SP__cEffectsModel_.h"
#include "EA/Swarm/tBufferFormat.h"
#include "SP/cEffectsRenderer_cTextureParticleSet.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cBoundingBox.h"
#include "eastl/sp_vector_allocator.h"
namespace eastl { class pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___; }
#include "eastl/pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___.h"
// Generated from App1.pdb TPI stream - type_index=0x46448, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_eastl__pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet____eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___ * mpBegin;  // 0x0
        eastl::pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___ * mpEnd;  // 0x4
        eastl::pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___ * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_eastl__pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet____eastl__sp_vector_allocator_(const eastl::VectorBase_eastl__pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet____eastl__sp_vector_allocator_ *);
        VectorBase_eastl__pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet____eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_eastl__pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet____eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_eastl__pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet____eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        eastl::pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___ * DoAllocate(unsigned int);
        void DoFree(eastl::pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_eastl__pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet____eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_eastl__pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet____eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
