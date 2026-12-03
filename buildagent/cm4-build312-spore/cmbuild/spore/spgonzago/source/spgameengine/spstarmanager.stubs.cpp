// Методы, объявленные в заголовке, но не найденные в decompile ни с какой arity.
// TODO ниже нужно дописать вручную по смыслу класса.

bool8 EA::Variant::ExecuteOp(EA::Variant::eOperationId, EA::Variant *, const EA::Variant * *, int, EA::Variant * *, int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per EA::Variant header: staticbool8 ExecuteOp(EA::Variant::eOperationId, EA::Variant *, const EA::Variant * *, int, EA::Variant * *, int);
}

EA::Variant::~Variant()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per EA::Variant header:  ~Variant();
}

void * EA::Variant::GetElements()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per EA::Variant header: void * GetElements();
}

unsigned int EA::Variant::GetElementCount()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per EA::Variant header: unsigned int GetElementCount();
}

unsigned int EA::Variant::GetElementSize()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per EA::Variant header: unsigned int GetElementSize();
}

protected:
        bool8 EA::Variant::Construct(const EA::Variant *, unsigned short)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per EA::Variant header: protected:
        bool8 Construct(const EA::Variant *, unsigned short);
}

bool8 EA::Variant::Construct(unsigned short, unsigned short, const void *, unsigned int, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per EA::Variant header: bool8 Construct(unsigned short, unsigned short, const void *, unsigned int, unsigned int);
}

void EA::Variant::Destruct(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per EA::Variant header: void Destruct(bool8);
}

public:
        void EA::Variant::__copy_ctor_closure(const EA::Variant *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per EA::Variant header: public:
        void __copy_ctor_closure(const EA::Variant *);
}

void * EA::Variant::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per EA::Variant header: void * __vecDelDtor(unsigned int);
}

int SP::cStarManager::GetPercentChanceStarHasRare()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: int GetPercentChanceStarHasRare();
}

SP::cStarManager::~cStarManager()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: virtual ~cStarManager();
}

int SP::cStarManager::AddRef()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: virtualint AddRef();
}

int SP::cStarManager::Release()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: virtualint Release();
}

void SP::cStarManager::PostInitForApp()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void PostInitForApp();
}

void SP::cStarManager::PostLoad()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void PostLoad();
}

void SP::cStarManager::FlushPlanetRecordsToDisc()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void FlushPlanetRecordsToDisc();
}

void SP::cStarManager::ShutdownForGameMode()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void ShutdownForGameMode();
}

void SP::cStarManager::InitForGameMode(SP::eGameMode)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void InitForGameMode(SP::eGameMode);
}

bool8 SP::cStarManager::CheckStarterStarTerrainConsistencies(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: bool8 CheckStarterStarTerrainConsistencies(bool8);
}

SP::cEmpire * SP::cStarManager::CreateEmpire(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cEmpire * CreateEmpire(unsigned int);
}

void SP::cStarManager::RemoveEmpire(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void RemoveEmpire(SP::cEmpire *);
}

const eastl::map<unsigned int,EA::AutoRefCount<SP::cEmpire>,eastl::less<unsigned int>,eastl::allocator> * SP::cStarManager::GetEmpires()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: const eastl::map<unsigned int,EA::AutoRefCount<SP::cEmpire>,eastl::less<unsigned int>,eastl::allocator> * GetEmpires();
}

void SP::cStarManager::PreUpdateTick(unsigned int, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: virtualvoid PreUpdateTick(unsigned int, unsigned int);
}

void SP::cStarManager::PostUpdateTick(unsigned int, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: virtualvoid PostUpdateTick(unsigned int, unsigned int);
}

const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * SP::cStarManager::GetStarterStarRecords()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * GetStarterStarRecords();
}

SP::cStarRecord * SP::cStarManager::GetStarRecord(const cSPVector3 *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cStarRecord * GetStarRecord(const cSPVector3 *);
}

SP::cStarRecord * SP::cStarManager::GetStarRecord(const wchar_t *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cStarRecord * GetStarRecord(const wchar_t *);
}

SP::cStarRecord * SP::cStarManager::GetNearestStarRecord(const cSPVector3 *, SP::cStarManager::tStarSearchCriteria *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cStarRecord * GetNearestStarRecord(const cSPVector3 *, SP::cStarManager::tStarSearchCriteria *);
}

void SP::cStarManager::GetStarRecords(const cSPVector3 *, SP::cStarManager::tStarSearchCriteria *, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GetStarRecords(const cSPVector3 *, SP::cStarManager::tStarSearchCriteria *, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *);
}

