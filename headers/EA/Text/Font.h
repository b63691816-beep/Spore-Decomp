#pragma once
#include "EA/Text/FontType.h"
#include "EA/Text/Script.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Thread/Futex.h"
namespace EA { namespace Text { class FontDescription; }}
namespace EA { namespace Text { class FontMetrics; }}
namespace EA { namespace Text { class GlyphMetrics; }}
namespace EA { namespace Text { class Kerning; }}
namespace EA { namespace Text { class OTF; }}
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/bitset_64_.h"
// Generated from App1.pdb TPI stream - type_index=0x3aa71, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace IO {
        class IStream;
    }
}
namespace EA {
    namespace Thread {
        class Futex;
    }
}

namespace EA {
    namespace Text {
        class Font
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum RenderFlags {
                kRFNone = 0,
                kRFUnicodeId = 1,
                kRFDefault = 0,
            };
        enum Option {
                kOptionNone = 0,
                kOptionOpenTypeFeatures = 1,
            };
        enum BitmapFormat {
                kBFNone = 0,
                kBFMonochrome = 1,
                kBFGrayscale = 8,
                kBFARGB = 32,
            };
        class GlyphRepresentation
            {
            public:
                unsigned int mnWidth;  // 0x0
                unsigned int mnHeight;  // 0x4
                EA::Text::GlyphMetrics mGlyphMetrics;  // 0x8
                const void * mpData;  // 0x1c
                EA::Text::Font::BitmapFormat mBitmapFormat;  // 0x20
                unsigned int mnStride;  // 0x24
            };
        class GlyphBitmap : public EA::Text::Font::GlyphRepresentation
            {
            };
            Font(const EA::Text::Font *);
            Font(EA::Allocator::ICoreAllocator *);
            virtual ~Font();
            virtual void SetAllocator(EA::Allocator::ICoreAllocator *);
            virtual int AddRef();
            virtual int Release();
            virtual void * GetUserData();
            virtual void SetUserData(void *);
            virtual EA::IO::IStream * GetStream();
            virtual bool8 Close() = 0;
            virtual void SetOption(int, int);
            virtual EA::Text::Font::BitmapFormat GetBitmapFormat() = 0;
            virtual EA::Text::FontType GetFontType() = 0;
            virtual bool8 GetFontDescription(EA::Text::FontDescription *) = 0;
            virtual bool8 GetFontMetrics(EA::Text::FontMetrics *) = 0;
            virtual bool8 GetGlyphMetrics(unsigned short, EA::Text::GlyphMetrics *) = 0;
            virtual unsigned int GetGlyphIds(const wchar_t *, unsigned int, unsigned short *, bool8, const unsigned int) = 0;
            virtual bool8 IsCharSupported(wchar_t, EA::Text::Script) = 0;
            virtual bool8 GetKerning(unsigned short, unsigned short, EA::Text::Kerning *, int, bool8) = 0;
            virtual float GetSize() = 0;
            virtual bool8 SetTransform(float, float, float) = 0;
            virtual bool8 SetTransform(float, float, float, float) = 0;
            virtual bool8 RenderGlyphBitmap(const EA::Text::Font::GlyphBitmap * *, unsigned short, unsigned int, float, float) = 0;
            virtual void DoneGlyphBitmap(const EA::Text::Font::GlyphBitmap *) = 0;
            virtual EA::Text::OTF * GetOTF() = 0;
        protected:
            void SetupSupportedScriptSet();
            EA::Allocator::ICoreAllocator * mpCoreAllocator;  // 0x8
            void * mpUserData;  // 0xc
            EA::IO::IStream * mpStream;  // 0x10
            unsigned short mReplacementGlyphId;  // 0x14
            eastl::bitset_64_ mSupportedScriptSet;  // 0x18
            EA::Thread::AtomicInt_int_ mRefCount;  // 0x20
            EA::Thread::Futex mMutex;  // 0x28
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Font) == 0x48, "EA::Text::Font size mismatch vs pre-release PDB");
    }
}
