#pragma once
#include "rw/graphics/TypeDescription.h"
#include "rw/graphics/Type.h"
// Generated from App1.pdb TPI stream - type_index=0x6351, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Member;
    }
}

namespace rw {
    namespace graphics {
        class Structure : public rw::graphics::Type
        {
        public:
            Structure(const rw::graphics::Structure *);
            Structure(const char *, int, const rw::graphics::Member *);
            virtual const char * GetName();
            virtual unsigned int GetSize();
            virtual unsigned int ToString(const void *, char *, unsigned int);
            unsigned int GetNumMembers();
            const rw::graphics::Member * GetMember(const char *);
            const rw::graphics::Member * GetMember(unsigned int);
            virtual const rw::graphics::TypeDescription GetTypeDescription();
        private:
            const char * mpName;  // 0x4
            unsigned int mNumMembers;  // 0x8
            const rw::graphics::Member * mpMembers;  // 0xc
            unsigned int mSize;  // 0x10
        };

        static_assert(sizeof(Structure) == 0x14, "rw::graphics::Structure size mismatch vs pre-release PDB");
    }
}
