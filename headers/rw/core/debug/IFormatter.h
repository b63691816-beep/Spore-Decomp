#pragma once
namespace rw { namespace core { namespace debug { class Channel; }}}
// Generated from App1.pdb TPI stream - type_index=0x4b14, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace debug {
            class IFormatter
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                static void * operator new(size_t);
                static void operator delete(void *);
                virtual bool8 Format(char *, unsigned int, rw::core::debug::Channel *, const char *, char *) = 0;
                IFormatter(const rw::core::debug::IFormatter *);
                IFormatter();
            };

            static_assert(sizeof(IFormatter) == 0x4, "rw::core::debug::IFormatter size mismatch vs pre-release PDB");
        }
    }
}
