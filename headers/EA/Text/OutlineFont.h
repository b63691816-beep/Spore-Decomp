#pragma once
#include "EA/Text/OTFClassDefFormat1.h"
#include "EA/Text/OTFClassDefFormat2.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Effect.h"
#include "EA/Text/Script.h"
#include "EA/Text/Smooth.h"
#include "EA/Text/FontType.h"
#include "EA/Text/FontDescription.h"
#include "EA/Text/FontMetrics.h"
#include "EA/Text/OTF.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace Text { class GlyphMetrics; }}
namespace EA { namespace Text { class Kerning; }}
#include "EA/Text/Font.h"
#include "eastl/equal_to_unsigned_short_.h"
#include "eastl/hash_map_unsigned_short_EA__Text__GlyphMetrics_eastl__hash_unsigned_int__eastl__equal_to_u_5ef78508.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x50d70, size=0x2d8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class FontDescription;
    }
}
namespace EA {
    namespace Text {
        class FontMetrics;
    }
}
namespace EA {
    namespace Text {
        class OTF;
    }
}
class InputStream_t;
class sfntClass;
class tag_T2K;
class tsiMemObject;

namespace EA {
    namespace Text {
        class OutlineFont : public EA::Text::Font
        {
        public:
            OutlineFont(const EA::Text::OutlineFont *);
            OutlineFont(EA::Allocator::ICoreAllocator *);
            virtual ~OutlineFont();
            virtual void SetAllocator(EA::Allocator::ICoreAllocator *);
            virtual EA::Text::Font::BitmapFormat GetBitmapFormat();
            virtual EA::Text::FontType GetFontType();
            virtual bool8 GetFontDescription(EA::Text::FontDescription *);
            virtual bool8 GetFontMetrics(EA::Text::FontMetrics *);
            virtual bool8 GetGlyphMetrics(unsigned short, EA::Text::GlyphMetrics *);
            virtual unsigned int GetGlyphIds(const wchar_t *, unsigned int, unsigned short *, bool8, const unsigned int);
            virtual bool8 IsCharSupported(wchar_t, EA::Text::Script);
            virtual bool8 GetKerning(unsigned short, unsigned short, EA::Text::Kerning *, int, bool8);
            virtual float GetSize();
            virtual bool8 SetTransform(float, float, float);
            virtual bool8 SetTransform(float, float, float, float);
            virtual bool8 RenderGlyphBitmap(const EA::Text::Font::GlyphBitmap * *, unsigned short, unsigned int, float, float);
            virtual void DoneGlyphBitmap(const EA::Text::Font::GlyphBitmap *);
            virtual EA::Text::OTF * GetOTF();
            virtual bool8 Open(const void *, unsigned int, int);
            virtual bool8 Open(EA::IO::IStream *, int);
            virtual bool8 Close();
            virtual void SetOption(int, int);
            virtual void SetSmoothing(EA::Text::Smooth);
            virtual void SetEffect(EA::Text::Effect, float, float, unsigned int, unsigned int, unsigned int);
        protected:
            bool8 OpenInternal(int);
            void GetCurrentGlyphMetrics(EA::Text::GlyphMetrics *);
            void AddTextEffects();
            EA::Text::FontDescription mFontDescription;  // 0x48
            EA::Text::FontMetrics mFontMetrics;  // 0xbc
            eastl::hash_map_unsigned_short_EA__Text__GlyphMetrics_eastl__hash_unsigned_int__eastl__equal_to_unsigned_short__EA__Allocator__EASTLCoreAllocator_0_ mGlyphMetricsMap;  // 0x100
            EA::Text::Font::GlyphBitmap mGlyphBitmap;  // 0x128
            unsigned int mnRenderCount;  // 0x150
            tsiMemObject * mpFFMemObject;  // 0x154
            InputStream_t * mpFFInputStream;  // 0x158
            sfntClass * mpFFFont;  // 0x15c
            tag_T2K * mpFFT2K;  // 0x160
            int mnFFError;  // 0x164
            bool8 mbEnabledOTF;  // 0x168
            EA::Text::OTF mOTF;  // 0x170
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(OutlineFont) == 0x2d8, "EA::Text::OutlineFont size mismatch vs pre-release PDB");
    }
}
