#pragma once
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Script.h"
#include "EA/Text/FontType.h"
#include "EA/Text/FontDescription.h"
#include "EA/Text/FontMetrics.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace Text { class BmpTextureInfo; }}
namespace EA { namespace Text { class GlyphMetrics; }}
namespace EA { namespace Text { class Kerning; }}
namespace EA { namespace Text { class OTF; }}
#include "EA/Text/Font.h"
#include "eastl/equal_to_unsigned_short_.h"
#include "eastl/fixed_vector_EA__Text__BmpTextureInfo___4_1_.h"
#include "eastl/hash_map_unsigned_short_EA__Text__BmpGlyphMetrics_eastl__hash_unsigned_int__eastl__equal_t_0888a410.h"
#include "eastl/hash_map_unsigned_short_EA__Text__GlyphMetrics_eastl__hash_unsigned_int__eastl__equal_to_u_5ef78508.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/less_eastl__pair_unsigned_short_unsigned_short___.h"
#include "eastl/less_wchar_t_.h"
#include "eastl/map_eastl__pair_unsigned_short_unsigned_short__EA__Text__Kerning_eastl__less_eastl__pair_u_6be7bb05.h"
#include "eastl/map_wchar_t_unsigned_short_eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/pair_unsigned_short_unsigned_short_.h"
// Generated from App1.pdb TPI stream - type_index=0x167d7, size=0x1f0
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
        class GlyphCache;
    }
}

namespace EA {
    namespace Text {
        class BmpFont : public EA::Text::Font
        {
        public:
            BmpFont(const EA::Text::BmpFont *);
            BmpFont(EA::Allocator::ICoreAllocator *);
            virtual ~BmpFont();
            virtual void SetAllocator(EA::Allocator::ICoreAllocator *);
            virtual bool8 Open(EA::IO::IStream * *, unsigned int);
            virtual bool8 Close();
            virtual EA::Text::FontType GetFontType();
            virtual EA::Text::GlyphCache * GetGlyphCache();
            virtual void SetGlyphCache(EA::Text::GlyphCache *);
            virtual bool8 GetFontDescription(EA::Text::FontDescription *);
            virtual bool8 GetFontMetrics(EA::Text::FontMetrics *);
            virtual EA::Text::Font::BitmapFormat GetBitmapFormat();
            virtual unsigned int GetTextureCount();
            virtual EA::Text::BmpTextureInfo * GetBitmapTextureInfo(unsigned int);
            virtual bool8 ReadBmpTexture(EA::IO::IStream *, unsigned int);
            virtual bool8 GetGlyphMetrics(unsigned short, EA::Text::GlyphMetrics *);
            virtual unsigned int GetGlyphIds(const wchar_t *, unsigned int, unsigned short *, bool8, const unsigned int);
            virtual float GetSize();
            virtual bool8 SetTransform(float, float, float);
            virtual bool8 SetTransform(float, float, float, float);
            virtual bool8 RenderGlyphBitmap(const EA::Text::Font::GlyphBitmap * *, unsigned short, unsigned int, float, float);
            virtual void DoneGlyphBitmap(const EA::Text::Font::GlyphBitmap *);
            virtual EA::Text::OTF * GetOTF();
            virtual bool8 IsCharSupported(wchar_t, EA::Text::Script);
            virtual bool8 GetKerning(unsigned short, unsigned short, EA::Text::Kerning *, int, bool8);
        protected:
            bool8 ReadBmpFontInfo(EA::IO::IStream *);
            EA::Text::FontDescription mFontDescription;  // 0x48
            EA::Text::FontMetrics mFontMetrics;  // 0xbc
            EA::Text::Font::GlyphBitmap mGlyphBitmap;  // 0x100
            eastl::hash_map_unsigned_short_EA__Text__GlyphMetrics_eastl__hash_unsigned_int__eastl__equal_to_unsigned_short__EA__Allocator__EASTLCoreAllocator_0_ mGlyphMetricsMap;  // 0x128
            eastl::hash_map_unsigned_short_EA__Text__BmpGlyphMetrics_eastl__hash_unsigned_int__eastl__equal_to_unsigned_short__EA__Allocator__EASTLCoreAllocator_0_ mBmpGlyphMetricsMap;  // 0x150
            eastl::map_eastl__pair_unsigned_short_unsigned_short__EA__Text__Kerning_eastl__less_eastl__pair_unsigned_short_unsigned_short____EA__Allocator__EASTLCoreAllocator_ mKerningMap;  // 0x178
            eastl::fixed_vector_EA__Text__BmpTextureInfo___4_1_ mTextureInfoArray;  // 0x19c
            eastl::map_wchar_t_unsigned_short_eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_ mCharGlyphMap;  // 0x1c0
            EA::Text::GlyphCache * mpGlyphCache;  // 0x1e4
            bool8 mbSystemMemoryCopy;  // 0x1e8
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(BmpFont) == 0x1f0, "EA::Text::BmpFont size mismatch vs pre-release PDB");
    }
}
