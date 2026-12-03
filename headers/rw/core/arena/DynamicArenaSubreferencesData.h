#pragma once
namespace rw { class IResourceAllocator; }
namespace rw { namespace core { namespace arena { class ArenaDictEntry; }}}
namespace rw { namespace core { namespace arena { class ArenaSectionSubreferencesRecord; }}}
#include "rw/SimpleVector_rw__core__arena__ArenaDictEntry_.h"
#include "rw/SimpleVector_rw__core__arena__ArenaSectionSubreferencesRecord_.h"
// Generated from App1.pdb TPI stream - type_index=0x5522, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class DynamicArenaSubreferencesData
            {
            public:
                DynamicArenaSubreferencesData(const rw::core::arena::DynamicArenaSubreferencesData *);
                DynamicArenaSubreferencesData(rw::IResourceAllocator *);
                ~DynamicArenaSubreferencesData();
                void Clear();
                rw::core::arena::ArenaSectionSubreferencesRecord * GetRecords();
                rw::core::arena::ArenaDictEntry * GetDict();
                unsigned int Size();
                unsigned int AddNewSubreference();
            private:
                rw::SimpleVector_rw__core__arena__ArenaSectionSubreferencesRecord_ m_records;  // 0x0
                rw::SimpleVector_rw__core__arena__ArenaDictEntry_ m_dict;  // 0x20
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DynamicArenaSubreferencesData) == 0x40, "rw::core::arena::DynamicArenaSubreferencesData size mismatch vs pre-release PDB");
        }
    }
}
