#pragma once
#include "EA/Text/FontServer_FaceSource.h"
#include "EA/Text/FontServer_Face.h"
#include "EA/Text/FontDescription.h"
#include "EA/Text/FontType.h"
#include "EA/Text/Script.h"
#include "EA/Text/TextStyle.h"
#include "EA/Thread/Futex.h"
#include "eastl/fixed_hash_map_eastl__basic_string_wchar_t_eastl__allocator__EA__Text__FontServer__Face_8__d5bd764d.h"
#include "eastl/fixed_vector_EA__Text__FontServer__Face___8_1_.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace Text { class Font; }}
namespace EA { namespace Text { class FontDescription; }}
namespace eastl { class fixed_set_EA__AutoRefCount_EA__Text__Font__8_1_eastl__less_EA__AutoRefCount_EA__Text__Font_____; }
#include "EA/AutoRefCount_EA__Text__Font_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/fixed_hash_map_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_e_7fcc6f34.h"
#include "eastl/fixed_set_EA__AutoRefCount_EA__Text__Font__8_1_eastl__less_EA__AutoRefCount_EA__Text__Font_____.h"
#include "eastl/hash_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/less_EA__AutoRefCount_EA__Text__Font___.h"
// Generated from App1.pdb TPI stream - type_index=0x3aa26, size=0x2fd0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace Text {
        class GlyphCache;
    }
}
namespace EA {
    namespace Text {
        class TextStyle;
    }
}
namespace EA {
    namespace Thread {
        class Futex;
    }
}

namespace EA {
namespace Text {
class FontServer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum Option {
                kOptionNone = 0,
                kOptionOpenTypeFeatures = 1,
                kOptionSmartFallback = 2,
            };
        typedef EA::Text::FontServer_FaceSource FaceSource;
        typedef EA::Text::FontServer_Face Face;
            FontServer(const EA::Text::FontServer *);
            FontServer(EA::Allocator::ICoreAllocator *);
            virtual ~FontServer();
            void SetAllocator(EA::Allocator::ICoreAllocator *);
            virtual bool8 Init();
            virtual void SetOption(int, int);
            virtual bool8 Shutdown();
            virtual void SetDefaultGlyphCache(EA::Text::GlyphCache *);
            EA::Text::Font * CreateNewFont(EA::Text::FontServer::FaceSource *, const EA::Text::TextStyle *, bool8);
            EA::Text::Font * CreateNewFont(int);
            virtual EA::Text::Font * GetFont(const EA::Text::TextStyle *, eastl::fixed_set_EA__AutoRefCount_EA__Text__Font__8_1_eastl__less_EA__AutoRefCount_EA__Text__Font_____ *, unsigned int, wchar_t, EA::Text::Script, bool8);
            virtual EA::Text::Font * GetFont(const EA::Text::TextStyle *, EA::Text::Font * *, unsigned int, wchar_t, EA::Text::Script, bool8);
            virtual bool8 AddFont(EA::Text::Font *);
            virtual unsigned int EnumerateFonts(EA::Text::FontDescription *, unsigned int);
            virtual unsigned int AddFace(const wchar_t *, EA::Text::FontType);
            virtual unsigned int AddFace(EA::IO::IStream *, EA::Text::FontType);
            virtual unsigned int AddDirectory(const wchar_t *, const wchar_t *);
            virtual unsigned int RemoveFace(const wchar_t *);
            virtual bool8 AddSubstitution(const wchar_t *, const wchar_t *);
        protected:
            virtual int GetFontDescriptionScore(const EA::Text::FontDescription *, const EA::Text::TextStyle *);
            virtual bool8 AddFaceSource(EA::Text::FontServer::FaceSource *);
            bool8 mbInitialized;  // 0x8
            bool8 mbOTFEnabled;  // 0x9
            bool8 mbSmartFallbackEnabled;  // 0xa
            EA::Allocator::ICoreAllocator * mpCoreAllocator;  // 0xc
            EA::Text::TextStyle mTextStyleDefault;  // 0x10
            eastl::fixed_hash_map_eastl__basic_string_wchar_t_eastl__allocator__EA__Text__FontServer__Face_8_9_1_eastl__hash_eastl__basic_string_wchar_t_eastl__allocator____eastl__equal_to_eastl__basic_string_wchar_t_eastl__allocator____0_ mFaceMap;  // 0x288
            EA::Text::GlyphCache * mpGlyphCacheDefault;  // 0x2e5c
            eastl::fixed_vector_EA__Text__FontServer__Face___8_1_ mFaceArray;  // 0x2e60
            eastl::fixed_hash_map_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator__4_5_1_eastl__hash_eastl__basic_string_wchar_t_eastl__allocator____eastl__equal_to_eastl__basic_string_wchar_t_eastl__allocator____0_ mFamilySubstitutionMap;  // 0x2e94
            EA::Thread::Futex mMutex;  // 0x2fb0
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(FontServer) == 0x2fd0, "EA::Text::FontServer size mismatch vs pre-release PDB");
    }
}
