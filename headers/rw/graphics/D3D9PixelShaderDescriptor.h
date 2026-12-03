#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5cee, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class D3D9PixelShaderDescriptor
        {
        public:
            static void DefaultDiscard();
            static void DefaultStartUpdate();
            static void UVMappingUpdate(rw::graphics::D3D9PixelShaderDescriptor *);
            static void GenericUpdate(rw::graphics::D3D9PixelShaderDescriptor *);
            static void FogUpdate(rw::graphics::D3D9PixelShaderDescriptor *);
            static unsigned int DefaultEndUpdate();
            static void DefaultLoadAndSelect();
            static void InitEffectCounter();
            void AddEffect(unsigned int);
            static rw::graphics::D3D9PixelShaderDescriptor m_default;  // static const/member (value not captured)
        private:
            static unsigned int m_emptySlot;  // static const/member (value not captured)
            static rw::graphics::D3D9PixelShaderDescriptor m_defaultOld;  // static const/member (value not captured)
        public:
            unsigned char uvMapping[17];  // 0x0
            unsigned char effect[32];  // 0x11
            unsigned int offset[32];  // 0x34  (was [128] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int softStateFlags;  // 0xb4
        };

        static_assert(sizeof(D3D9PixelShaderDescriptor) == 0xb8, "rw::graphics::D3D9PixelShaderDescriptor size mismatch vs pre-release PDB");
    }
}
