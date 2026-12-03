// Методы, объявленные в заголовке, но не найденные в decompile ни с какой arity.
// TODO ниже нужно дописать вручную по смыслу класса.

SP::cSPTextGroup::~cSPTextGroup()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPTextGroup header:  ~cSPTextGroup();
}

void * SP::cSPTextGroup::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPTextGroup header: void * __vecDelDtor(unsigned int);
}

public:
        virtual bool8 SP::cSPConversationFactory::Init()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: public:
        virtual bool8 Init();
}

bool8 SP::cSPConversationFactory::Shutdown()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: virtualbool8 Shutdown();
}

unsigned int SP::cSPConversationFactory::GetFactoryType()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: virtualunsigned int GetFactoryType();
}

bool8 SP::cSPConversationFactory::CreateResourceAsync(EA::ResourceMan::IAsyncRequest * *, short, EA::ResourceMan::Record *, void *, unsigned int, const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: virtualbool8 CreateResourceAsync(EA::ResourceMan::IAsyncRequest * *, short, EA::ResourceMan::Record *, void *, unsigned int, const EA::ResourceMan::Key *);
}

bool8 SP::cSPConversationFactory::CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: virtualbool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
}

bool8 SP::cSPConversationFactory::ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: virtualbool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
}

bool8 SP::cSPConversationFactory::WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: virtualbool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
}

unsigned int SP::cSPConversationFactory::GetSupportedTypes(unsigned int *, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: virtualunsigned int GetSupportedTypes(unsigned int *, unsigned int);
}

