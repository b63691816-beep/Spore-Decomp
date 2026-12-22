#pragma once
#include "rw/movie/SUBTITLE_JUSTIFICATION.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace rw { namespace movie { class SubtitleRenderable; }}
// Generated from App1.pdb TPI stream - type_index=0x41056, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class ISubtitleRenderer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~ISubtitleRenderer();
            virtual void Init(EA::Allocator::ICoreAllocator *) = 0;
            virtual void SetSubtitlePositionX(float) = 0;
            virtual void SetSubtitlePositionY(float) = 0;
            virtual void SetSubtitlePositionZ(float) = 0;
            virtual float GetSubtitlePositionX() = 0;
            virtual float GetSubtitlePositionY() = 0;
            virtual float GetSubtitlePositionZ() = 0;
            virtual void SetSubtitleBoudningBoxWidth(float) = 0;
            virtual void SetSubtitleBoudningBoxHeight(float) = 0;
            virtual float GetSubtitleBoudningBoxWidth() = 0;
            virtual float GetSubtitleBoudningBoxHeight() = 0;
            virtual void SetVideoPositionX(float) = 0;
            virtual void SetVideoPositionY(float) = 0;
            virtual void SetVideoPositionZ(float) = 0;
            virtual float GetVideoPositionX() = 0;
            virtual float GetVideoPositionY() = 0;
            virtual float GetVideoPositionZ() = 0;
            virtual void SetScaleX(float) = 0;
            virtual void SetScaleY(float) = 0;
            virtual float GetScaleX() = 0;
            virtual float GetScaleY() = 0;
            virtual void SetXJustification(rw::movie::SUBTITLE_JUSTIFICATION) = 0;
            virtual void SetYJustification(rw::movie::SUBTITLE_JUSTIFICATION) = 0;
            virtual rw::movie::SUBTITLE_JUSTIFICATION GetXJustification() = 0;
            virtual rw::movie::SUBTITLE_JUSTIFICATION GetYJustification() = 0;
            virtual void Render(rw::movie::SubtitleRenderable *) = 0;
            ISubtitleRenderer(const rw::movie::ISubtitleRenderer *);
            ISubtitleRenderer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ISubtitleRenderer) == 0x4, "rw::movie::ISubtitleRenderer size mismatch vs pre-release PDB");
    }
}
