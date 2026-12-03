#pragma once
namespace rw { namespace graphics { class Shader; }}
// Generated from App1.pdb TPI stream - type_index=0x5e66, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class ShaderManager
        {
        public:
            static void Initialize();
            static void AddShader(unsigned int, rw::graphics::Shader *);
            static rw::graphics::Shader * GetShader(unsigned int);
            static void RemoveShader(unsigned int);
            static unsigned int GetNumShaders();
            static void Release();
        private:
            static unsigned int m_numShaders;  // static const/member (value not captured)
            static rw::graphics::Shader * m_lastRequestedShader;  // static const/member (value not captured)
            static rw::graphics::Shader * m_shaders[0];  // static const/member (value not captured)
        };

        static_assert(sizeof(ShaderManager) == 0x1, "rw::graphics::ShaderManager size mismatch vs pre-release PDB");
    }
}