void SP::cSPConversationFactory::Write_ConMissionList(const eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Write_ConMissionList(const eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Write_ConAction(const SP::cSPConversationAction *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Write_ConAction(const SP::cSPConversationAction *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Write_ConTextList(const eastl::vector<SP::cSPDialogText,eastl::sp_vector_allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Write_ConTextList(const eastl::vector<SP::cSPDialogText,eastl::sp_vector_allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Write_ResponseList(const eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Write_ResponseList(const eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Write_ConAnimList(const eastl::vector<unsigned int,eastl::sp_vector_allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Write_ConAnimList(const eastl::vector<unsigned int,eastl::sp_vector_allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Write_ArchetypeGroupList(const eastl::map<int,SP::cSPConversationArchetypeGroup,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Write_ArchetypeGroupList(const eastl::map<int,SP::cSPConversationArchetypeGroup,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Write_ConAnimGroupList(const eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Write_ConAnimGroupList(const eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Write_DialogList(const eastl::map<int,SP::cSPConversationDialog,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Write_DialogList(const eastl::map<int,SP::cSPConversationDialog,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Write_TextGroupList(const eastl::map<int,SP::cSPTextGroup,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Write_TextGroupList(const eastl::map<int,SP::cSPTextGroup,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Write_String8(const eastl::basic_string<char,eastl::allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Write_String8(const eastl::basic_string<char,eastl::allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Write_BitSet(const eastl::bitset<144> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Write_BitSet(const eastl::bitset<144> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Read_ConMissionList(eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Read_ConMissionList(eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Read_ConAction(SP::cSPConversationAction *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Read_ConAction(SP::cSPConversationAction *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Read_ConTextList(eastl::vector<SP::cSPDialogText,eastl::sp_vector_allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Read_ConTextList(eastl::vector<SP::cSPDialogText,eastl::sp_vector_allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Read_ResponseList(eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Read_ResponseList(eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Read_ConAnimList(eastl::vector<unsigned int,eastl::sp_vector_allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Read_ConAnimList(eastl::vector<unsigned int,eastl::sp_vector_allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Read_ArchetypeGroupList(eastl::map<int,SP::cSPConversationArchetypeGroup,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Read_ArchetypeGroupList(eastl::map<int,SP::cSPConversationArchetypeGroup,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Read_ConAnimGroupList(eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Read_ConAnimGroupList(eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Read_DialogList(eastl::map<int,SP::cSPConversationDialog,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Read_DialogList(eastl::map<int,SP::cSPConversationDialog,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Read_TextGroupList(eastl::map<int,SP::cSPTextGroup,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Read_TextGroupList(eastl::map<int,SP::cSPTextGroup,eastl::less<int>,eastl::allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Read_String8(eastl::basic_string<char,eastl::allocator> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Read_String8(eastl::basic_string<char,eastl::allocator> *, EA::IO::IStream *);
}

void SP::cSPConversationFactory::Read_BitSet(eastl::bitset<144> *, EA::IO::IStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void Read_BitSet(eastl::bitset<144> *, EA::IO::IStream *);
}

SP::cSPConversationFactory::cSPConversationFactory(const SP::cSPConversationFactory *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: public: cSPConversationFactory(const SP::cSPConversationFactory *);
}

SP::cSPConversationFactory::cSPConversationFactory()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header:  cSPConversationFactory();
}

SP::cSPConversationFactory::~cSPConversationFactory()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: virtual ~cSPConversationFactory();
}

void SP::cSPConversationFactory::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: void __local_vftable_ctor_closure();
}

void * SP::cSPConversationFactory::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPConversationFactory header: virtualvoid * __vecDelDtor(unsigned int);
}

SP::cSPCommParser::~cSPCommParser()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: virtual ~cSPCommParser();
}

void SP::cSPCommParser::Init()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: virtualvoid Init();
}

void SP::cSPCommParser::Shutdown()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: virtualvoid Shutdown();
}

SP::cSPConversationAction SP::cSPCommParser::DialogQuery(int, int, const eastl::bitset<144> *, unsigned int *, unsigned int *, SP::cString *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: virtualSP::cSPConversationAction DialogQuery(int, int, const eastl::bitset<144> *, unsigned int *, unsigned int *, SP::cString *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *);
}

void SP::cSPCommParser::TextQuery(int, int, const eastl::bitset<144> *, SP::cString *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: virtualvoid TextQuery(int, int, const eastl::bitset<144> *, SP::cString *);
}

int SP::cSPCommParser::GetNumResponses(int, int, const eastl::bitset<144> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: virtualint GetNumResponses(int, int, const eastl::bitset<144> *);
}

SP::cSPConversationAction SP::cSPCommParser::GetResponseFromIndex(int, int, const eastl::bitset<144> *, int, SP::cString *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: virtualSP::cSPConversationAction GetResponseFromIndex(int, int, const eastl::bitset<144> *, int, SP::cString *);
}

void SP::cSPCommParser::GetAnimFileID(unsigned int, unsigned int, unsigned int *, unsigned int *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: virtualvoid GetAnimFileID(unsigned int, unsigned int, unsigned int *, unsigned int *);
}

private:
        bool8 SP::cSPCommParser::GetDialogText(const eastl::vector<SP::cSPDialogText,eastl::sp_vector_allocator> *, const eastl::bitset<144> *, unsigned int *, unsigned int *, SP::cString *, SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: private:
        bool8 GetDialogText(const eastl::vector<SP::cSPDialogText,eastl::sp_vector_allocator> *, const eastl::bitset<144> *, unsigned int *, unsigned int *, SP::cString *, SP::cEmpire *);
}

void SP::cSPCommParser::GetDialogResponses(const eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *, const eastl::bitset<144> *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: void GetDialogResponses(const eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *, const eastl::bitset<144> *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *);
}

bool8 SP::cSPCommParser::IsResponseAvailable(const SP::cSPDialogResponse *, const eastl::bitset<144> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: bool8 IsResponseAvailable(const SP::cSPDialogResponse *, const eastl::bitset<144> *);
}

bool8 SP::cSPCommParser::GetGroupText(const eastl::vector<SP::cSPDialogText,eastl::sp_vector_allocator> *, const eastl::bitset<144> *, SP::cString *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: bool8 GetGroupText(const eastl::vector<SP::cSPDialogText,eastl::sp_vector_allocator> *, const eastl::bitset<144> *, SP::cString *);
}

bool8 SP::cSPCommParser::FindConversation(unsigned int, SP::cConversation * *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: bool8 FindConversation(unsigned int, SP::cConversation * *);
}

SP::cSPCommParser::eCommHintType SP::cSPCommParser::GetRandomHintType()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: SP::cSPCommParser::eCommHintType GetRandomHintType();
}

public:
        void SP::cSPCommParser::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: public:
        void __local_vftable_ctor_closure();
}

void * SP::cSPCommParser::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPCommParser header: virtualvoid * __vecDelDtor(unsigned int);
}

SP::cCivilization::cCivilization(const SP::cCivilization *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: public: cCivilization(const SP::cCivilization *);
}

SP::cCivilization::cCivilization()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header:  cCivilization();
}

SP::cCivilization::~cCivilization()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtual ~cCivilization();
}

bool8 SP::cCivilization::HandleMessage(unsigned int, void *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualbool8 HandleMessage(unsigned int, void *);
}

void SP::cCivilization::NotifyDataCreated(SP::cGameData *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void NotifyDataCreated(SP::cGameData *);
}

void SP::cCivilization::NotifyDataDestroyed(SP::cGameData *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void NotifyDataDestroyed(SP::cGameData *);
}

void SP::cCivilization::Init(unsigned int, bool8, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void Init(unsigned int, bool8, unsigned int);
}

void SP::cCivilization::InitFromPlayerTribe(SP::cTribe *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void InitFromPlayerTribe(SP::cTribe *);
}

void SP::cCivilization::Shutdown()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualvoid Shutdown();
}

int SP::cCivilization::AddRef()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualint AddRef();
}

int SP::cCivilization::Release()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualint Release();
}

int SP::cCivilization::GetFieldValues(eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualint GetFieldValues(eastl::vector<SP::cField,eastl::sp_vector_allocator> *);
}

bool8 SP::cCivilization::PostDataLoad(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualbool8 PostDataLoad(unsigned int);
}

void SP::cCivilization::Update()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void Update();
}

bool8 SP::cCivilization::IsPlayerOwned()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsPlayerOwned();
}

bool8 SP::cCivilization::IsNeutral()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsNeutral();
}

void SP::cCivilization::SetNeutral(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetNeutral(bool8);
}

float SP::cCivilization::GetCivWealth()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float GetCivWealth();
}

float SP::cCivilization::GetCivWealthPlusPlan()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float GetCivWealthPlusPlan();
}

void SP::cCivilization::DeductWealth(float)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void DeductWealth(float);
}

void SP::cCivilization::AddWealth(float, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void AddWealth(float, bool8);
}

float SP::cCivilization::GetIncomeRate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float GetIncomeRate();
}

void SP::cCivilization::AddCity(SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void AddCity(SP::cCity *);
}

void SP::cCivilization::RemoveCity(SP::cCity *, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void RemoveCity(SP::cCity *, bool8);
}

void SP::cCivilization::NoteCitySpecialtyChange(SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void NoteCitySpecialtyChange(SP::cCity *);
}

const eastl::vector<EA::AutoRefCount<SP::cCity>,eastl::sp_vector_allocator> * SP::cCivilization::GetCities()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: const eastl::vector<EA::AutoRefCount<SP::cCity>,eastl::sp_vector_allocator> * GetCities();
}

SP::cCity * SP::cCivilization::ClosestCityToPoint(const cSPVector3 *, SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCity * ClosestCityToPoint(const cSPVector3 *, SP::cCity *);
}

bool8 SP::cCivilization::ShareOceanWith(const cSPVector3 *, SP::eVehiclePurpose)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 ShareOceanWith(const cSPVector3 *, SP::eVehiclePurpose);
}

bool8 SP::cCivilization::ShareContinentWith(int, SP::eVehiclePurpose)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 ShareContinentWith(int, SP::eVehiclePurpose);
}

bool8 SP::cCivilization::ShareContinentWithCity(SP::cCity *, SP::eVehiclePurpose)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 ShareContinentWithCity(SP::cCity *, SP::eVehiclePurpose);
}

bool8 SP::cCivilization::ShareContinentWithCiv(SP::cCivilization *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 ShareContinentWithCiv(SP::cCivilization *);
}

bool8 SP::cCivilization::ShareContinentWithRivals()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 ShareContinentWithRivals();
}

bool8 SP::cCivilization::ContinentHasOurCities(const cSPVector3 *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 ContinentHasOurCities(const cSPVector3 *);
}

bool8 SP::cCivilization::ContinentHasRivalCities(const cSPVector3 *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 ContinentHasRivalCities(const cSPVector3 *);
}

bool8 SP::cCivilization::ContinentHasRivalMinerals(const cSPVector3 *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 ContinentHasRivalMinerals(const cSPVector3 *);
}

int SP::cCivilization::GetNumCities()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int GetNumCities();
}

int SP::cCivilization::GetNumSpecialityCities(SP::eVehiclePurpose, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int GetNumSpecialityCities(SP::eVehiclePurpose, bool8);
}

int SP::cCivilization::GetNumLocomotionCities(SP::eVehicleLocomotion)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int GetNumLocomotionCities(SP::eVehicleLocomotion);
}

SP::cCivilization * SP::cCivilization::GetNemesisCiv()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCivilization * GetNemesisCiv();
}

void SP::cCivilization::UpdateNemesisCiv()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateNemesisCiv();
}

bool8 SP::cCivilization::Write(SP::cIObjectDatabaseOStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualbool8 Write(SP::cIObjectDatabaseOStream *);
}

bool8 SP::cCivilization::Read(SP::cIObjectDatabaseIStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualbool8 Read(SP::cIObjectDatabaseIStream *);
}

EA::COM::ClassId SP::cCivilization::GetClassId()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualEA::COM::ClassId GetClassId();
}

void * SP::cCivilization::AsInterface(EA::COM::InterfaceId)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualvoid * AsInterface(EA::COM::InterfaceId);
}

EA::COM::InterfaceId SP::cCivilization::GetIID()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualEA::COM::InterfaceId GetIID();
}

const eastl::vector<EA::AutoRefCount<SP::cVehicle>,eastl::sp_vector_allocator> * SP::cCivilization::Vehicles()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: const eastl::vector<EA::AutoRefCount<SP::cVehicle>,eastl::sp_vector_allocator> * Vehicles();
}

void SP::cCivilization::AddVehicle(SP::cVehicle *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void AddVehicle(SP::cVehicle *);
}

void SP::cCivilization::RemoveVehicle(SP::cVehicle *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void RemoveVehicle(SP::cVehicle *);
}

void SP::cCivilization::DestroyVehicle(SP::cVehicle *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void DestroyVehicle(SP::cVehicle *);
}

int SP::cCivilization::GetTotalVehicleCount()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int GetTotalVehicleCount();
}

int SP::cCivilization::GetVehicleCount(SP::eVehiclePurpose, int, SP::eVehicleLocomotion, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int GetVehicleCount(SP::eVehiclePurpose, int, SP::eVehicleLocomotion, bool8);
}

int SP::cCivilization::GetSelectedVehicleCount(SP::eVehiclePurpose, int, SP::eVehicleLocomotion)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int GetSelectedVehicleCount(SP::eVehiclePurpose, int, SP::eVehicleLocomotion);
}

int SP::cCivilization::GetVehicleCap(SP::eVehiclePurpose)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int GetVehicleCap(SP::eVehiclePurpose);
}

int SP::cCivilization::GetTotalVehicleCap()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int GetTotalVehicleCap();
}

int SP::cCivilization::GetVehicleCapMinusCount(SP::eVehiclePurpose)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int GetVehicleCapMinusCount(SP::eVehiclePurpose);
}

