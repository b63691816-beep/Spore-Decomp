#pragma once
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace graphics { class ShaderStateUploadBuildItem; }}
// Generated from App1.pdb TPI stream - type_index=0x5f72e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class ShaderCode;
    }
}

namespace rw {
    namespace graphics {
        class ShaderStateMapping
        {
        public:
            static unsigned int GetSizeOfUploadItemTable(const unsigned int, const rw::graphics::ShaderStateUploadBuildItem *);
            static void InitializeUploadItemTable(void *, const unsigned int, const rw::graphics::ShaderStateUploadBuildItem *);
            static void UnfixUploadItemTable(void *, const unsigned int, rw::core::arena::SizeAndAlignment *);
            static void RefixUploadItemTable(void *, const unsigned int, rw::core::arena::ArenaIterator *);
            static void FixupUploadItemTable(void *, const unsigned int, rw::core::arena::ArenaIterator *);
            static void RemapStateIDs(void *, unsigned int, unsigned short (__near_c *)(unsigned short));
            void SetShaderCode(rw::graphics::ShaderCode *);
            void DispatchShaderCode();
            void DispatchAsVertexShader();
            void DispatchAsPixelShader();
            void DispatchAsVertexShaderNoCheck();
            void DispatchAsPixelShaderNoCheck();
            void Dispatch();
            void DispatchNoCheck();
            void SetStateFlags(const unsigned int);
            unsigned int GetShaderVersion();
        protected:
            rw::graphics::ShaderCode * m_shaderCode;  // 0x0
            unsigned int m_stateFlags;  // 0x4
        };

        static_assert(sizeof(ShaderStateMapping) == 0x8, "rw::graphics::ShaderStateMapping size mismatch vs pre-release PDB");
    }
}
