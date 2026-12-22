#pragma once
namespace rw { class IResourceAllocator; }
namespace rw { namespace core { namespace controller { class IDeviceEffect; }}}
namespace rw { namespace core { namespace controller { class Options; }}}
// Generated from App1.pdb TPI stream - type_index=0x41374, size=0x10c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace controller {
            class DeviceInfo;
        }
    }
}
namespace rw {
    namespace core {
        namespace controller {
            class DeviceState;
        }
    }
}
namespace rw {
    namespace core {
        namespace debug {
            class Channel;
        }
    }
}

namespace rw {
    namespace core {
        namespace controller {
            class Manager
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        enum __unnamed {
                    MAX_DEVICES = 32,
                };
                static void CreateInstance(const rw::core::controller::Options *);
                static rw::core::controller::Manager * GetInstance();
                static void DestroyInstance();
                static bool8 IsInitialized();
                static rw::IResourceAllocator * GetAllocator();
                virtual void Update() = 0;
                const rw::core::controller::DeviceInfo * GetDeviceInfo(unsigned int);
                const rw::core::controller::DeviceState * GetDeviceState(unsigned int);
                virtual rw::core::controller::IDeviceEffect * GetDeviceEffect(unsigned int) = 0;
                virtual unsigned int GetNumControllers() = 0;
                virtual unsigned int TMPGetButtonData();
            private:
                Manager(const rw::core::controller::Manager *);
                Manager(const rw::core::controller::Options *);
                virtual ~Manager();
                static rw::core::controller::Manager * sInstance;  // static const/member (value not captured)
                static rw::IResourceAllocator * sAllocator;  // static const/member (value not captured)
                rw::core::debug::Channel * mPrintChannel;  // 0x4
                unsigned int mTimestamp;  // 0x8
                rw::core::controller::DeviceInfo * mDeviceInfoList[32];  // 0xc  (was [128] in PDB dump: dim was bytes, sizeof(rw::core::controller::DeviceInfo *)=4)
                rw::core::controller::DeviceState * mDeviceStateList[32];  // 0x8c  (was [128] in PDB dump: dim was bytes, sizeof(rw::core::controller::DeviceState *)=4)
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Manager) == 0x10c, "rw::core::controller::Manager size mismatch vs pre-release PDB");
        }
    }
}
