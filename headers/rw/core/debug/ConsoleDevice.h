#pragma once
#include "rw/core/debug/Device.h"
// Generated from App1.pdb TPI stream - type_index=0x4150b, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace debug {
            class ConsoleDevice : public rw::core::debug::Device
            {
            public:
                ConsoleDevice(const rw::core::debug::ConsoleDevice *);
                ConsoleDevice(unsigned int, unsigned int);
                ConsoleDevice(unsigned int);
                virtual ~ConsoleDevice();
            private:
                virtual void Output(const void *, unsigned int);
            public:
                void __dflt_ctor_closure();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ConsoleDevice) == 0x44, "rw::core::debug::ConsoleDevice size mismatch vs pre-release PDB");
        }
    }
}
