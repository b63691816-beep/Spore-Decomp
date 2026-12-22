#pragma once
namespace rw { namespace graphics { class EmbeddedMesh; }}
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace graphics { class BuildState; }}
namespace rw { namespace graphics { class EmbeddedState; }}
namespace rw { namespace graphics { class Mesh; }}
// Generated from App1.pdb TPI stream - type_index=0x628b, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class RenderObject
        {
        public:
        class EmbeddedObjectIterator
            {
            public:
                rw::graphics::EmbeddedState * GetEmbeddedState();
                rw::graphics::EmbeddedMesh * GetEmbeddedMesh();
                unsigned int Next();
                EmbeddedObjectIterator(const unsigned char *, const unsigned char *);
                EmbeddedObjectIterator(const rw::graphics::RenderObject::EmbeddedObjectIterator *);
                EmbeddedObjectIterator();
            private:
                unsigned char * m_data;  // 0x0
                unsigned char * m_dataEnd;  // 0x4
            };
            void Release();
            void Dispatch();
            unsigned int GetNumEmbeddedObjects();
            rw::graphics::RenderObject::EmbeddedObjectIterator GetIterator();
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, const rw::graphics::Mesh * *, const rw::graphics::BuildState * *, unsigned int);
            static unsigned int GetAlignment(unsigned int, const rw::graphics::Mesh * *, const rw::graphics::BuildState * *, unsigned int);
            static unsigned int GetSize(unsigned int, const rw::graphics::Mesh * *, const rw::graphics::BuildState * *, unsigned int);
            static rw::graphics::RenderObject * Initialize(const rw::Resource *, unsigned int, const rw::graphics::Mesh * *, const rw::graphics::BuildState * *, unsigned int);
            static rw::graphics::RenderObject * Initialize(void *, unsigned int, unsigned int, const rw::graphics::Mesh * *, const rw::graphics::BuildState * *, unsigned int);
        private:
            const rw::graphics::EmbeddedState * D3D9GetFirstEmbeddedState();
            static void Destruct(void *);
            unsigned int m_flags;  // 0x0
            unsigned int m_numMeshes;  // 0x4
            unsigned int m_additionalSoftStateSync;  // 0x8
            unsigned int m_additionalRenderStateSync[7];  // 0xc  (was [28] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int m_additionalRasterPaletteSync;  // 0x28
            unsigned int m_additionalTextureStageStateSync[17];  // 0x2c  (was [68] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int m_additionalSamplerStateSync[17];  // 0x70  (was [68] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            const unsigned char * m_end;  // 0xb4
        };

        static_assert(sizeof(RenderObject) == 0xb8, "rw::graphics::RenderObject size mismatch vs pre-release PDB");
    }
}