void SP::cStarManager::AddStarRecordsNear(const cSPVector3 *, float, eastl::vector_set<SP::cStarRecord *,eastl::less<SP::cStarRecord *>,eastl::allocator,eastl::vector<SP::cStarRecord *,eastl::allocator> > *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void AddStarRecordsNear(const cSPVector3 *, float, eastl::vector_set<SP::cStarRecord *,eastl::less<SP::cStarRecord *>,eastl::allocator,eastl::vector<SP::cStarRecord *,eastl::allocator> > *);
}

SP::cStarRecord * SP::cStarManager::GetOrCreateHomeStar()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cStarRecord * GetOrCreateHomeStar();
}

SP::eGameMode SP::cStarManager::GetHighestLevelAchieved()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::eGameMode GetHighestLevelAchieved();
}

int SP::cStarManager::GetNumSavedGameStarRecords()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: int GetNumSavedGameStarRecords();
}

SP::cStarRecord * SP::cStarManager::GetSavedGameStarRecord(int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cStarRecord * GetSavedGameStarRecord(int);
}

const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * SP::cStarManager::GetSavedGameStarRecords()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * GetSavedGameStarRecords();
}

SP::cStarRecord * SP::cStarManager::GetWormholeDestination(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cStarRecord * GetWormholeDestination(SP::cStarRecord *);
}

void SP::cStarManager::GetOrActivateStar(SP::cStarRecord *, SP::cStar * *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GetOrActivateStar(SP::cStarRecord *, SP::cStar * *);
}

SP::cStar * SP::cStarManager::GetStarIfActivated(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cStar * GetStarIfActivated(SP::cStarRecord *);
}

void SP::cStarManager::RegisterStar(unsigned int, SP::cStar *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void RegisterStar(unsigned int, SP::cStar *);
}

void SP::cStarManager::DeactivateStar(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void DeactivateStar(SP::cStarRecord *);
}

void SP::cStarManager::DeactivatePlanet(const SP::cPlanet *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void DeactivatePlanet(const SP::cPlanet *);
}

void SP::cStarManager::RegisterPlanet(SP::cPlanet *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void RegisterPlanet(SP::cPlanet *);
}

SP::cSpaceTradeRouteManager * SP::cStarManager::GetTradeRouteManager()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cSpaceTradeRouteManager * GetTradeRouteManager();
}

SP::cRelationshipManager * SP::cStarManager::GetRelationshipManager()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cRelationshipManager * GetRelationshipManager();
}

bool8 SP::cStarManager::HandleMessage(unsigned int, void *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: virtualbool8 HandleMessage(unsigned int, void *);
}

void SP::cStarManager::ActivatePlanetRecordsForQuery(SP::cStarRecord *, SP::cStarManager::tGenerationPreferences *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void ActivatePlanetRecordsForQuery(SP::cStarRecord *, SP::cStarManager::tGenerationPreferences *);
}

void SP::cStarManager::ActivatePlanetRecordForPlanetaryVisit(const SP::cPlanet *, SP::cStarManager::tGenerationPreferences *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void ActivatePlanetRecordForPlanetaryVisit(const SP::cPlanet *, SP::cStarManager::tGenerationPreferences *);
}

void SP::cStarManager::ActivatePlanetRecordForPlanetaryVisit(SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void ActivatePlanetRecordForPlanetaryVisit(SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *);
}

void SP::cStarManager::GetOrActivatePlanet(SP::cPlanetRecord *, SP::cPlanet * *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GetOrActivatePlanet(SP::cPlanetRecord *, SP::cPlanet * *);
}

void SP::cStarManager::GetOrActivatePrimaryPlanet(SP::cStarRecord *, SP::cPlanet * *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GetOrActivatePrimaryPlanet(SP::cStarRecord *, SP::cPlanet * *);
}

SP::cPlanetRecord * SP::cStarManager::GetPrimaryPlanetRecord(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cPlanetRecord * GetPrimaryPlanetRecord(SP::cStarRecord *);
}

bool8 SP::cStarManager::HasActivatedPlanets(const SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: bool8 HasActivatedPlanets(const SP::cStarRecord *);
}

void SP::cStarManager::ReadDB()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void ReadDB();
}

void SP::cStarManager::WriteDB()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void WriteDB();
}

void SP::cStarManager::SwapToTestDB(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void SwapToTestDB(bool8);
}

void SP::cStarManager::WriteTestDB()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void WriteTestDB();
}

void SP::cStarManager::ReadTestDB()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void ReadTestDB();
}

void SP::cStarManager::OnSaveGame(SP::cStar *, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void OnSaveGame(SP::cStar *, bool8);
}

void SP::cStarManager::StartNewGame(const SP::cGameInfo *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void StartNewGame(const SP::cGameInfo *);
}

void SP::cStarManager::VerifySavedGames()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void VerifySavedGames();
}

void SP::cStarManager::InitHomeSystem(SP::cStarRecord *, SP::cPlanet * *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void InitHomeSystem(SP::cStarRecord *, SP::cPlanet * *);
}