int SP::cCivilization::RemainingCap(SP::eVehiclePurpose)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int RemainingCap(SP::eVehiclePurpose);
}

void SP::cCivilization::GetMostPurchasedVehicle(EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void GetMostPurchasedVehicle(EA::ResourceMan::Key *);
}

float SP::cCivilization::CostToProduceVehicle(SP::eVehiclePurpose, SP::eVehicleLocomotion)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float CostToProduceVehicle(SP::eVehiclePurpose, SP::eVehicleLocomotion);
}

int SP::cCivilization::CountVehicleChaseTarget(SP::cBuilding *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int CountVehicleChaseTarget(SP::cBuilding *);
}

SP::cVehicle * SP::cCivilization::CreateVehicle(SP::eVehiclePurpose, SP::eVehicleLocomotion, EA::ResourceMan::Key, const cSPVector3 *, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cVehicle * CreateVehicle(SP::eVehiclePurpose, SP::eVehicleLocomotion, EA::ResourceMan::Key, const cSPVector3 *, bool8);
}

bool8 SP::cCivilization::GetOwnsDamagedVehicle()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 GetOwnsDamagedVehicle();
}

void SP::cCivilization::SetOwnsDamagedVehicle()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetOwnsDamagedVehicle();
}

void SP::cCivilization::ResetOwnsDamagedVehicle()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ResetOwnsDamagedVehicle();
}

