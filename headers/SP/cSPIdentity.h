#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cString; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_cSPColorRGB_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_unsigned_int__e_6500f4e5.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x6fbc, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPIdentity
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum tNameTypeEnum {
            kNameTypeStart = 0,
            kNameVillage = 0,
            kNameNation = 1,
            kNameEmpire = 2,
            kNameVillager = 3,
            kNameFisher = 4,
            kNameHunter = 5,
            kNameGatherer = 6,
            kNameRecruiter = 7,
            kNameCitizen = 8,
            kNameColonist = 9,
            kNameCityHall = 10,
            kNameHouse = 11,
            kNameFactory = 12,
            kNameEntertainment = 13,
            kNameTurret = 14,
            kNameCity = 15,
            kNameTypeCount = 16,
        };
        enum tColorIDEnum {
            kColorBaseID = 87932145,
            kColorPlayer = 87932145,
            kColor0 = 87932146,
            kColorNeutral = 87932146,
            kColorStartID = 87932147,
            kColor1 = 87932147,
            kColor2 = 87932148,
            kColor3 = 87932149,
            kColor4 = 87932150,
            kColor5 = 87932151,
            kColor6 = 87932152,
            kColor7 = 87932153,
            kColor8 = 87932154,
            kColor9 = 87932155,
            kColor10 = 87932156,
            kColor11 = 87932157,
            kColor12 = 87932158,
            kColorLastID = 87932158,
            kColorCountReserved = 2,
            kColorCountAssignable = 12,
            kColorCountAll = 14,
        };
        static bool8 IsClassInitialized();
        static void InitClass();
        static void ShutdownClass();
        static bool8 IsValidIDColorID();
        static bool8 IsValidIDColorID(unsigned int);
        static bool8 IsReservedIDColorID();
        static bool8 IsReservedIDColorID(unsigned int);
        static bool8 IsAssignableIDColorID();
        static bool8 IsAssignableIDColorID(unsigned int);
        static unsigned int ConvertReservedIDColorIDToIndex(unsigned int);
        static unsigned int ConvertIndexToReservedIDColorID(unsigned int);
        static unsigned int ConvertAssignableIDColorIDToIndex(unsigned int);
        static unsigned int ConvertIndexToAssignableIDColorID(unsigned int);
        static const cSPColorRGB * GetIDColor();
        static const cSPColorRGB * GetIDColor(unsigned int);
        static unsigned int GetPackARGBFromColorID(unsigned int);
        static unsigned int GetIDColorIDFromColor(const cSPColorRGB *);
        static unsigned int GetNextIDColorID();
        static void GetNameFromColor(unsigned int, unsigned int, SP::cString *);
        static void ReservePlayerIDColorID(unsigned int);
        static unsigned int GetReservedPlayerIDColorID();
        static const cSPColorRGB * GetReservedPlayerIDColor();
        static bool8 IsReservedPlayerIDColorIDAssignable();
        static const SP::cSPIdentity * SetIDPlayerEntity(const SP::cSPIdentity *);
        static const SP::cSPIdentity * SetIDNPC0Entity(const SP::cSPIdentity *);
        static const SP::cSPIdentity * SetIDNPC1Entity(const SP::cSPIdentity *);
    private:
        static unsigned int smLastIDColorID;  // static const/member (value not captured)
        static eastl::map_unsigned_int_cSPColorRGB_eastl__less_unsigned_int__eastl__allocator_ smIDColorMap;  // static const/member (value not captured)
        static unsigned int smReservedPlayerIDColorID;  // static const/member (value not captured)
    public:
        cSPIdentity(const SP::cSPIdentity *);
        cSPIdentity();
        virtual ~cSPIdentity();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        void SetIDColorID(unsigned int);
        void SetIDColorForPlayer(cSPColorRGB);
        void UseNextIDColorID();
        unsigned int GetIDColorID();
        unsigned int GetIDColorAsPackARGB();
        bool8 IsIDNameCached(unsigned int);
        bool8 IsAnyIDNameCached();
        const wchar_t * GetIDName(unsigned int);
        void InitID();
        void ShutdownID();
        void AssembleAndCacheIDNames(const eastl::basic_string_wchar_t_eastl__allocator_ *);
    private:
        unsigned int mIDColorID;  // 0x4
        eastl::map_unsigned_int_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_unsigned_int__eastl__allocator_ mIDNameMap;  // 0x8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPIdentity) == 0x24, "SP::cSPIdentity size mismatch vs pre-release PDB");
}