const eastl::vector<SP::cStar *,eastl::sp_vector_allocator> * SP::cStarManager::GetStars()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: const eastl::vector<SP::cStar *,eastl::sp_vector_allocator> * GetStars();
}

int SP::cStarManager::StarsGetVisited(eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: int StarsGetVisited(eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *);
}

unsigned int SP::cStarManager::GetStarKey(const SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: unsigned int GetStarKey(const SP::cStarRecord *);
}

SP::cStarRecord * SP::cStarManager::GetStarRecordFromKey(const unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cStarRecord * GetStarRecordFromKey(const unsigned int);
}

unsigned int SP::cStarManager::GetPlanetKey(const SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: unsigned int GetPlanetKey(const SP::cPlanetRecord *);
}

SP::cPlanetRecord * SP::cStarManager::GetPlanetRecordFromKey(const unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cPlanetRecord * GetPlanetRecordFromKey(const unsigned int);
}

void SP::cStarManager::SetPlanetScript(SP::cPlanetRecord *, unsigned int, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void SetPlanetScript(SP::cPlanetRecord *, unsigned int, unsigned int);
}

void SP::cStarManager::ShutdownAllSolarSystems()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void ShutdownAllSolarSystems();
}

SP::cEmpire * SP::cStarManager::GetOrActivateEmpire(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cEmpire * GetOrActivateEmpire(SP::cStarRecord *);
}

SP::cEmpire * SP::cStarManager::GetEmpireByID(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cEmpire * GetEmpireByID(unsigned int);
}

const SP::cSpeciesProfile * SP::cStarManager::GetSentientSpecies(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: const SP::cSpeciesProfile * GetSentientSpecies(SP::cEmpire *);
}

void SP::cStarManager::SetSentientSpecies(SP::cEmpire *, const SP::cSpeciesProfile *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void SetSentientSpecies(SP::cEmpire *, const SP::cSpeciesProfile *);
}

SP::cStarRecord * SP::cStarManager::GetHomeStarRecordForEmpire(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cStarRecord * GetHomeStarRecordForEmpire(unsigned int);
}

void SP::cStarManager::SetHomeStarRecordForEmpire(unsigned int, SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void SetHomeStarRecordForEmpire(unsigned int, SP::cStarRecord *);
}

SP::cPropertyList * SP::cStarManager::GetEmpirePersonalityTuning(const SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cPropertyList * GetEmpirePersonalityTuning(const SP::cEmpire *);
}

void SP::cStarManager::ActivatePlanets(SP::cStarRecord *, eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void ActivatePlanets(SP::cStarRecord *, eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator> *);
}

void SP::cStarManager::InitSpecies(SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void InitSpecies(SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *);
}

void SP::cStarManager::ShutdownGonzagoSubsystem()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: virtualvoid ShutdownGonzagoSubsystem();
}

const wchar_t * SP::cStarManager::GetGonzagoSubsystemName()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: virtualconst wchar_t * GetGonzagoSubsystemName();
}

bool8 SP::cStarManager::Write(SP::cIObjectDatabaseOStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: virtualbool8 Write(SP::cIObjectDatabaseOStream *);
}

bool8 SP::cStarManager::Read(SP::cIObjectDatabaseIStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: virtualbool8 Read(SP::cIObjectDatabaseIStream *);
}

unsigned int SP::cStarManager::GetUniquePoliticalID(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: unsigned int GetUniquePoliticalID(bool8);
}

bool8 SP::cStarManager::IsEmpire(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: bool8 IsEmpire(unsigned int);
}

unsigned int SP::cStarManager::GetGrobID()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: unsigned int GetGrobID();
}

SP::cEmpire * SP::cStarManager::GetGrobEmpire()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cEmpire * GetGrobEmpire();
}

void SP::cStarManager::TestIfAllStarsAreReachable(const cSPVector3 *, float, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void TestIfAllStarsAreReachable(const cSPVector3 *, float, bool8);
}

SP::cStarRecord * SP::cStarManager::GetSol()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cStarRecord * GetSol();
}

int SP::cStarManager::GetNumActivePlanets()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: int GetNumActivePlanets();
}

private:
        void SP::cStarManager::StarRecordCoords(const cSPVector3 *, int *, int *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: private:
        void StarRecordCoords(const cSPVector3 *, int *, int *);
}

const eastl::vector<SP::cPlanet *,eastl::sp_vector_allocator> * SP::cStarManager::GetPlanets()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: const eastl::vector<SP::cPlanet *,eastl::sp_vector_allocator> * GetPlanets();
}

SP::cPlanet * SP::cStarManager::FindPlanet(SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cPlanet * FindPlanet(SP::cPlanetRecord *);
}

