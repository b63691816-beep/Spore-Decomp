#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace XML { class XmlTextReader; }}
namespace SP { namespace Audio { class PixieSlot; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__Audio__PixieSlot_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5bf90, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    namespace Audio {
        class Pixie
        {
        public:
            Pixie(const SP::Audio::Pixie *);
            Pixie(void *);
            ~Pixie();
            void SetKey(const EA::ResourceMan::Key *);
            bool8 Read();
            SP::Audio::PixieSlot * FindSlot(const char *);
            SP::Audio::PixieSlot * FindSlot(int);
            static bool8 Register();
        protected:
            bool8 ReadSlot(EA::XML::XmlTextReader *);
            bool8 ReadItem(EA::XML::XmlTextReader *, SP::Audio::PixieSlot *);
            bool8 GetToken(eastl::basic_string_char_eastl__allocator_ *, eastl::basic_string_char_eastl__allocator_ *);
            EA::ResourceMan::Key mKey;  // 0x0
            void * mpObject;  // 0xc
            eastl::basic_string_char_eastl__allocator_ mResourceName;  // 0x10
            eastl::vector_SP__Audio__PixieSlot_eastl__sp_vector_allocator_ mSlots;  // 0x20
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Pixie) == 0x30, "SP::Audio::Pixie size mismatch vs pre-release PDB");
    }
}
