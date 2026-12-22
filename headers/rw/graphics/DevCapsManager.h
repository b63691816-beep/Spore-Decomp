#pragma once
namespace rw { namespace graphics { class DeviceInfo; }}
namespace rw { namespace graphics { class DeviceInfoData; }}
// Generated from App1.pdb TPI stream - type_index=0x62bf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class DevCapsManager
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            static unsigned int GenerateDevCaps(char *);
            static unsigned int LoadDevCaps(const char *);
            static unsigned int SaveDevCaps(const char *);
            static void SetDevCapFilterCallback(void (__near_c *)(rw::graphics::DeviceInfo *));
            typedef void (*__fptr_ret1_GetDevCapFilterCallback)(rw::graphics::DeviceInfo *);
            static __fptr_ret1_GetDevCapFilterCallback GetDevCapFilterCallback();
            typedef void (*__fptr_ret2_GetDefaultDevCapFilterCallback)(rw::graphics::DeviceInfo *);
            static __fptr_ret2_GetDefaultDevCapFilterCallback GetDefaultDevCapFilterCallback();
            static rw::graphics::DeviceInfo * GetDeviceInfo();
            static const _D3DCAPS9 * GetD3DCAPS9();
            DevCapsManager(const rw::graphics::DevCapsManager *);
            DevCapsManager();
            virtual ~DevCapsManager();
            virtual rw::graphics::DeviceInfoData * Data();
            virtual rw::graphics::DeviceInfoData * * SharedData();
        private:
            static void OverrideD3DDevCaps();
            static rw::graphics::DeviceInfo * GetD3DDeviceCaps(IDirect3DDevice9 *, char *);
            static void GetNonD3DDeviceInfo();
            static void (__near_c *sDevCapsCallback)(rw::graphics::DeviceInfo *);  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DevCapsManager) == 0x4, "rw::graphics::DevCapsManager size mismatch vs pre-release PDB");
    }
}