bool8 SP::cStarManager::sHandleStarfieldDistribute(unsigned int, void *, void *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: staticbool8 sHandleStarfieldDistribute(unsigned int, void *, void *);
}

eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * SP::cStarManager::StarRecordBucket(const cSPVector3 *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * StarRecordBucket(const cSPVector3 *);
}

void SP::cStarManager::GetStarRecordsInNeighborBuckets(const cSPVector3 *, int, bool8, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GetStarRecordsInNeighborBuckets(const cSPVector3 *, int, bool8, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *);
}

void SP::cStarManager::GetStarRecordsInNineNeighboringBuckets(const cSPVector3 *, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GetStarRecordsInNineNeighboringBuckets(const cSPVector3 *, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *);
}

void SP::cStarManager::GetStarRecordsInNearbyBuckets(const cSPVector3 *, float, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GetStarRecordsInNearbyBuckets(const cSPVector3 *, float, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *);
}

SP::cStarRecord * SP::cStarManager::GetNearest(const cSPVector3 *, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cStarRecord * GetNearest(const cSPVector3 *, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *);
}

void SP::cStarManager::GenerateStarRecords()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GenerateStarRecords();
}

void SP::cStarManager::GenerateGrob()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GenerateGrob();
}

void SP::cStarManager::GenerateWormholes()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GenerateWormholes();
}

void SP::cStarManager::GeneratePlanetRecords(SP::cStarRecord *, SP::cStarManager::tGenerationPreferences *, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GeneratePlanetRecords(SP::cStarRecord *, SP::cStarManager::tGenerationPreferences *, bool8);
}

void SP::cStarManager::GeneratePlanetRecordsForHomeSystem(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GeneratePlanetRecordsForHomeSystem(SP::cStarRecord *);
}

void SP::cStarManager::GenerateOrbits(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GenerateOrbits(SP::cStarRecord *);
}

void SP::cStarManager::GenerateOrbit(SP::cStarRecord *, SP::cEllipticalOrbit *, float, float, const SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GenerateOrbit(SP::cStarRecord *, SP::cEllipticalOrbit *, float, float, const SP::cPlanetRecord *);
}

void SP::cStarManager::GenerateRotation(SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GenerateRotation(SP::cPlanetRecord *);
}

bool8 SP::cStarManager::PlanetTypeAllowsTech(SP::ePlanetType, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: bool8 PlanetTypeAllowsTech(SP::ePlanetType, bool8);
}

SP::eTechLevel SP::cStarManager::GenerateSolarTechLevel(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::eTechLevel GenerateSolarTechLevel(bool8);
}

SP::eTechLevel SP::cStarManager::GeneratePlanetaryTechLevel(SP::eTechLevel, eastl::bitset<6> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::eTechLevel GeneratePlanetaryTechLevel(SP::eTechLevel, eastl::bitset<6> *);
}

void SP::cStarManager::PickPlantSpecies(const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void PickPlantSpecies(const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *);
}

void SP::cStarManager::PickAnimalSpecies(const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, int, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void PickAnimalSpecies(const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, int, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *);
}

SP::cStar * SP::cStarManager::CreateStar()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cStar * CreateStar();
}

SP::cPlanet * SP::cStarManager::CreatePlanet(SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: SP::cPlanet * CreatePlanet(SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *);
}

void SP::cStarManager::GetStarRecordsAllFlags(unsigned int, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GetStarRecordsAllFlags(unsigned int, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *);
}

void SP::cStarManager::GetStarRecordsAnyFlags(unsigned int, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void GetStarRecordsAnyFlags(unsigned int, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *);
}

void SP::cStarManager::InitTerraforming(SP::cPlanetRecord *, SP::cStarRecord *, SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void InitTerraforming(SP::cPlanetRecord *, SP::cStarRecord *, SP::cPlanetRecord *);
}

void SP::cStarManager::ReviseTerraformingForBarren(SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void ReviseTerraformingForBarren(SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *);
}

void SP::cStarManager::CreateEmpires()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void CreateEmpires();
}

void SP::cStarManager::ClearTransientData()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: void ClearTransientData();
}

bool8 SP::cStarManager::ActivateAllPlanets()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: bool8 ActivateAllPlanets();
}

public:
        void SP::cStarManager::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: public:
        void __local_vftable_ctor_closure();
}

void * SP::cStarManager::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManager header: virtualvoid * __vecDelDtor(unsigned int);
}

bool8 SP::cPlanetRecord::HasToolObject(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: bool8 HasToolObject(unsigned int);
}

void SP::cPlanetRecord::RemoveToolObject(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: void RemoveToolObject(unsigned int);
}

bool8 SP::cPlanetRecord::HasRare()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: bool8 HasRare();
}

const EA::ResourceMan::Key * SP::cPlanetRecord::GetDominantSpeciesKey()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: const EA::ResourceMan::Key * GetDominantSpeciesKey();
}

