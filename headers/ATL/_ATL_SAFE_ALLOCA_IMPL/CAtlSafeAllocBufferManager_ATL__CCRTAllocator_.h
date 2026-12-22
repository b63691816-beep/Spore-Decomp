#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fbf1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    namespace _ATL_SAFE_ALLOCA_IMPL {
        class CAtlSafeAllocBufferManager_ATL__CCRTAllocator_
        {
        public:
        class CAtlSafeAllocBufferNode
            {
            public:
                ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager_ATL__CCRTAllocator_::CAtlSafeAllocBufferNode * m_pNext;  // 0x0
                unsigned char _pad[4];  // 0x4
                void * GetData();
            };
        private:
            ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager_ATL__CCRTAllocator_::CAtlSafeAllocBufferNode * m_pHead;  // 0x0
        public:
            CAtlSafeAllocBufferManager_ATL__CCRTAllocator_();
            void * Allocate(unsigned long);
            ~CAtlSafeAllocBufferManager_ATL__CCRTAllocator_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CAtlSafeAllocBufferManager_ATL__CCRTAllocator_) == 0x4, "ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager_ATL__CCRTAllocator_ size mismatch vs pre-release PDB");
    }
}
