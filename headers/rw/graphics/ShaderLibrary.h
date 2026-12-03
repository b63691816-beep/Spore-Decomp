#pragma once
// Generated from App1.pdb TPI stream - type_index=0x49d7e, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class ShaderLibrary
        {
        public:
        enum D3D9Data {
                D3D9DATAID_NA = -1,
                D3D9DATAID_ENVMAP = 64,
                D3D9DATAID_CUBEMAP = 65,
                D3D9DATAID_SPECULARMAP = 66,
                D3D9DATAID_PROJECTEDMAP = 67,
                D3D9DATAID_FRESNEL_COEFFICIENTS = 68,
                D3D9DATAID_MAX = 69,
                D3D9DATAID_FORCEENUMSIZEINT = 2147483647,
            };
            static unsigned int Initialize();
            static void Release();
            static unsigned int InitializeAllShaders();
            static void ReleaseAllShaders();
            static unsigned int D3D9IsInitialized();
        private:
            static unsigned int m_initialized;  // static const/member (value not captured)
        };

        static_assert(sizeof(ShaderLibrary) == 0x1, "rw::graphics::ShaderLibrary size mismatch vs pre-release PDB");
    }
}
