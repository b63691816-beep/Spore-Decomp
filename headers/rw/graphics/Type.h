#pragma once
#include "rw/graphics/TypeDescription.h"
// Generated from App1.pdb TPI stream - type_index=0x633f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Type
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual const char * GetName() = 0;
            virtual unsigned int GetSize() = 0;
            virtual unsigned int ToString(const void *, char *, unsigned int) = 0;
            virtual const rw::graphics::TypeDescription GetTypeDescription() = 0;
            Type(const rw::graphics::Type *);
            Type();
        };

        static_assert(sizeof(Type) == 0x4, "rw::graphics::Type size mismatch vs pre-release PDB");
    }
}
