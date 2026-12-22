#pragma once
// Generated from App1.pdb TPI stream - type_index=0x49c6d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace platform {
        namespace game_framework {
            class AttributePacketBuilder
            {
            public:
        enum RwOperation {
                    RWOPERATION_GETSIZE = 0,
                    RWOPERATION_ADD = 1,
                    RWOPERATION_FORCEENUMSIZEINT = 2147483647,
                };
                AttributePacketBuilder();
                ~AttributePacketBuilder();
                unsigned int AddInstanceIdChunk(const RwGUID *, rw::platform::game_framework::AttributePacketBuilder::RwOperation);
                unsigned int AddClassIdChunk(const char *, rw::platform::game_framework::AttributePacketBuilder::RwOperation);
                unsigned int AddCreateClassIdChunk(const char *, rw::platform::game_framework::AttributePacketBuilder::RwOperation);
                unsigned int AddAttributeChunk(unsigned int, const unsigned int, unsigned int, rw::platform::game_framework::AttributePacketBuilder::RwOperation);
                unsigned int AddObjectChunk(unsigned int, void *, unsigned int, rw::platform::game_framework::AttributePacketBuilder::RwOperation);
                unsigned int AddObjectChunkDeferredFixup(unsigned int, void *, unsigned int, rw::platform::game_framework::AttributePacketBuilder::RwOperation);
                unsigned int AddTerminatorChunk(rw::platform::game_framework::AttributePacketBuilder::RwOperation);
                unsigned int IsTerminated();
                unsigned int GetTargetBuffer();
                unsigned int GetTargetBufferSize(rw::platform::game_framework::AttributePacketBuilder::RwOperation);
                void SetTargetBuffer(unsigned int);
                static unsigned int HashCodeFromDelimitedString(const char *);
                static unsigned int CreateAttributeHash(const char *);
            private:
                unsigned int AddObjectChunkInternal(unsigned int, void *, unsigned int, rw::platform::game_framework::AttributePacketBuilder::RwOperation);
                unsigned int m_bufferSize;  // 0x0
                unsigned int m_actualBufferSize;  // 0x4
                unsigned int m_destinationBuffer;  // 0x8
                unsigned int m_bufferPointer;  // 0xc
                unsigned int m_terminated;  // 0x10
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AttributePacketBuilder) == 0x14, "rw::platform::game_framework::AttributePacketBuilder size mismatch vs pre-release PDB");
        }
    }
}
