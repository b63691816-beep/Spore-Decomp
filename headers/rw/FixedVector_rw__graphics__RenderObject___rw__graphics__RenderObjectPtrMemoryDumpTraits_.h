#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace graphics { class RenderObject; }}
// Generated from App1.pdb TPI stream - type_index=0x6318, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_
    {
    public:
        static rw::ResourceDescriptor GetResourceDescriptor(unsigned int);
        static rw::ResourceDescriptor GetResourceDescriptor(rw::graphics::RenderObject * *, rw::graphics::RenderObject * *);
        static rw::ResourceDescriptor GetResourceDescriptor(const rw::FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_ *);
        static rw::FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_ * Initialize(const rw::Resource *, unsigned int);
        static rw::FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_ * Initialize(const rw::Resource *, rw::graphics::RenderObject * *, rw::graphics::RenderObject * *);
        void Release();
        unsigned int GetNumEntries();
        rw::graphics::RenderObject * * operator[](unsigned int);
        rw::graphics::RenderObject * * operator[](unsigned int) const;
        rw::graphics::RenderObject * * At(unsigned int);
        rw::graphics::RenderObject * * At(unsigned int) const;
        rw::graphics::RenderObject * * Begin();
        rw::graphics::RenderObject * * Begin() const;
        rw::graphics::RenderObject * * End();
        rw::graphics::RenderObject * * End() const;
        static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
        static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
        static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        static void Destruct(void *);
    private:
        FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_(unsigned int);
        FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_(rw::graphics::RenderObject * *, rw::graphics::RenderObject * *);
        FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_(const rw::FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_ *);
        ~FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_();
        unsigned int m_size;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_) == 0x4, "rw::FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_ size mismatch vs pre-release PDB");
}
