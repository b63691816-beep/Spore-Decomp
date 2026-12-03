#pragma once
// Generated from App1.pdb TPI stream - type_index=0x49c79, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace platform {
        namespace game_framework {
            class AttributeHandler;
        }
    }
}

namespace rw {
    namespace platform {
        namespace game_framework {
            class AttributeHandler
            {
            public:
                void * m_ptrClass;  // 0x0
                unsigned int m_hash;  // 0x4
            protected:
                AttributeHandler();
                ~AttributeHandler();
                void MakeUsed();
                void MakeFree();
                void Add(rw::platform::game_framework::AttributeHandler * *);
                void Remove(rw::platform::game_framework::AttributeHandler * *);
                static void * operator new(size_t, void *);
                static void operator delete(void *, void *);
            private:
                static rw::platform::game_framework::AttributeHandler * m_headUsed;  // static const/member (value not captured)
                static rw::platform::game_framework::AttributeHandler * m_headFree;  // static const/member (value not captured)
                static void * m_buffer;  // static const/member (value not captured)
                rw::platform::game_framework::AttributeHandler * m_next;  // 0x8
                rw::platform::game_framework::AttributeHandler * m_prev;  // 0xc
            protected:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AttributeHandler) == 0x10, "rw::platform::game_framework::AttributeHandler size mismatch vs pre-release PDB");
        }
    }
}
