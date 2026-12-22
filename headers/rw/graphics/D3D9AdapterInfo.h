#pragma once
#include "rw/ResourceDescriptor.h"
#include "rw/uint128_t.h"
namespace rw { class Resource; }
// Generated from App1.pdb TPI stream - type_index=0x4be1f, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.



namespace rw {
    namespace graphics {
        class D3D9AdapterInfo
        {
        public:
        class D3D9DisplayFormat
            {
            public:
                _D3DFORMAT format;  // 0x0
                unsigned int numModes;  // 0x4
                _D3DDISPLAYMODE * modes;  // 0x8
            };
            static unsigned int GetNumAdapters();
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int);
            static unsigned int GetSize(unsigned int);
            static rw::graphics::D3D9AdapterInfo * Initialize(void *, unsigned int, unsigned int);
            static rw::graphics::D3D9AdapterInfo * Initialize(const rw::Resource *, unsigned int);
            void Release();
            static unsigned int CheckDeviceType(unsigned int, _D3DDEVTYPE, _D3DFORMAT, _D3DFORMAT, unsigned int);
            static unsigned int CheckDepthStencilCompatibility(unsigned int, _D3DDEVTYPE, _D3DFORMAT, _D3DFORMAT, _D3DFORMAT);
            static char * GetAdapterString(unsigned int);
            static rw::uint128_t GetAdapterGUID(unsigned int);
            static HMONITOR__ * GetAdapterMonitor(unsigned int);
            unsigned int numDeviceTypes;  // 0x0
            _D3DDEVTYPE deviceType[3];  // 0x4  (was [12] in PDB dump: dim was bytes, sizeof(_D3DDEVTYPE)=4)
            unsigned int numDisplayFormats;  // 0x10
            rw::graphics::D3D9AdapterInfo::D3D9DisplayFormat displayFormat[4];  // 0x14  (was [48] in PDB dump: dim was bytes, sizeof(D3D9DisplayFormat)=12)
        };

        static_assert(sizeof(D3D9AdapterInfo) == 0x44, "rw::graphics::D3D9AdapterInfo size mismatch vs pre-release PDB");
    }
}