bool8 SP::cCivilization::GetHasHealedVehicle()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 GetHasHealedVehicle();
}

void SP::cCivilization::SetHasHealedVehicle()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetHasHealedVehicle();
}

void SP::cCivilization::ResetHasHealedVehicle()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ResetHasHealedVehicle();
}

void SP::cCivilization::AddCreature(SP::cSPCreatureCitizen *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void AddCreature(SP::cSPCreatureCitizen *);
}

void SP::cCivilization::RemoveCreature(SP::cSPCreatureCitizen *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void RemoveCreature(SP::cSPCreatureCitizen *);
}

const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> * SP::cCivilization::GetSelectableObjectVector()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> * GetSelectableObjectVector();
}

eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> * SP::cCivilization::GetSelectableObjectVector()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> * GetSelectableObjectVector();
}

void SP::cCivilization::NotifyAttacked(int, cSPVector3)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void NotifyAttacked(int, cSPVector3);
}

SP::cCivilization::tVehicleTechLevel SP::cCivilization::GetTechLevel()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCivilization::tVehicleTechLevel GetTechLevel();
}

void SP::cCivilization::SetTechLevelAtLeast(SP::cCivilization::tVehicleTechLevel)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetTechLevelAtLeast(SP::cCivilization::tVehicleTechLevel);
}

