#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class Arena; }}}
namespace rw { namespace platform { namespace game_framework { class AttributeDataChunk; }}}
namespace rw { namespace platform { namespace game_framework { class AttributeHandler; }}}
// Generated from App1.pdb TPI stream - type_index=0x49caa, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace platform {
        namespace game_framework {
            class AttributeManager
            {
            public:
        enum rwALIGNMENT {
                    rwENUM_ALIGNMENT = 4,
                    rwENUM_FORCEENUMSIZEINT = 2147483647,
                };
        class DirectSetTable
                {
                public:
                    char * m_name;  // 0x0
                    unsigned int m_hash;  // 0x4
                    unsigned int m_offset;  // 0x8
                    unsigned int m_size;  // 0xc
                    void (__near_c *m_func)(void *, unsigned int, const unsigned int, unsigned int);  // 0x10
                };
                static void SetArena(rw::core::arena::Arena *);
                static rw::core::arena::Arena * GetArena();
                static unsigned int Initialize(void *, unsigned int);
                static unsigned int Initialize(const rw::Resource *, unsigned int);
                static void * Release();
                static rw::ResourceDescriptor GetResourceDescriptor(unsigned int);
                static unsigned int GetSize(unsigned int);
                static unsigned int GetAlignment();
                static rw::platform::game_framework::AttributeHandler * Add(void *, unsigned int);
                static const rw::platform::game_framework::AttributeHandler * Remove(rw::platform::game_framework::AttributeHandler *);
                static void ApplyPacket(rw::platform::game_framework::AttributeHandler *, const rw::platform::game_framework::AttributeDataChunk *);
                static const rw::platform::game_framework::AttributeDataChunk * FindClassAttributes(const unsigned int, const rw::platform::game_framework::AttributeDataChunk *);
                static const rw::platform::game_framework::AttributeDataChunk * FindClassAttributes(const char *, const rw::platform::game_framework::AttributeDataChunk *);
                static void ApplyPacketToClass(unsigned int, const rw::platform::game_framework::AttributeManager::DirectSetTable *, const rw::platform::game_framework::AttributeDataChunk *);
                static void ApplyAttribute(unsigned int, const rw::platform::game_framework::AttributeManager::DirectSetTable *, const rw::platform::game_framework::AttributeDataChunk *);
                static const rw::platform::game_framework::AttributeManager::DirectSetTable * AttributeHashToDirectSetTableEntry(unsigned int, const rw::platform::game_framework::AttributeManager::DirectSetTable *);
                static const rw::platform::game_framework::AttributeDataChunk * FindAttributeOfClass(const unsigned int, const rw::platform::game_framework::AttributeDataChunk *);
                static const rw::platform::game_framework::AttributeDataChunk * FindAttributeOfClass(const char *, const rw::platform::game_framework::AttributeDataChunk *);
            private:
                static rw::core::arena::Arena * sm_Arena;  // static const/member (value not captured)
            };

            static_assert(sizeof(AttributeManager) == 0x1, "rw::platform::game_framework::AttributeManager size mismatch vs pre-release PDB");
        }
    }
}