const eastl::basic_string<wchar_t,eastl::allocator> * SP::cPlanetRecord::GetName()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: const eastl::basic_string<wchar_t,eastl::allocator> * GetName();
}

void SP::cPlanetRecord::SetName(const eastl::basic_string<wchar_t,eastl::allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: void SetName(const eastl::basic_string<wchar_t,eastl::allocator> *);
}

void SP::cPlanetRecord::Rename(const eastl::basic_string<wchar_t,eastl::allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: void Rename(const eastl::basic_string<wchar_t,eastl::allocator> *);
}

SP::cStarRecord * SP::cPlanetRecord::GetStarRecord()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: SP::cStarRecord * GetStarRecord();
}

void SP::cPlanetRecord::SetScenarioDirty(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: void SetScenarioDirty(bool8);
}

bool8 SP::cPlanetRecord::ScenarioIsDirty()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: bool8 ScenarioIsDirty();
}

bool8 SP::cPlanetRecord::GetPlanetInstantiated()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: bool8 GetPlanetInstantiated();
}

void SP::cPlanetRecord::SetPlanetInstantiated()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: void SetPlanetInstantiated();
}

void SP::cPlanetRecord::SetIsBlownUp(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: void SetIsBlownUp(bool8);
}

bool8 SP::cPlanetRecord::IsBlownUp()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: bool8 IsBlownUp();
}

void SP::cPlanetRecord::SetUnhappy(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: void SetUnhappy(bool8);
}

bool8 SP::cPlanetRecord::IsUnHappy()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: bool8 IsUnHappy();
}

unsigned int SP::cPlanetRecord::GetKey()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: unsigned int GetKey();
}

unsigned int SP::cPlanetRecord::GetParentKey()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: unsigned int GetParentKey();
}

void SP::cPlanetRecord::SetKey(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: void SetKey(unsigned int);
}

unsigned int SP::cPlanetRecord::GetStarKey()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: unsigned int GetStarKey();
}

bool8 SP::cPlanetRecord::CTMGActive()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: bool8 CTMGActive();
}

void SP::cPlanetRecord::SetCTMGActive(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: void SetCTMGActive(bool8);
}

SP::cPlanetRecord::cPlanetRecord(const SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header:  cPlanetRecord(const SP::cPlanetRecord *);
}

SP::cPlanetRecord::cPlanetRecord()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header:  cPlanetRecord();
}

SP::cPlanetRecord::~cPlanetRecord()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: virtual ~cPlanetRecord();
}

bool8 SP::cPlanetRecord::Write(SP::cIObjectDatabaseOStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: bool8 Write(SP::cIObjectDatabaseOStream *);
}

int SP::cPlanetRecord::AddRef()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: virtualint AddRef();
}

int SP::cPlanetRecord::Release()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: virtualint Release();
}

bool8 SP::cPlanetRecord::WriteSerializableObjectCheck()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: virtualbool8 WriteSerializableObjectCheck();
}

EA::COM::ClassId SP::cPlanetRecord::GetClassId()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: virtualEA::COM::ClassId GetClassId();
}

void * SP::cPlanetRecord::AsInterface(EA::COM::InterfaceId)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: virtualvoid * AsInterface(EA::COM::InterfaceId);
}

SP::eTechLevel SP::cPlanetRecord::GetTechLevel()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: SP::eTechLevel GetTechLevel();
}

bool8 SP::cPlanetRecord::IsMoon()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: bool8 IsMoon();
}

void SP::cPlanetRecord::UpdateSETI()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: void UpdateSETI();
}

const EA::ResourceMan::Key * SP::cPlanetRecord::GetSpiceGenerated()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: const EA::ResourceMan::Key * GetSpiceGenerated();
}

void SP::cPlanetRecord::SetSpiceGenerated(const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: void SetSpiceGenerated(const EA::ResourceMan::Key *);
}

const EA::ResourceMan::Key * SP::cPlanetRecord::GetGeneratedTerrainKey()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: const EA::ResourceMan::Key * GetGeneratedTerrainKey();
}

void SP::cPlanetRecord::SetGeneratedTerrainKey(const EA::ResourceMan::Key *, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: void SetGeneratedTerrainKey(const EA::ResourceMan::Key *, bool8);
}

EA::ResourceMan::Key SP::cPlanetRecord::GetPlanetTerrainScriptSource()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: EA::ResourceMan::Key GetPlanetTerrainScriptSource();
}

public:
        void SP::cPlanetRecord::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: public:
        void __local_vftable_ctor_closure();
}

void * SP::cPlanetRecord::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlanetRecord header: virtualvoid * __vecDelDtor(unsigned int);
}

SP::cStarManagerCommand::cStarManagerCommand()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManagerCommand header: public: cStarManagerCommand();
}