bool8 SP::cCivilization::GetCommNotifiedFirstCityCapture()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 GetCommNotifiedFirstCityCapture();
}

int SP::cCivilization::GetCommRelPanelSlot()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int GetCommRelPanelSlot();
}

void SP::cCivilization::SetCommRelPanelSlot(int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetCommRelPanelSlot(int);
}

void SP::cCivilization::SetOfferAmount(int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetOfferAmount(int);
}

int SP::cCivilization::GetOfferAmount()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int GetOfferAmount();
}

void SP::cCivilization::ResetOfferAmount()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ResetOfferAmount();
}

void SP::cCivilization::SetTargetAmount(float)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetTargetAmount(float);
}

float SP::cCivilization::GetTargetAmount()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float GetTargetAmount();
}

void SP::cCivilization::ResetTargetAmount()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ResetTargetAmount();
}

bool8 SP::cCivilization::IsValidEndOfferState(SP::cCivilization::tOfferState)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: staticbool8 IsValidEndOfferState(SP::cCivilization::tOfferState);
}

bool8 SP::cCivilization::IsOfferToTradeWithCityInValidEndState()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsOfferToTradeWithCityInValidEndState();
}

bool8 SP::cCivilization::IsOfferToBuyCityInValidEndState()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsOfferToBuyCityInValidEndState();
}

SP::cCivilization::tOfferState SP::cCivilization::GetOfferToTradeWithCityState()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCivilization::tOfferState GetOfferToTradeWithCityState();
}

SP::cCivilization::tOfferState SP::cCivilization::GetOfferToBuyCityState()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCivilization::tOfferState GetOfferToBuyCityState();
}

bool8 SP::cCivilization::IsOfferToTradeWithCityInProgress()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsOfferToTradeWithCityInProgress();
}

bool8 SP::cCivilization::IsOfferToBuyCityInProgress()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsOfferToBuyCityInProgress();
}

void SP::cCivilization::ResetOfferToTradeWithCity()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ResetOfferToTradeWithCity();
}

void SP::cCivilization::ResetOfferToBuyCity()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ResetOfferToBuyCity();
}

void SP::cCivilization::OfferToTradeWithCity(SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void OfferToTradeWithCity(SP::cCity *);
}

void SP::cCivilization::OfferToBuyCity(SP::cCity *, float)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void OfferToBuyCity(SP::cCity *, float);
}

void SP::cCivilization::FinishBuyCity(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void FinishBuyCity(bool8);
}

void SP::cCivilization::OfferToTradeWithCityResponse(SP::cCity *, SP::cCivilization::tOfferState)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void OfferToTradeWithCityResponse(SP::cCity *, SP::cCivilization::tOfferState);
}

void SP::cCivilization::OfferToBuyCityResponse(SP::cCity *, SP::cCivilization::tOfferState)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void OfferToBuyCityResponse(SP::cCity *, SP::cCivilization::tOfferState);
}

int SP::cCivilization::CountNumMinerals()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int CountNumMinerals();
}

float SP::cCivilization::GetBuyMineralCost(SP::cCommodityNode *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float GetBuyMineralCost(SP::cCommodityNode *);
}

float SP::cCivilization::GetBribeMineralCost(SP::cCommodityNode *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float GetBribeMineralCost(SP::cCommodityNode *);
}

bool8 SP::cCivilization::IsCurrentCommEventOnscreen()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsCurrentCommEventOnscreen();
}

SP::cCivilization::tCommEventId SP::cCivilization::GetCurrentCommEventId()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCivilization::tCommEventId GetCurrentCommEventId();
}

SP::cGameData * SP::cCivilization::GetCurrentCommEventSource()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cGameData * GetCurrentCommEventSource();
}

SP::cCity * SP::cCivilization::GetCurrentCommEventTargetCity()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCity * GetCurrentCommEventTargetCity();
}

void SP::cCivilization::SetCurrentCommEvent(SP::cCivilization::tCommEventId, SP::cGameData *, SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetCurrentCommEvent(SP::cCivilization::tCommEventId, SP::cGameData *, SP::cCity *);
}

