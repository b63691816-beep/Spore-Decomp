#pragma once
#include "rw/platform/game_framework/AttributeManager.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace platform { namespace game_framework { class AttributeDataChunk; }}}
// Generated from App1.pdb TPI stream - type_index=0x49cc8, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace platform {
        namespace game_framework {
            class AttributeHandlerRegistry
            {
            public:
        enum rwALIGNMENT {
                    rwENUM_ALIGNMENT = 4,
                    rwENUM_FORCEENUMSIZEINT = 2147483647,
                };
        class RegisteredClassTable
                {
                public:
                    unsigned int m_hashCode;  // 0x0
                    const char * m_className;  // 0x4
                    void * (__near_c *m_createFn)(const rw::platform::game_framework::AttributeDataChunk *);  // 0x8
                    void * (__near_c *m_destroyFn)(void *);  // 0xc
                    void * (__near_c *m_getDesignModeInterfaceFn)(void *);  // 0x10
                    rw::platform::game_framework::AttributeManager::DirectSetTable * (__near_c *m_directSetFn)(void);  // 0x14
                    void * (__near_c *m_getClassFn)(void *, unsigned int *, unsigned int, unsigned int);  // 0x18
                    void (__near_c *m_manualSetFn)(void *, const rw::platform::game_framework::AttributeDataChunk *);  // 0x1c
                };
                static rw::ResourceDescriptor GetResourceDescriptor(unsigned int);
                static unsigned int GetAlignment();
                static unsigned int GetSize(unsigned int);
                static void Initialize(void *);
                static void Initialize(const rw::Resource *, unsigned int);
                static void * Release();
                static const void Register(const char *, void * (__near_c *)(const rw::platform::game_framework::AttributeDataChunk *), void * (__near_c *)(void *), void * (__near_c *)(void *), rw::platform::game_framework::AttributeManager::DirectSetTable * (__near_c *)(void), void * (__near_c *)(void *, unsigned int *, unsigned int, unsigned int), void (__near_c *)(void *, const rw::platform::game_framework::AttributeDataChunk *));
                static const void UnRegister(const char *);
                static const void Optimize();
                static const rw::platform::game_framework::AttributeHandlerRegistry::RegisteredClassTable * Find(unsigned int);
                static const rw::platform::game_framework::AttributeHandlerRegistry::RegisteredClassTable * Find(const char *);
            private:
                static rw::platform::game_framework::AttributeHandlerRegistry::RegisteredClassTable * m_registeredClassTable;  // static const/member (value not captured)
                static unsigned int m_numRegisteredClasses;  // static const/member (value not captured)
                static unsigned int m_maxRegisteredClasses;  // static const/member (value not captured)
                static unsigned int m_optimized;  // static const/member (value not captured)
                static void QuickSort(int, int);
            };

            static_assert(sizeof(AttributeHandlerRegistry) == 0x1, "rw::platform::game_framework::AttributeHandlerRegistry size mismatch vs pre-release PDB");
        }
    }
}
