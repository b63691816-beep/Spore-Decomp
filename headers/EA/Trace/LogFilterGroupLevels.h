#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Trace/LogFilterGroupLevels_KeyLess.h"
#include "eastl/map_char_const___int_EA__Trace__LogFilterGroupLevels__KeyLess_EA__Allocator__EASTLCoreAllocator_.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace Trace { class ILogFilter; }}
namespace EA { namespace Trace { class LogRecord; }}
namespace EA { namespace Trace { class TraceHelper; }}
namespace eastl { class fixed_vector_char_const___32_0_; }
#include "EA/Trace/ILogFilter.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/fixed_vector_char_const___32_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x1662d, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
namespace Trace {
class LogFilterGroupLevels : public EA::Trace::ILogFilter
        {
        public:
        typedef EA::Trace::LogFilterGroupLevels_KeyLess KeyLess;
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            LogFilterGroupLevels(const EA::Trace::LogFilterGroupLevels *);
            LogFilterGroupLevels(const char *);
            LogFilterGroupLevels(EA::Allocator::ICoreAllocator *);
            virtual ~LogFilterGroupLevels();
            void SetAllocator(EA::Allocator::ICoreAllocator *);
            void AddGroupLevel(const char *, int);
            bool8 RemoveGroupLevel(const char *);
            int GetGroupLevel(const char *);
            void GetGroupList(eastl::fixed_vector_char_const___32_0_ *);
            void Reset();
            virtual bool8 IsFiltered(const EA::Trace::LogRecord *);
            virtual bool8 IsFiltered(const EA::Trace::TraceHelper *);
            virtual const char * GetName();
            virtual void SetName(const char *);
            virtual EA::Trace::ILogFilter * Clone();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
        protected:
            int mnRefCount;  // 0x4
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x8
            int mGlobalLevel;  // 0x18
            eastl::map_char_const___int_EA__Trace__LogFilterGroupLevels__KeyLess_EA__Allocator__EASTLCoreAllocator_ mGroupLevelMap;  // 0x1c
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(LogFilterGroupLevels) == 0x40, "EA::Trace::LogFilterGroupLevels size mismatch vs pre-release PDB");
    }
}