void SP::cCivilization::ClearCurrentCommEvent()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ClearCurrentCommEvent();
}

void SP::cCivilization::OpenCurrentCommEvent()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void OpenCurrentCommEvent();
}

void SP::cCivilization::UpdateCommConditions()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateCommConditions();
}

void SP::cCivilization::ClearNPCCaptureCityPointers(SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ClearNPCCaptureCityPointers(SP::cCity *);
}

void SP::cCivilization::ClearNPCCaptureCityPointersForAllCivs(SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: staticvoid ClearNPCCaptureCityPointersForAllCivs(SP::cCity *);
}

void SP::cCivilization::SetNPCLastCaptureCityFromPlayer(SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetNPCLastCaptureCityFromPlayer(SP::cCity *);
}

SP::cCity * SP::cCivilization::GetNPCLastCaptureCityFromPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCity * GetNPCLastCaptureCityFromPlayer();
}

void SP::cCivilization::SetNPCLastCaptureCityFromNPC(SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetNPCLastCaptureCityFromNPC(SP::cCity *);
}

SP::cCity * SP::cCivilization::GetNPCLastCaptureCityFromNPC()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCity * GetNPCLastCaptureCityFromNPC();
}

void SP::cCivilization::SetNPCLastCaptureCityByPlayer(SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetNPCLastCaptureCityByPlayer(SP::cCity *);
}

SP::cCity * SP::cCivilization::GetNPCLastCaptureCityByPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCity * GetNPCLastCaptureCityByPlayer();
}

void SP::cCivilization::SetNPCSentGiftToPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetNPCSentGiftToPlayer();
}

bool8 SP::cCivilization::GetNPCSentGiftToPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 GetNPCSentGiftToPlayer();
}

void SP::cCivilization::SetNPCReceivedGiftFromPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetNPCReceivedGiftFromPlayer();
}

bool8 SP::cCivilization::GetNPCReceivedGiftFromPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 GetNPCReceivedGiftFromPlayer();
}

void SP::cCivilization::SetNPCTradedWithPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetNPCTradedWithPlayer();
}

bool8 SP::cCivilization::GetNPCTradedWithPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 GetNPCTradedWithPlayer();
}

void SP::cCivilization::SetNPCAttackedPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetNPCAttackedPlayer();
}

bool8 SP::cCivilization::GetNPCAttackedPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 GetNPCAttackedPlayer();
}

void SP::cCivilization::SetNPCAttackedByPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetNPCAttackedByPlayer();
}

bool8 SP::cCivilization::GetNPCAttackedByPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 GetNPCAttackedByPlayer();
}

void SP::cCivilization::SetNPCSeveredPlayerTradeRoute()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetNPCSeveredPlayerTradeRoute();
}

bool8 SP::cCivilization::GetNPCSeveredPlayerTradeRoute()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 GetNPCSeveredPlayerTradeRoute();
}

void SP::cCivilization::ClearRelationshipCommConditions()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ClearRelationshipCommConditions();
}

const cSPColorRGB * SP::cCivilization::GetPrimaryColor()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: const cSPColorRGB * GetPrimaryColor();
}

void SP::cCivilization::SetPrimaryColor(const cSPColorRGB *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetPrimaryColor(const cSPColorRGB *);
}

unsigned int SP::cCivilization::GetCultureId()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: unsigned int GetCultureId();
}

float SP::cCivilization::GetAverageHappiness()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float GetAverageHappiness();
}

int SP::cCivilization::GetTotalPopulation()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: int GetTotalPopulation();
}

SP::cCivilization::ePersonality SP::cCivilization::GetPersonality()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCivilization::ePersonality GetPersonality();
}

SP::eVehiclePurpose SP::cCivilization::VehiclePurposeFromCivPersonality(SP::cCivilization::ePersonality)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: staticSP::eVehiclePurpose VehiclePurposeFromCivPersonality(SP::cCivilization::ePersonality);
}

SP::cCivilization::ePersonality SP::cCivilization::CivPersonalityFromVehiclePurpose(SP::eVehiclePurpose)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: staticSP::cCivilization::ePersonality CivPersonalityFromVehiclePurpose(SP::eVehiclePurpose);
}

SP::eVehiclePurpose SP::cCivilization::GetVehiclePurpose()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::eVehiclePurpose GetVehiclePurpose();
}

bool8 SP::cCivilization::IsDeveloped()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsDeveloped();
}

void SP::cCivilization::MakeDeveloped()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void MakeDeveloped();
}

