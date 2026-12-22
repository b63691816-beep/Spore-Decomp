#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
// Generated from App1.pdb TPI stream - type_index=0x5c4e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.



namespace rw {
    namespace graphics {
        class IndexDescriptor
        {
        public:
            static rw::ResourceDescriptor GetResourceDescriptor();
            static unsigned int GetAlignment();
            static unsigned int GetSize();
            static rw::graphics::IndexDescriptor * Initialize(void *, unsigned int);
            static rw::graphics::IndexDescriptor * Initialize(const rw::Resource *);
            void Release();
            rw::graphics::IndexDescriptor * Lock(const unsigned int);
            rw::graphics::IndexDescriptor * Unlock();
            static const rw::graphics::IndexDescriptor * GetDefault(const unsigned int);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            void D3D9SetFormat(const _D3DFORMAT);
            const _D3DFORMAT D3D9GetFormat();
        private:
            static const rw::graphics::IndexDescriptor D3D9Defaults[16];  // static const/member (value not captured)
            IndexDescriptor(_D3DFORMAT);
            IndexDescriptor(const rw::graphics::IndexDescriptor *);
            IndexDescriptor();
            ~IndexDescriptor();
            _D3DFORMAT m_fmt;  // 0x0
            unsigned char m_lockFlags;  // 0x4
            unsigned char m_pad0;  // 0x5
            unsigned short m_pad1;  // 0x6
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IndexDescriptor) == 0x8, "rw::graphics::IndexDescriptor size mismatch vs pre-release PDB");
    }
}
