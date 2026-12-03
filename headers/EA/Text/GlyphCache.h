#pragma once
#include "EA/Thread/Futex.h"
#include "EA/Text/GlyphCache_GlyphInfo.h"
#include "EA/Text/GlyphCache_GlyphInfoHash.h"
#include "eastl/equal_to_EA__Text__GlyphCache__GlyphInfo_.h"
#include "eastl/hash_map_EA__Text__GlyphCache__GlyphInfo_EA__Text__GlyphTextureInfo_EA__Text__GlyphCache___28f08cda.h"
namespace EA { namespace Text { class Font; }}
namespace EA { namespace Text { class GlyphTextureInfo; }}
namespace EA { namespace Text { class TextureInfo; }}
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/fixed_vector_EA__Text__TextureInfo___2_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x2cc4, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace Thread {
        class Futex;
    }
}

namespace EA {
namespace Text {
class GlyphCache
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum Option {
                kOptionDefaultSize = 0,
                kOptionDefaultFormat = 1,
                kOptionAutoTextureCreate = 2,
                kOptionDoubleBuffer = 3,
                kOptionColumnCount = 99,
                kOptionColumnValueBase = 100,
            };
        typedef EA::Text::GlyphCache_GlyphInfo GlyphInfo;
        typedef EA::Text::GlyphCache_GlyphInfoHash GlyphInfoHash;
            GlyphCache(const EA::Text::GlyphCache *);
            GlyphCache(EA::Allocator::ICoreAllocator *);
            virtual ~GlyphCache();
            virtual void SetAllocator(EA::Allocator::ICoreAllocator *);
            virtual int Init(unsigned int, unsigned int);
            virtual int Shutdown();
            virtual void SetOption(int, int);
            virtual bool8 GetGlyphTextureInfo(EA::Text::Font *, unsigned short, EA::Text::GlyphTextureInfo *);
            virtual bool8 SetGlyphTextureInfo(EA::Text::Font *, unsigned short, const EA::Text::GlyphTextureInfo *);
            virtual bool8 AddGlyphTexture(EA::Text::Font *, unsigned short, const void *, unsigned int, unsigned int, unsigned int, unsigned int, EA::Text::GlyphTextureInfo *);
            virtual unsigned int CreateTexture(EA::Text::TextureInfo *) = 0;
            virtual bool8 DestroyTexture(EA::Text::TextureInfo *) = 0;
            virtual EA::Text::TextureInfo * GetTextureInfo(unsigned int);
            virtual unsigned int GetTextureInfoCount();
            virtual EA::Text::TextureInfo * AddTextureInfo(EA::Text::TextureInfo *, bool8);
            virtual bool8 ClearTexture(EA::Text::TextureInfo *);
            virtual void ClearTextureImage(void *, unsigned int, unsigned int, unsigned int);
            virtual EA::Text::TextureInfo * AllocateTextureArea(unsigned int, unsigned int, unsigned int *, unsigned int *);
            virtual bool8 BeginUpdate(EA::Text::TextureInfo *) = 0;
            virtual bool8 EndUpdate(EA::Text::TextureInfo *) = 0;
            virtual void WriteTextureArea(void *, unsigned int, unsigned int, unsigned int, unsigned int, const void *, unsigned int, unsigned int, unsigned int, unsigned int);
            virtual bool8 WriteTextureArea(EA::Text::TextureInfo *, unsigned int, unsigned int, const void *, unsigned int, unsigned int, unsigned int, unsigned int);
            virtual unsigned int GetGlyphTextureData(void *, unsigned int, bool8);
            virtual bool8 SetGlyphTextureData(const void *, unsigned int);
        protected:
            virtual bool8 TryAllocateTextureArea(unsigned int, unsigned int, EA::Text::TextureInfo *, unsigned int *, unsigned int *);
            virtual void ClearTextureInternal(EA::Text::TextureInfo *);
            EA::Allocator::ICoreAllocator * mpCoreAllocator;  // 0x8
            eastl::hash_map_EA__Text__GlyphCache__GlyphInfo_EA__Text__GlyphTextureInfo_EA__Text__GlyphCache__GlyphInfoHash_eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Allocator__EASTLCoreAllocator_0_ mGlyphTextureMap;  // 0xc
            eastl::fixed_vector_EA__Text__TextureInfo___2_1_ mTextureInfoArray;  // 0x34
            unsigned int mnTextureInfoCountMax;  // 0x50
            unsigned int mnTextureSizeDefault;  // 0x54
            unsigned int mnTextureFormatDefault;  // 0x58
            unsigned int mnColumnCountDefault;  // 0x5c
            unsigned int mnColumnWidthsDefault[64];  // 0x60  (was [256] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            bool8 mbAutoTextureCreate;  // 0x160
            bool8 mbDoubleBuffer;  // 0x161
            char mRecursionCounter;  // 0x162
            EA::Thread::Futex mMutex;  // 0x168
            EA::Thread::AtomicInt_int_ mnInitCount;  // 0x188
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(GlyphCache) == 0x190, "EA::Text::GlyphCache size mismatch vs pre-release PDB");
    }
}
