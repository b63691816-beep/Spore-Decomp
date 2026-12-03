#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x5e8a, size=0x400
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class RwRGBATag;

namespace rw {
    namespace graphics {
        class Palette
        {
        public:
        enum LockFlags {
                LOCKFLAGS_READ = 1,
                LOCKFLAGS_WRITE = 2,
                LOCKFLAGS_READWRITE = 3,
                LOCKFLAGS_FORCEENUMSIZEINT = 2147483647,
            };
        class Locked
            {
            public:
                rw::graphics::Palette * palette;  // 0x0
                void * paletteData;  // 0x4
                rw::graphics::Palette::LockFlags lockFlags;  // 0x8
            };
        enum Format {
                FORMAT_NA = -1,
                FORMAT_8888 = 1,
                FORMAT_555 = -1,
                FORMAT_1555 = -1,
                FORMAT_565 = -1,
                FORMAT_4444 = -1,
                FORMAT_16 = -1,
                FORMAT_888 = -1,
                FORMAT_24 = -1,
                FORMAT_32 = -1,
                FORMAT_FORCEENUMSIZEINT = 2147483647,
            };
        enum Dx9 {
                DX9_ENTRIES = 256,
            };
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned short, rw::graphics::Palette::Format, unsigned int);
            static unsigned int GetAlignment(unsigned short, rw::graphics::Palette::Format, unsigned int);
            static unsigned int GetSize(unsigned short, rw::graphics::Palette::Format, unsigned int);
            static rw::graphics::Palette * Initialize(const rw::Resource *, unsigned short, rw::graphics::Palette::Format, unsigned int);
            static rw::graphics::Palette * Initialize(void *, unsigned int, unsigned short, rw::graphics::Palette::Format, unsigned int);
            void Release();
            unsigned short GetLength();
            unsigned char GetDepth();
            int GetFormat();
            rw::graphics::Palette * Lock(rw::graphics::Palette::LockFlags, rw::graphics::Palette::Locked *);
            rw::graphics::Palette * Unlock(rw::graphics::Palette::Locked *);
            unsigned int Fill(const void *);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            RwRGBATag entries[256];  // 0x0  (was [1024] in PDB dump: dim was bytes, sizeof(RwRGBATag)=4)
        private:
            Palette(const rw::graphics::Palette *);
            Palette();
            ~Palette();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Palette) == 0x400, "rw::graphics::Palette size mismatch vs pre-release PDB");
    }
}
