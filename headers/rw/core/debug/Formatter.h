#pragma once
namespace rw { namespace core { namespace debug { class Channel; }}}
#include "rw/core/debug/IFormatter.h"
// Generated from App1.pdb TPI stream - type_index=0x5f4eb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace debug {
            class Formatter : public rw::core::debug::IFormatter
            {
            public:
                virtual bool8 Format(char *, unsigned int, rw::core::debug::Channel *, const char *, char *);
                Formatter(const rw::core::debug::Formatter *);
                Formatter();
            };

            static_assert(sizeof(Formatter) == 0x4, "rw::core::debug::Formatter size mismatch vs pre-release PDB");
        }
    }
}