SP::cStarManagerCommand::~cStarManagerCommand()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManagerCommand header: virtual ~cStarManagerCommand();
}

const char * SP::cStarManagerCommand::Description(EA::ArgScript::tHelpType)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManagerCommand header: virtualconst char * Description(EA::ArgScript::tHelpType);
}

void SP::cStarManagerCommand::DumpPlanetRecord(SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManagerCommand header: void DumpPlanetRecord(SP::cPlanetRecord *);
}

void SP::cStarManagerCommand::SetMaxLevelByName(const eastl::basic_string<char,eastl::allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManagerCommand header: virtualvoid SetMaxLevelByName(const eastl::basic_string<char,eastl::allocator> *);
}

void SP::cStarManagerCommand::PrintMaxLevel()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManagerCommand header: virtualvoid PrintMaxLevel();
}

void SP::cStarManagerCommand::DumpEmpires()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManagerCommand header: virtualvoid DumpEmpires();
}

void SP::cStarManagerCommand::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManagerCommand header: void __local_vftable_ctor_closure();
}

void * SP::cStarManagerCommand::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cStarManagerCommand header: virtualvoid * __vecDelDtor(unsigned int);
}

SP::cToolObjectData::cToolObjectData(const SP::cToolObjectData *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header: public: cToolObjectData(const SP::cToolObjectData *);
}

SP::cToolObjectData::cToolObjectData()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header:  cToolObjectData();
}

SP::cToolObjectData::cToolObjectData(SP::cToolObjectData::eToolObjectFlags, const EA::ResourceMan::Key *, const cSPVector3 *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header:  cToolObjectData(SP::cToolObjectData::eToolObjectFlags, const EA::ResourceMan::Key *, const cSPVector3 *);
}

SP::cToolObjectData::cToolObjectData(SP::cToolObjectData::eToolObjectFlags, const unsigned int, const unsigned char, unsigned int, const bool8, const cSPVector3 *, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header:  cToolObjectData(SP::cToolObjectData::eToolObjectFlags, const unsigned int, const unsigned char, unsigned int, const bool8, const cSPVector3 *, bool8);
}

bool8 SP::cToolObjectData::Write(SP::cIObjectDatabaseOStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header: bool8 Write(SP::cIObjectDatabaseOStream *);
}

bool8 SP::cToolObjectData::Read(SP::cIObjectDatabaseIStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header: bool8 Read(SP::cIObjectDatabaseIStream *);
}

bool8 SP::cToolObjectData::IsPlanetaryTool()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header: bool8 IsPlanetaryTool();
}

bool8 SP::cToolObjectData::IsEpic()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header: bool8 IsEpic();
}

bool8 SP::cToolObjectData::IsZooMarker()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header: bool8 IsZooMarker();
}

bool8 SP::cToolObjectData::IsArtifact()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header: bool8 IsArtifact();
}

bool8 SP::cToolObjectData::IsRare()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header: bool8 IsRare();
}

bool8 SP::cToolObjectData::HasMoved()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header: bool8 HasMoved();
}

bool8 SP::cToolObjectData::CanAbduct()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cToolObjectData header: bool8 CanAbduct();
}

SP::cEmpire::cEmpire(const SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: public: cEmpire(const SP::cEmpire *);
}

SP::cEmpire::cEmpire()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header:  cEmpire();
}

SP::cEmpire::~cEmpire()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: virtual ~cEmpire();
}

void * SP::cEmpire::AsInterface(EA::COM::InterfaceId)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: virtualvoid * AsInterface(EA::COM::InterfaceId);
}

EA::COM::InterfaceId SP::cEmpire::GetIID()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: virtualEA::COM::InterfaceId GetIID();
}

void SP::cEmpire::Init(unsigned int, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void Init(unsigned int, bool8);
}

void SP::cEmpire::Shutdown()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void Shutdown();
}

int SP::cEmpire::AddRef()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: virtualint AddRef();
}

int SP::cEmpire::Release()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: virtualint Release();
}

bool8 SP::cEmpire::WriteSerializableObjectCheck()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: virtualbool8 WriteSerializableObjectCheck();
}

int SP::cEmpire::GetFieldValues(eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: int GetFieldValues(eastl::vector<SP::cField,eastl::sp_vector_allocator> *);
}

void SP::cEmpire::SetPoliticalID(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetPoliticalID(unsigned int);
}

unsigned int SP::cEmpire::GetPoliticalID()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: unsigned int GetPoliticalID();
}

bool8 SP::cEmpire::Write(SP::cIObjectDatabaseOStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: virtualbool8 Write(SP::cIObjectDatabaseOStream *);
}

bool8 SP::cEmpire::Read(SP::cIObjectDatabaseIStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: virtualbool8 Read(SP::cIObjectDatabaseIStream *);
}

