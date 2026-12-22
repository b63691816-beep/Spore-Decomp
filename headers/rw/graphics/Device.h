#pragma once
#include "rw/graphics/Raster.h"
namespace rw { namespace graphics { class Raster; }}
// Generated from App1.pdb TPI stream - type_index=0x366b6, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Device
        {
        public:
        enum State {
                STATE_NA = -1,
                STATE_COLD = 0,
                STATE_INITIALIZE = 1,
                STATE_START = 2,
                STATE_FORCEENUMSIZEINT = 2147483647,
            };
        class Parameters
            {
            public:
        class DisplayType;
                unsigned int adapter;  // 0x0
                _D3DDEVTYPE deviceType;  // 0x4
                unsigned int width;  // 0x8
                unsigned int height;  // 0xc
                unsigned int refreshRate;  // 0x10
                _D3DFORMAT adapterFmt;  // 0x14
                _D3DFORMAT backBufferFmt;  // 0x18
                _D3DFORMAT depthStencilFmt;  // 0x1c
                unsigned int vsync;  // 0x20
                unsigned int fullScreen;  // 0x24
                unsigned int enableLockableBackBuffers;  // 0x28
                unsigned int softwareVertexProcessing;  // 0x2c
                unsigned int mixedVertexProcessing;  // 0x30
                unsigned int enableMultithreadSafe;  // 0x34
                unsigned int numFramesToBuffer;  // 0x38
                unsigned int Validate();
                void SetBackBufferWidth(unsigned int);
                unsigned int GetBackBufferWidth();
                void SetBackBufferHeight(unsigned int);
                unsigned int GetBackBufferHeight();
                void SetBackBufferFormat(rw::graphics::Raster::Format);
                rw::graphics::Raster::Format GetBackBufferFormat();
                void SetFrontBufferWidth(unsigned int);
                unsigned int GetFrontBufferWidth();
                void SetFrontBufferHeight(unsigned int);
                unsigned int GetFrontBufferHeight();
                void SetFrontBufferFormat(rw::graphics::Raster::Format);
                rw::graphics::Raster::Format GetFrontBufferFormat();
                void SetZBufferFormat(rw::graphics::Raster::Format);
                rw::graphics::Raster::Format GetZBufferFormat();
                void SetNumFramesToBuffer(unsigned int);
                unsigned int GetNumFramesToBuffer();
                void SetNumVSyncToWait(unsigned int);
                unsigned int GetNumVSyncToWait();
                void SetFullScreen(unsigned int);
                unsigned int GetFullScreen();
                void SetAdapter(unsigned int);
                unsigned int GetAdapter();
                void SetDeviceType(_D3DDEVTYPE);
                _D3DDEVTYPE GetDeviceType();
                void SetRefreshRate(unsigned int);
                unsigned int GetRefreshRate();
                void D3D9SetSoftwareVertexProcessingMode(const unsigned int);
                unsigned int D3D9GetSoftwareVertexProcessingMode();
                void D3D9SetMixedVertexProcessingMode(const unsigned int);
                unsigned int D3D9GetMixedVertexProcessingMode();
                void D3D9SetMultithreadDevice(const unsigned int);
                unsigned int D3D9GetMultithreadDevice();
            private:
                Parameters(rw::graphics::Device::Parameters::DisplayType);
                Parameters();
                void Initialize(rw::graphics::Device::Parameters::DisplayType);
            };
            static unsigned int Initialize();
            static void Release();
            static unsigned int Start(const rw::graphics::Device::Parameters *);
            static unsigned int Start();
            static void Stop();
            static unsigned int StartInternal(const rw::graphics::Device::Parameters *);
            static unsigned int Reset(const rw::graphics::Device::Parameters *);
            static rw::graphics::Raster * GetBackBuffer();
            static rw::graphics::Raster * GetZBuffer();
            static rw::graphics::Raster * GetCameraRaster();
            static rw::graphics::Raster * GetZBufferRaster();
            static unsigned int SceneBegin();
            static void SceneEnd();
            static void ShowRaster(rw::graphics::Raster *);
            static unsigned int ValidateVideoMode(const rw::graphics::Device::Parameters *);
            static unsigned int SetVideoMode(const rw::graphics::Device::Parameters *);
            static const rw::graphics::Device::Parameters GetVideoMode();
            static void BlockUntilIdle();
            static unsigned int GetCurrentFrameIndex();
            static unsigned int IsFrameFinished(unsigned int);
            static unsigned int GetVersion(unsigned int);
            static unsigned int GetVersionFull(unsigned int, unsigned int);
            static rw::graphics::Device::Parameters GetParameters();
            static void D3D9WindowResize(void *, unsigned short, unsigned short);
            static unsigned int D3D9LoadDeviceCapsFromFile(const char *);
            static unsigned int D3D9CheckTextureFormatSupported(_D3DFORMAT, unsigned int, _D3DFORMAT);
            static unsigned int D3D9CheckCubeTextureFormatSupported(_D3DFORMAT, unsigned int, _D3DFORMAT);
            void D3D9SetSoftwareVertexProcessingMode(unsigned int);
            static void D3D9WindowHandleSet(HWND__ *);
            static void D3D9DeviceSetReleaseCallback(void (__near_c *)(void));
            typedef void (*__fptr_ret1_D3D9DeviceGetReleaseCallback)(void);
            static __fptr_ret1_D3D9DeviceGetReleaseCallback D3D9DeviceGetReleaseCallback();
            static void D3D9DeviceSetRestoreCallback(void (__near_c *)(void));
            typedef void (*__fptr_ret2_D3D9DeviceGetRestoreCallback)(void);
            static __fptr_ret2_D3D9DeviceGetRestoreCallback D3D9DeviceGetRestoreCallback();
            static _D3DDISPLAYMODE D3D9GetDesktopDisplayMode();
            static unsigned int D3D9GetMaxSamplerStage(const unsigned int);
        private:
            static const unsigned int m_currentVersion;  // static const/member (value not captured)
            static rw::graphics::Device::State m_state;  // static const/member (value not captured)
            static rw::graphics::Raster * m_defaultCameraRaster;  // static const/member (value not captured)
            static rw::graphics::Raster * m_defaultZBufferRaster;  // static const/member (value not captured)
            static rw::graphics::Device::Parameters m_parameters;  // static const/member (value not captured)
        };

        static_assert(sizeof(Device) == 0x1, "rw::graphics::Device size mismatch vs pre-release PDB");
    }
}
