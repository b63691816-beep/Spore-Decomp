#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_; }
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace graphics { class RenderObject; }}
#include "rw/FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_.h"
// Generated from App1.pdb TPI stream - type_index=0x62f6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class RenderObjectContainer
        {
        public:
            static const unsigned int INVALID_RENDEROBJECT_INDEX;  // static const/member (value not captured)
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int);
            static rw::ResourceDescriptor GetResourceDescriptor(const rw::graphics::RenderObjectContainer *);
            static rw::graphics::RenderObjectContainer * Initialize(const rw::Resource *, rw::graphics::RenderObject * *, unsigned int);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void Destruct(void *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            void Dispatch();
            unsigned int GetFirstValidRenderObject();
            void SetActiveRenderObject(unsigned int);
            unsigned int GetActiveRenderObject();
            unsigned int GetNumRenderObjects();
            rw::graphics::RenderObject * GetRenderObject(unsigned int);
        private:
            RenderObjectContainer();
            ~RenderObjectContainer();
            unsigned int m_activeRenderObject;  // 0x0
            rw::FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_ * GetRenderObjectPtrVec();
            const rw::FixedVector_rw__graphics__RenderObject___rw__graphics__RenderObjectPtrMemoryDumpTraits_ * GetRenderObjectPtrVec() const;
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RenderObjectContainer) == 0x4, "rw::graphics::RenderObjectContainer size mismatch vs pre-release PDB");
    }
}
