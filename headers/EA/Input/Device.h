#pragma once
namespace EA { namespace Input { class DeviceInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x2122, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class Device
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~Device();
            virtual void GetDeviceInfo(EA::Input::DeviceInfo *) = 0;
            virtual bool8 IsAvailable() = 0;
            Device(const EA::Input::Device *);
            Device();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Device) == 0x4, "EA::Input::Device size mismatch vs pre-release PDB");
    }
}
