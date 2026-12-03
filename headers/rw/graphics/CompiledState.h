#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/graphics/Raster.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace graphics { class BuildState; }}
#include "rw/graphics/EmbeddedState.h"
// Generated from App1.pdb TPI stream - type_index=0x626f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class CompiledState : public rw::graphics::EmbeddedState
        {
        public:
            void Release();
            void Dispatch();
            rw::ResourceDescriptor GetInstanceResourceDescriptor();
            unsigned int GetInstanceSize();
            unsigned int GetInstanceAlignment();
            rw::graphics::CompiledState * Clone(const rw::Resource *);
            rw::graphics::CompiledState * Clone(void *);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void Destruct(void *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            static rw::ResourceDescriptor GetResourceDescriptor(const rw::graphics::BuildState *);
            static unsigned int GetAlignment(const rw::graphics::BuildState *);
            static unsigned int GetSize(const rw::graphics::BuildState *);
            static rw::graphics::CompiledState * Initialize(void *, unsigned int, const rw::graphics::BuildState *);
            static rw::graphics::CompiledState * Initialize(const rw::Resource *, const rw::graphics::BuildState *);
            static rw::ResourceDescriptor D3D9GetResourceDescriptor(const rw::graphics::BuildState *, const rw::graphics::BuildState *);
            static unsigned int D3D9GetSize(const rw::graphics::BuildState *, const rw::graphics::BuildState *);
            static rw::graphics::CompiledState * D3D9Initialize(const rw::Resource *, const rw::graphics::BuildState *, const rw::graphics::BuildState *);
            static rw::graphics::CompiledState * D3D9Initialize(void *, unsigned int, const rw::graphics::BuildState *, const rw::graphics::BuildState *);
            void D3D9DispatchNoSync();
        private:
            const unsigned char * D3D9SoftStateDispatch(const unsigned char *);
            const unsigned char * D3D9RenderStateDispatch(const unsigned char *);
            const unsigned char * D3D9RenderStateDispatchNoSync(const unsigned char *);
            const unsigned char * D3D9Palette_Raster_TSS_Samp_Dispatch(const unsigned char *);
            const unsigned char * D3D9Palette_Raster_TSS_Samp_DispatchNoSync(const unsigned char *);
            CompiledState(const rw::graphics::CompiledState *);
            CompiledState();
            ~CompiledState();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CompiledState) == 0x1c, "rw::graphics::CompiledState size mismatch vs pre-release PDB");
    }
}