EA::COM::ClassId SP::cEmpire::GetClassId()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: virtualEA::COM::ClassId GetClassId();
}

void SP::cEmpire::AddPlanet(const SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void AddPlanet(const SP::cPlanetRecord *);
}

void SP::cEmpire::AddStar(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void AddStar(SP::cStarRecord *);
}

bool8 SP::cEmpire::RemovePlanet(const SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 RemovePlanet(const SP::cPlanetRecord *);
}

bool8 SP::cEmpire::RemoveStar(SP::cStarRecord *, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 RemoveStar(SP::cStarRecord *, bool8);
}

SP::cPlanetRecord * SP::cEmpire::GetHomePlanet()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: SP::cPlanetRecord * GetHomePlanet();
}

SP::cStarRecord * SP::cEmpire::GetHomeStar()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: SP::cStarRecord * GetHomeStar();
}

void SP::cEmpire::SetHomePlanet(const SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetHomePlanet(const SP::cPlanetRecord *);
}

void SP::cEmpire::SetHomeStar(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetHomeStar(SP::cStarRecord *);
}

void SP::cEmpire::Destroy()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void Destroy();
}

bool8 SP::cEmpire::UpdateStarGraph()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 UpdateStarGraph();
}

const eastl::basic_string<wchar_t,eastl::allocator> * SP::cEmpire::GetUIName(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: const eastl::basic_string<wchar_t,eastl::allocator> * GetUIName(bool8);
}

bool8 SP::cEmpire::HasColonizedStar(const SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 HasColonizedStar(const SP::cStarRecord *);
}

bool8 SP::cEmpire::HasColonizedPlanet(const SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 HasColonizedPlanet(const SP::cPlanetRecord *);
}

bool8 SP::cEmpire::HasWarnedOrWelcomedPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 HasWarnedOrWelcomedPlayer();
}

void SP::cEmpire::WarnPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void WarnPlayer();
}

void SP::cEmpire::WelcomePlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void WelcomePlayer();
}

bool8 SP::cEmpire::PlayerHasVisited()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 PlayerHasVisited();
}

void SP::cEmpire::SetPlayerHasVisited()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetPlayerHasVisited();
}

bool8 SP::cEmpire::HasTalkedToPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 HasTalkedToPlayer();
}

void SP::cEmpire::SetHasTalkedToPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetHasTalkedToPlayer();
}

bool8 SP::cEmpire::IsHostileToPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 IsHostileToPlayer();
}

bool8 SP::cEmpire::ShouldInterceptPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 ShouldInterceptPlayer();
}

void SP::cEmpire::StartDemandForTribute()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void StartDemandForTribute();
}

bool8 SP::cEmpire::IsDemandForTributeInProgress()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 IsDemandForTributeInProgress();
}

bool8 SP::cEmpire::HasDemandForTributeExpired()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 HasDemandForTributeExpired();
}

void SP::cEmpire::EndDemandForTribute()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void EndDemandForTribute();
}

const EA::ResourceMan::Key * SP::cEmpire::GetUFOKey()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: const EA::ResourceMan::Key * GetUFOKey();
}

void SP::cEmpire::SetUFOKey(const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetUFOKey(const EA::ResourceMan::Key *);
}

SP::cEmpire::eArchetype SP::cEmpire::GetArchetype()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: SP::cEmpire::eArchetype GetArchetype();
}

SP::cEmpire::eTrait SP::cEmpire::GetTrait()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: SP::cEmpire::eTrait GetTrait();
}

unsigned int SP::cEmpire::GetPersonalityTuningID()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: unsigned int GetPersonalityTuningID();
}

bool8 SP::cEmpire::IsGrob()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 IsGrob();
}

bool8 SP::cEmpire::IsPlayerControlled()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 IsPlayerControlled();
}

void SP::cEmpire::SetPlayerControlled()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetPlayerControlled();
}

void SP::cEmpire::SetOpenToTrades(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetOpenToTrades(bool8);
}

bool8 SP::cEmpire::GetOpenToTrades()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 GetOpenToTrades();
}

void SP::cEmpire::SetArchetype(SP::cEmpire::eArchetype)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetArchetype(SP::cEmpire::eArchetype);
}

void SP::cEmpire::SetTrait(SP::cEmpire::eTrait)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetTrait(SP::cEmpire::eTrait);
}

const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * SP::cEmpire::GetStars()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * GetStars();
}

const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * SP::cEmpire::GetNextStarTowardsHome()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * GetNextStarTowardsHome();
}

SP::cStarRecord * SP::cEmpire::GetNearestStar(cSPVector3)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: SP::cStarRecord * GetNearestStar(cSPVector3);
}

const SP::cSpeciesProfile * SP::cEmpire::GetSpecies()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: const SP::cSpeciesProfile * GetSpecies();
}

