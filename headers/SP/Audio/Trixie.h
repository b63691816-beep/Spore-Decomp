#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace XML { class XmlTextReader; }}
namespace SP { namespace Audio { class Track; }}
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__Audio__Track_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c14b, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    namespace Audio {
        class Trixie
        {
        public:
            Trixie(const SP::Audio::Trixie *);
            Trixie(void *);
            ~Trixie();
            void SetKey(const EA::ResourceMan::Key *);
            bool8 Read();
            bool8 ReadTrack(EA::XML::XmlTextReader *);
            bool8 Numeric(const char *);
            SP::Audio::Track * FindTrack(const char *);
            static bool8 Register();
        protected:
            EA::ResourceMan::Key mKey;  // 0x0
            void * mpObject;  // 0xc
            eastl::basic_string_char_eastl__allocator_ mResourceName;  // 0x10
            eastl::vector_SP__Audio__Track_eastl__sp_vector_allocator_ mTracks;  // 0x20
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Trixie) == 0x30, "SP::Audio::Trixie size mismatch vs pre-release PDB");
    }
}
