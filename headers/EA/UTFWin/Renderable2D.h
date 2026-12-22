#pragma once
namespace EA { namespace Drawing { class Vertex2D; }}
namespace EA { namespace UTFWin { class Renderable2DPart; }}
namespace EA { namespace UTFWin { class Renderable2DTextGlyphInfo; }}
namespace EA { namespace UTFWin { class Renderable2DTextSpan; }}
namespace EA { namespace UTFWin { class RenderContext; }}
#include "EA/Thread/AtomicInt_int_.h"
#include "EA/UTFWin/IRenderable2D.h"
#include "eastl/pair_EA__UTFWin__Renderable2DTextSpan___EA__UTFWin__Renderable2DTextSpan___.h"
#include "eastl/pair_EA__UTFWin__Renderable2DTextGlyphInfo___EA__UTFWin__Renderable2DTextGlyphInfo___.h"
#include "eastl/pair_EA__UTFWin__Renderable2DPart___EA__UTFWin__Renderable2DPart___.h"
#include "eastl/pair_EA__Drawing__Vertex2D___EA__Drawing__Vertex2D___.h"
// Generated from App1.pdb TPI stream - type_index=0x55851, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
class Renderable2D : public EA::UTFWin::IRenderable2D
        {
        private:
            Renderable2D(const EA::UTFWin::Renderable2D *);
            Renderable2D();
        public:
        class Buffer_EA__UTFWin__Renderable2DTextSpan_ : public eastl::pair_EA__UTFWin__Renderable2DTextSpan___EA__UTFWin__Renderable2DTextSpan___
            {
            public:
                EA::UTFWin::Renderable2DTextSpan * begin();
                EA::UTFWin::Renderable2DTextSpan * end();
                unsigned int size();
                bool8 empty();
                EA::UTFWin::Renderable2DTextSpan * operator[](unsigned int);
                Buffer_EA__UTFWin__Renderable2DTextSpan_();
            };
        class Buffer_EA__UTFWin__Renderable2DTextGlyphInfo_ : public eastl::pair_EA__UTFWin__Renderable2DTextGlyphInfo___EA__UTFWin__Renderable2DTextGlyphInfo___
            {
            public:
                EA::UTFWin::Renderable2DTextGlyphInfo * begin();
                EA::UTFWin::Renderable2DTextGlyphInfo * end();
                unsigned int size();
                bool8 empty();
                EA::UTFWin::Renderable2DTextGlyphInfo * operator[](unsigned int);
                Buffer_EA__UTFWin__Renderable2DTextGlyphInfo_();
            };
        class Buffer_EA__UTFWin__Renderable2DPart_ : public eastl::pair_EA__UTFWin__Renderable2DPart___EA__UTFWin__Renderable2DPart___
            {
            public:
                EA::UTFWin::Renderable2DPart * begin();
                EA::UTFWin::Renderable2DPart * end();
                unsigned int size();
                bool8 empty();
                EA::UTFWin::Renderable2DPart * operator[](unsigned int);
                Buffer_EA__UTFWin__Renderable2DPart_();
            };
        class Buffer_EA__Drawing__Vertex2D_ : public eastl::pair_EA__Drawing__Vertex2D___EA__Drawing__Vertex2D___
            {
            public:
                EA::Drawing::Vertex2D * begin();
                EA::Drawing::Vertex2D * end();
                unsigned int size();
                bool8 empty();
                EA::Drawing::Vertex2D * operator[](unsigned int);
                Buffer_EA__Drawing__Vertex2D_();
            };
            virtual ~Renderable2D();
            void ReleaseResources();
            virtual int AddRef();
            virtual int Release();
            virtual void Render(EA::UTFWin::RenderContext *);
        private:
            EA::UTFWin::Renderable2D::Buffer_EA__UTFWin__Renderable2DPart_ mParts;  // 0x4
            EA::UTFWin::Renderable2D::Buffer_EA__Drawing__Vertex2D_ mVerts;  // 0xc
            EA::UTFWin::Renderable2D::Buffer_EA__UTFWin__Renderable2DTextSpan_ mTextSpans;  // 0x14
            EA::UTFWin::Renderable2D::Buffer_EA__UTFWin__Renderable2DTextGlyphInfo_ mGlyphInfos;  // 0x1c
            void * mMemoryBuffer;  // 0x24
            EA::Thread::AtomicInt_int_ mRefCount;  // 0x28
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(Renderable2D) == 0x2c, "EA::UTFWin::Renderable2D size mismatch vs pre-release PDB");
    }
}
