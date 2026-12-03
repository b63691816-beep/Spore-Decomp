#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_.h"
#include "eastl/vector_wchar_t___eastl__sp_vector_allocator_.h"
#include "EA/App/IMECompositionStringData.h"
#include "EA/App/IMECandidateListData.h"
namespace EA { namespace App { class IMECandidateListData; }}
namespace EA { namespace App { class IMECompositionStringData; }}
// Generated from App1.pdb TPI stream - type_index=0x4d60a, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class Server;
    }
}

namespace EA {
    namespace App {
        class IMEServer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        class IMECompositionStringDataEx : public EA::App::IMECompositionStringData
            {
            public:
                IMECompositionStringDataEx(const EA::App::IMEServer::IMECompositionStringDataEx *);
                IMECompositionStringDataEx();
                void Clear();
                void Set();
                eastl::basic_string_wchar_t_eastl__allocator_ mStringData;  // 0x28
                eastl::basic_string_wchar_t_eastl__allocator_ mResultStringData;  // 0x38
                eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mTextAttributeData;  // 0x48
                bool8 mbResultSuccess;  // 0x58
                bool8 mbCompositionStarted;  // 0x59
                ~IMECompositionStringDataEx();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        class IMECandidateListDataEx : public EA::App::IMECandidateListData
            {
            public:
                IMECandidateListDataEx(const EA::App::IMEServer::IMECandidateListDataEx *);
                IMECandidateListDataEx();
                void Clear();
                void Set();
                eastl::vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_ mStringDataArray;  // 0x24
                eastl::vector_wchar_t___eastl__sp_vector_allocator_ mStringDataPointers;  // 0x34
                bool8 mbCandidateListStarted;  // 0x44
                ~IMECandidateListDataEx();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
            IMEServer(const EA::App::IMEServer *);
            IMEServer();
            virtual ~IMEServer();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 IsIMEAvailable();
            virtual bool8 GetEnabled();
            virtual void SetEnabled(bool8);
            virtual void SetMessageServer(EA::Messaging::Server *);
            virtual bool8 GetCompositionEnabled();
            virtual bool8 SetCompositionEnabled(bool8);
            virtual bool8 GetCompositionActive();
            virtual bool8 SetCompositionActive(bool8);
            virtual EA::App::IMECompositionStringData * GetCompositionStringData();
            virtual bool8 SetCompositionString(const wchar_t *, unsigned int);
            virtual bool8 GetCandidateListActive();
            virtual bool8 SetCandidateListActive(bool8);
            virtual EA::App::IMECandidateListData * GetCandidateListData();
            virtual bool8 SetCandidateListSelection(unsigned int);
        protected:
            bool8 mbInitialized;  // 0x4
            bool8 mbEnabled;  // 0x5
            EA::Messaging::Server * mpMessageServer;  // 0x8
            EA::App::IMEServer::IMECompositionStringDataEx mIMECompositionStringDataEx;  // 0xc
            EA::App::IMEServer::IMECandidateListDataEx mIMECandidateListDataEx;  // 0x68
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IMEServer) == 0xb0, "EA::App::IMEServer size mismatch vs pre-release PDB");
    }
}