void SP::cEmpire::SetSpecies(const SP::cSpeciesProfile *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetSpecies(const SP::cSpeciesProfile *);
}

bool8 SP::cEmpire::GetColonizedPlanets(eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 GetColonizedPlanets(eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *, bool8);
}

cSPColorRGB SP::cEmpire::GetColor()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: cSPColorRGB GetColor();
}

void SP::cEmpire::SetStarGraphUpdate(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetStarGraphUpdate(bool8);
}

bool8 SP::cEmpire::NeedToUpdateStarGraph()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 NeedToUpdateStarGraph();
}

int SP::cEmpire::GetEmpireMoney()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: int GetEmpireMoney();
}

void SP::cEmpire::DeltaEmpireMoney(int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void DeltaEmpireMoney(int);
}

void SP::cEmpire::SetEmpireMoney(int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetEmpireMoney(int);
}

int SP::cEmpire::GetTravelDistance()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: int GetTravelDistance();
}

void SP::cEmpire::SetTravelDistance(int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetTravelDistance(int);
}

int SP::cEmpire::GetWeaponryLevel()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: int GetWeaponryLevel();
}

float SP::cEmpire::GetBackgroundFighterDPS()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: float GetBackgroundFighterDPS();
}

float SP::cEmpire::GetBackgroundBomberDPS()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: float GetBackgroundBomberDPS();
}

float SP::cEmpire::GetBackgroundTurretDPS()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: float GetBackgroundTurretDPS();
}

float SP::cEmpire::GetUFOHealth(SP::eUFOType)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: float GetUFOHealth(SP::eUFOType);
}

float SP::cEmpire::GetTurretHealth()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: float GetTurretHealth();
}

SP::Audio::cICityMusic * SP::cEmpire::GetCityMusic()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: SP::Audio::cICityMusic * GetCityMusic();
}

SP::cEmpire * SP::cEmpire::GetRandomEnemy(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: SP::cEmpire * GetRandomEnemy(bool8);
}

bool8 SP::cEmpire::HasAnyEnemies()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 HasAnyEnemies();
}

void SP::cEmpire::CacheAddEnemy(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void CacheAddEnemy(SP::cEmpire *);
}

void SP::cEmpire::CacheRemoveEnemy(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void CacheRemoveEnemy(SP::cEmpire *);
}

bool8 SP::cEmpire::IsEmpireAnEnemy(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 IsEmpireAnEnemy(unsigned int);
}

bool8 SP::cEmpire::IsEmpireAnEnemy(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 IsEmpireAnEnemy(SP::cEmpire *);
}

SP::cEmpire * SP::cEmpire::GetRandomAlly(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: SP::cEmpire * GetRandomAlly(bool8);
}

bool8 SP::cEmpire::HasAnyAllies()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 HasAnyAllies();
}

void SP::cEmpire::CacheAddAlly(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void CacheAddAlly(SP::cEmpire *);
}

void SP::cEmpire::CacheRemoveAlly(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void CacheRemoveAlly(SP::cEmpire *);
}

bool8 SP::cEmpire::IsEmpireAnAlly(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 IsEmpireAnAlly(unsigned int);
}

bool8 SP::cEmpire::IsEmpireAnAlly(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 IsEmpireAnAlly(SP::cEmpire *);
}

const eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator> * SP::cEmpire::GetEnemyList()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: const eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator> * GetEnemyList();
}

const eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator> * SP::cEmpire::GetAllyList()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: const eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator> * GetAllyList();
}

void SP::cEmpire::InitRelationshipToEmpire(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void InitRelationshipToEmpire(SP::cEmpire *);
}

void SP::cEmpire::SetSuedForPeace(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetSuedForPeace(bool8);
}

bool8 SP::cEmpire::HasSuedForPeace()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 HasSuedForPeace();
}

void SP::cEmpire::SetScannable(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetScannable(bool8);
}

bool8 SP::cEmpire::IsScannable()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: bool8 IsScannable();
}

SP::cCultureSet SP::cEmpire::GetCultureSet()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: SP::cCultureSet GetCultureSet();
}

void SP::cEmpire::SetCultureSet(const SP::cCultureSet *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetCultureSet(const SP::cCultureSet *);
}

void SP::cEmpire::SetModelKey(SP::eModelType, const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: void SetModelKey(SP::eModelType, const EA::ResourceMan::Key *);
}

const char * SP::cEmpire::DebugArchetype()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: const char * DebugArchetype();
}

protected:
        void SP::cEmpire::PickRandomPersonality()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: protected:
        void PickRandomPersonality();
}

public:
        void SP::cEmpire::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: public:
        void __local_vftable_ctor_closure();
}

void * SP::cEmpire::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cEmpire header: virtualvoid * __vecDelDtor(unsigned int);
}
