#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4134f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace controller {
            class DeviceInfo
            {
            public:
        enum Type {
                    PAD = 0,
                    MOUSE = 1,
                    KEYBOARD = 2,
                    UNKNOWN = 3,
                };
        enum ButtonCapability {
                    ANALOG = 1,
                };
                static const unsigned int INVALID_ID;  // static const/member (value not captured)
                static void * operator new(size_t);
                static void operator delete(void *);
                DeviceInfo(const rw::core::controller::DeviceInfo *);
                DeviceInfo(unsigned int);
                ~DeviceInfo();
                unsigned int GetID();
                rw::core::controller::DeviceInfo::Type GetType();
                unsigned int GetNumberButtons();
                unsigned int GetNumberAxis();
                rw::core::controller::DeviceInfo::ButtonCapability GetButtonCapability(unsigned int);
                void SetButtonCapability(unsigned int, rw::core::controller::DeviceInfo::ButtonCapability);
                void Reset(rw::core::controller::DeviceInfo::Type, unsigned int, unsigned int);
            private:
                unsigned int mDeviceID;  // 0x0
                rw::core::controller::DeviceInfo::Type mDeviceType;  // 0x4
                unsigned int mNumberButtons;  // 0x8
                unsigned int mNumberAxis;  // 0xc
                rw::core::controller::DeviceInfo::ButtonCapability * mButtonCapabilities;  // 0x10
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DeviceInfo) == 0x14, "rw::core::controller::DeviceInfo size mismatch vs pre-release PDB");
        }
    }
}