bool8 SP::cCivilization::IsAttackedByMilitary()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsAttackedByMilitary();
}

void SP::cCivilization::MakeAttackedByMilitary()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void MakeAttackedByMilitary();
}

bool8 SP::cCivilization::IsAttackedByReligion()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsAttackedByReligion();
}

void SP::cCivilization::MakeAttackedByReligion()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void MakeAttackedByReligion();
}

bool8 SP::cCivilization::IsSurrendered()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsSurrendered();
}

void SP::cCivilization::MakeSurrendered()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void MakeSurrendered();
}

void SP::cCivilization::ForceAdvertisingSurrender()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ForceAdvertisingSurrender();
}

bool8 SP::cCivilization::IsTargetMinerals()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsTargetMinerals();
}

void SP::cCivilization::SetTargetMinerals(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetTargetMinerals(bool8);
}

bool8 SP::cCivilization::HasTradeRouteFrom(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 HasTradeRouteFrom(unsigned int);
}

void SP::cCivilization::UpdateDistanceToCityMap()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateDistanceToCityMap();
}

float SP::cCivilization::DistanceToCity(SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float DistanceToCity(SP::cCity *);
}

SP::cUfoReactionHelper * SP::cCivilization::GetUfoReactionHelper()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cUfoReactionHelper * GetUfoReactionHelper();
}

SP::Audio::cICityMusic * SP::cCivilization::GetCityMusic()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::Audio::cICityMusic * GetCityMusic();
}

void SP::cCivilization::SetModelTypeKey(const SP::eModelType, const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetModelTypeKey(const SP::eModelType, const EA::ResourceMan::Key *);
}

const EA::ResourceMan::Key * SP::cCivilization::GetModelTypeKey(SP::eModelType)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: const EA::ResourceMan::Key * GetModelTypeKey(SP::eModelType);
}

void SP::cCivilization::SelectModelTypeKey(SP::eModelType)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SelectModelTypeKey(SP::eModelType);
}

void SP::cCivilization::SetCultureSet(const SP::cCultureSet *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetCultureSet(const SP::cCultureSet *);
}

void SP::cCivilization::ResetCultures()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: staticvoid ResetCultures();
}

SP::cCultureSet * SP::cCivilization::GetCultureSet(int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: staticSP::cCultureSet * GetCultureSet(int);
}

void SP::cCivilization::PreSelectCulturesForCiv()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: staticvoid PreSelectCulturesForCiv();
}

void SP::cCivilization::RegisterSelectedCityHall()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void RegisterSelectedCityHall();
}

const wchar_t * SP::cCivilization::GetName()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualconst wchar_t * GetName();
}

void SP::cCivilization::SetName(const wchar_t *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetName(const wchar_t *);
}

void SP::cCivilization::SetName(const eastl::basic_string<wchar_t,eastl::allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetName(const eastl::basic_string<wchar_t,eastl::allocator> *);
}

const wchar_t * SP::cCivilization::GetDescription()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualconst wchar_t * GetDescription();
}

void SP::cCivilization::SetDescription(const wchar_t *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetDescription(const wchar_t *);
}

void SP::cCivilization::SetDescription(const eastl::basic_string<wchar_t,eastl::allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetDescription(const eastl::basic_string<wchar_t,eastl::allocator> *);
}

SP::cCity * SP::cCivilization::GetLastCityCaptured()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCity * GetLastCityCaptured();
}

void SP::cCivilization::SetLastCityCaptured(SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetLastCityCaptured(SP::cCity *);
}

const SP::cSpeciesProfile * SP::cCivilization::GetSpecies()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: const SP::cSpeciesProfile * GetSpecies();
}

void SP::cCivilization::SetSpecies(const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetSpecies(const EA::ResourceMan::Key *);
}

bool8 SP::cCivilization::IsHumanProposeTimerReady()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 IsHumanProposeTimerReady();
}

void SP::cCivilization::ResetHumanProposeTimer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ResetHumanProposeTimer();
}

uint64 SP::cCivilization::GetProposeRouteTime()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: uint64 GetProposeRouteTime();
}

void SP::cCivilization::RestartProposeRouteTimer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void RestartProposeRouteTimer();
}

void SP::cCivilization::SetDiploAttackCity(SP::cCity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void SetDiploAttackCity(SP::cCity *);
}

SP::cCommodityNode * SP::cCivilization::GetExpansionMineral()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCommodityNode * GetExpansionMineral();
}

