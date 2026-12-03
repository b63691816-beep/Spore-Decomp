#pragma once
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Script.h"
#include "EA/Text/FontType.h"
#include "EA/Text/FontDescription.h"
#include "EA/Text/FontMetrics.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace Text { class GlyphMetrics; }}
namespace EA { namespace Text { class Kerning; }}
namespace EA { namespace Text { class OTF; }}
#include "EA/Text/Font.h"
#include "eastl/equal_to_unsigned_short_.h"
#include "eastl/hash_map_unsigned_short_EA__Text__GlyphMetrics_eastl__hash_unsigned_int__eastl__equal_to_u_5ef78508.h"
#include "eastl/hash_map_unsigned_short_EA__Text__PolygonGlyphPtr_eastl__hash_unsigned_int__eastl__equal_t_a06ba6b4.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/less_wchar_t_.h"
#include "eastl/map_wchar_t_unsigned_short_eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x50d42, size=0x1a0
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
        class PolygonFont : public EA::Text::Font
        {
        public:
        enum Option {
                kOptionUserGlyphInfo = 301,
            };
            PolygonFont(const EA::Text::PolygonFont *);
            PolygonFont(EA::Allocator::ICoreAllocator *);
            virtual ~PolygonFont();
            virtual void SetAllocator(EA::Allocator::ICoreAllocator *);
            virtual void SetOption(int, int);
            virtual bool8 Open(const void *, unsigned int);
            virtual bool8 Open(EA::IO::IStream *);
            virtual bool8 Close();
            virtual EA::Text::Font::BitmapFormat GetBitmapFormat();
            virtual EA::Text::FontType GetFontType();
            virtual EA::Text::OTF * GetOTF();
            virtual bool8 GetFontDescription(EA::Text::FontDescription *);
            virtual bool8 GetFontMetrics(EA::Text::FontMetrics *);
            virtual bool8 GetGlyphMetrics(unsigned short, EA::Text::GlyphMetrics *);
            virtual unsigned int GetGlyphIds(const wchar_t *, unsigned int, unsigned short *, bool8, const unsigned int);
            virtual float GetSize();
            virtual bool8 SetTransform(float, float, float);
            virtual bool8 SetTransform(float, float, float, float);
            virtual void SetUserGlyphInfo(unsigned short, void *);
            virtual bool8 RenderGlyphBitmap(const EA::Text::Font::GlyphBitmap * *, unsigned short, unsigned int, float, float);
            virtual void DoneGlyphBitmap(const EA::Text::Font::GlyphBitmap *);
            virtual bool8 IsCharSupported(wchar_t, EA::Text::Script);
            virtual bool8 GetKerning(unsigned short, unsigned short, EA::Text::Kerning *, int, bool8);
        protected:
            bool8 mbUserGlyphInfo;  // 0x48
            EA::Text::FontDescription mFontDescription;  // 0x4c
            EA::Text::FontMetrics mFontMetrics;  // 0xc0
            EA::Text::Font::GlyphBitmap mGlyphBitmap;  // 0x104
            eastl::hash_map_unsigned_short_EA__Text__GlyphMetrics_eastl__hash_unsigned_int__eastl__equal_to_unsigned_short__EA__Allocator__EASTLCoreAllocator_0_ mGlyphMetricsMap;  // 0x12c
            eastl::hash_map_unsigned_short_EA__Text__PolygonGlyphPtr_eastl__hash_unsigned_int__eastl__equal_to_unsigned_short__EA__Allocator__EASTLCoreAllocator_0_ mPolygonGlyphMap;  // 0x154
            eastl::map_wchar_t_unsigned_short_eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_ mCharGlyphMap;  // 0x17c
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PolygonFont) == 0x1a0, "EA::Text::PolygonFont size mismatch vs pre-release PDB");
    }
}
