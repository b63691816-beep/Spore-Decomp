#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5ce3, size=0xa4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class D3D9VertexShaderDescriptor
        {
        public:
            static void DefaultDiscard();
            static void DefaultStartUpdate();
            static void GenericUpdate(rw::graphics::D3D9VertexShaderDescriptor *);
            static void TexCoordsUpdate(rw::graphics::D3D9VertexShaderDescriptor *);
            static void SkinningUpdate(rw::graphics::D3D9VertexShaderDescriptor *);
            static void MorphingUpdate(rw::graphics::D3D9VertexShaderDescriptor *);
            static void LightsUpdate(rw::graphics::D3D9VertexShaderDescriptor *);
            static void FogUpdate(rw::graphics::D3D9VertexShaderDescriptor *);
            static unsigned int DefaultEndUpdate();
            static void DefaultLoadAndSelect();
            static void InitEffectCounter();
            void AddEffect(unsigned int);
            static rw::graphics::D3D9VertexShaderDescriptor m_default;  // static const/member (value not captured)
        private:
            static unsigned int m_emptySlot;  // static const/member (value not captured)
            static rw::graphics::D3D9VertexShaderDescriptor m_defaultOld;  // static const/member (value not captured)
        public:
            unsigned char effect[32];  // 0x0
            unsigned int offset[32];  // 0x20  (was [128] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int softStateFlags;  // 0xa0
        };

        static_assert(sizeof(D3D9VertexShaderDescriptor) == 0xa4, "rw::graphics::D3D9VertexShaderDescriptor size mismatch vs pre-release PDB");
    }
}