SP::cCommodityNode * SP::cCivilization::GetClaimMineral()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: SP::cCommodityNode * GetClaimMineral();
}

bool8 SP::cCivilization::CanLaunchSuperWeapon(SP::cCity::eSuperWeapon)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 CanLaunchSuperWeapon(SP::cCity::eSuperWeapon);
}

bool8 SP::cCivilization::HasSuperWeaponTech(SP::cCity::eSuperWeapon)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 HasSuperWeaponTech(SP::cCity::eSuperWeapon);
}

bool8 SP::cCivilization::CanAffordSuperWeapon(SP::cCity::eSuperWeapon)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 CanAffordSuperWeapon(SP::cCity::eSuperWeapon);
}

void SP::cCivilization::LaunchSuperWeapon(SP::cCity::eSuperWeapon, const cSPVector3 *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void LaunchSuperWeapon(SP::cCity::eSuperWeapon, const cSPVector3 *);
}

float SP::cCivilization::GetCostOfSuperWeapon(SP::cCity::eSuperWeapon)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float GetCostOfSuperWeapon(SP::cCity::eSuperWeapon);
}

void SP::cCivilization::UpdateSuperweaponCapability()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateSuperweaponCapability();
}

float SP::cCivilization::GetSuperweaponCooldown(SP::cCity::eSuperWeapon)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float GetSuperweaponCooldown(SP::cCity::eSuperWeapon);
}

bool8 SP::cCivilization::SuperweaponOnCooldown(SP::cCity::eSuperWeapon)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: bool8 SuperweaponOnCooldown(SP::cCity::eSuperWeapon);
}

float SP::cCivilization::GetDomesticBudget()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float GetDomesticBudget();
}

void SP::cCivilization::ChangeDomesticBudget(int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ChangeDomesticBudget(int);
}

float SP::cCivilization::GetExpansionBudget()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: float GetExpansionBudget();
}

void SP::cCivilization::ChangeExpansionBudget(int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void ChangeExpansionBudget(int);
}

private:
        void SP::cCivilization::UpdateCityMusicPosition()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: private:
        void UpdateCityMusicPosition();
}

void SP::cCivilization::UpdateSpace()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateSpace();
}

void SP::cCivilization::UpdateBudget()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateBudget();
}

void SP::cCivilization::UpdateCityGovernor()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateCityGovernor();
}

void SP::cCivilization::UpdateCityDefender()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateCityDefender();
}

void SP::cCivilization::UpdateClaimMineral()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateClaimMineral();
}

void SP::cCivilization::UpdateExpansionMineral()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateExpansionMineral();
}

void SP::cCivilization::UpdateExpansionCity(SP::eVehiclePurpose)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateExpansionCity(SP::eVehiclePurpose);
}

void SP::cCivilization::UpdateVehicleClaims()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateVehicleClaims();
}

void SP::cCivilization::UpdateTradeVehicles()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateTradeVehicles();
}

void SP::cCivilization::UpdateNonTradeVehicles()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateNonTradeVehicles();
}

void SP::cCivilization::UpdateHarvesterVehicles()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateHarvesterVehicles();
}

void SP::cCivilization::DeleteObsoleteVehicles()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void DeleteObsoleteVehicles();
}

void SP::cCivilization::BuyCities()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void BuyCities();
}

void SP::cCivilization::UpdateDemand()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateDemand();
}

void SP::cCivilization::UpdateEmbargo()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateEmbargo();
}

void SP::cCivilization::UpdateAlliance()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateAlliance();
}

void SP::cCivilization::UpdateSurrender()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: void UpdateSurrender();
}

public:
        void SP::cCivilization::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: public:
        void __local_vftable_ctor_closure();
}

void * SP::cCivilization::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCivilization header: virtualvoid * __vecDelDtor(unsigned int);
}

SP::cSPDialogText::cSPDialogText(const SP::cSPDialogText *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPDialogText header: public: cSPDialogText(const SP::cSPDialogText *);
}

SP::cSPDialogText::cSPDialogText()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPDialogText header:  cSPDialogText();
}

SP::cSPDialogText::~cSPDialogText()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPDialogText header:  ~cSPDialogText();
}

void * SP::cSPDialogText::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPDialogText header: void * __vecDelDtor(unsigned int);
}

SP::cSPDialogResponse::~cSPDialogResponse()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPDialogResponse header:  ~cSPDialogResponse();
}

void * SP::cSPDialogResponse::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPDialogResponse header: void * __vecDelDtor(unsigned int);
}
