#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x63db, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class CompiledState;
    }
}
namespace rw {
    namespace graphics {
        class Mesh;
    }
}

namespace rw {
    namespace graphics {
        class MeshCompiledStateLink
        {
        public:
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int);
            static rw::graphics::MeshCompiledStateLink * Initialize(const rw::Resource *, unsigned int);
            void Release();
            rw::ResourceDescriptor GetInstanceResourceDescriptor();
            rw::graphics::MeshCompiledStateLink * Clone(const rw::Resource *);
            void SetMesh(rw::graphics::Mesh *);
            void SetCompiledState(unsigned int, rw::graphics::CompiledState *);
            rw::graphics::Mesh * GetMesh();
            unsigned int GetNumCompiledStates();
            rw::graphics::CompiledState * GetCompiledState(unsigned int);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
        private:
            MeshCompiledStateLink(const rw::graphics::MeshCompiledStateLink *);
            MeshCompiledStateLink();
            ~MeshCompiledStateLink();
            rw::graphics::Mesh * m_mesh;  // 0x0
            unsigned int m_numCompiledStates;  // 0x4
            rw::graphics::CompiledState * m_compiledStates[1];  // 0x8  (was [4] in PDB dump: dim was bytes, sizeof(rw::graphics::CompiledState *)=4)
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MeshCompiledStateLink) == 0xc, "rw::graphics::MeshCompiledStateLink size mismatch vs pre-release PDB");
    }
}
