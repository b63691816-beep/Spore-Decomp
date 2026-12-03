// Методы, объявленные в заголовке, но не найденные в decompile ни с какой arity.
// TODO ниже нужно дописать вручную по смыслу класса.

public:
        virtual int SP::cGamePlantManager::AddRef()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: public:
        virtual int AddRef();
}

int SP::cGamePlantManager::Release()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualint Release();
}

bool8 SP::cGamePlantManager::Write(SP::cIObjectDatabaseOStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualbool8 Write(SP::cIObjectDatabaseOStream *);
}

bool8 SP::cGamePlantManager::Read(SP::cIObjectDatabaseIStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualbool8 Read(SP::cIObjectDatabaseIStream *);
}

void SP::cGamePlantManager::InitGonzagoSubsystem()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualvoid InitGonzagoSubsystem();
}

void SP::cGamePlantManager::ShutdownGonzagoSubsystem()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualvoid ShutdownGonzagoSubsystem();
}

const wchar_t * SP::cGamePlantManager::GetGonzagoSubsystemName()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualconst wchar_t * GetGonzagoSubsystemName();
}

SP::cGamePlantManager::cGamePlantManager(const SP::cGamePlantManager *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header:  cGamePlantManager(const SP::cGamePlantManager *);
}

SP::cGamePlantManager::cGamePlantManager()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header:  cGamePlantManager();
}

SP::cGamePlantManager::~cGamePlantManager()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtual ~cGamePlantManager();
}

void * SP::cGamePlantManager::AsInterface(EA::COM::InterfaceId)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualvoid * AsInterface(EA::COM::InterfaceId);
}

void SP::cGamePlantManager::InitForGameMode(SP::eGameMode)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void InitForGameMode(SP::eGameMode);
}

void SP::cGamePlantManager::ShutdownForGameMode()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void ShutdownForGameMode();
}

void SP::cGamePlantManager::InitForPlanet(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void InitForPlanet(bool8);
}

void SP::cGamePlantManager::ShutdownForPlanet()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void ShutdownForPlanet();
}

bool8 SP::cGamePlantManager::HandleMessage(unsigned int, void *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualbool8 HandleMessage(unsigned int, void *);
}

void SP::cGamePlantManager::PreUpdateTick(unsigned int, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualvoid PreUpdateTick(unsigned int, unsigned int);
}

void SP::cGamePlantManager::PostUpdateTick(unsigned int, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualvoid PostUpdateTick(unsigned int, unsigned int);
}

const wchar_t * SP::cGamePlantManager::GetStatString(SP::cGonzagoSimulator::eStatStringType)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualconst wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
}

EA::COM::ClassId SP::cGamePlantManager::GetClassId()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualEA::COM::ClassId GetClassId();
}

SP::cGamePlant * SP::cGamePlantManager::FindNearestPlant(const cSPVector3 *, SP::cGamePlantManager::cINearestPlantFilter *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: SP::cGamePlant * FindNearestPlant(const cSPVector3 *, SP::cGamePlantManager::cINearestPlantFilter *);
}

SP::cGamePlant * SP::cGamePlantManager::MakePlant(cSPVector3, int, const SP::cSpeciesProfile *, const EA::ResourceMan::Key *, const cSPTransform *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: SP::cGamePlant * MakePlant(cSPVector3, int, const SP::cSpeciesProfile *, const EA::ResourceMan::Key *, const cSPTransform *);
}

void SP::cGamePlantManager::IgnorePlant(SP::cGamePlant *, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void IgnorePlant(SP::cGamePlant *, bool8);
}

void SP::cGamePlantManager::FloodFillPlants()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void FloodFillPlants();
}

void SP::cGamePlantManager::RemoveAllPlants()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void RemoveAllPlants();
}

const SP::cGamePlantManager::cSpeciesModel * SP::cGamePlantManager::GetMatchingSpeciesModel(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: const SP::cGamePlantManager::cSpeciesModel * GetMatchingSpeciesModel(unsigned int);
}

eastl::map<unsigned int,SP::cRockDistributeData *,eastl::less<unsigned int>,eastl::allocator> * SP::cGamePlantManager::GetRockDistributeDataMap()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: eastl::map<unsigned int,SP::cRockDistributeData *,eastl::less<unsigned int>,eastl::allocator> * GetRockDistributeDataMap();
}

const eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator> * SP::cGamePlantManager::GetRockSpeciesList()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: const eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator> * GetRockSpeciesList();
}

void SP::cGamePlantManager::RefreshPlantEffects()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void RefreshPlantEffects();
}

void SP::cGamePlantManager::NotifyEffectsMapsChanged(int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void NotifyEffectsMapsChanged(int);
}

void SP::cGamePlantManager::RemoveCreaturePlantsInRadius(const cSPVector3 *, float)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void RemoveCreaturePlantsInRadius(const cSPVector3 *, float);
}

void SP::cGamePlantManager::RemoveGamePlant(const SP::cGamePlant *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void RemoveGamePlant(const SP::cGamePlant *);
}

SP::cCreatureTreeData * SP::cGamePlantManager::GetAssociatedCreatureTreeData(unsigned int, unsigned int, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: SP::cCreatureTreeData * GetAssociatedCreatureTreeData(unsigned int, unsigned int, unsigned int);
}

void SP::cGamePlantManager::EnableCreatureTrees(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void EnableCreatureTrees(bool8);
}

bool8 SP::cGamePlantManager::GetCreatureTreesEnabled()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: bool8 GetCreatureTreesEnabled();
}

void SP::cGamePlantManager::RemoveRock(SP::cRock *, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void RemoveRock(SP::cRock *, bool8);
}

void SP::cGamePlantManager::RemoveInteractiveOrnament(SP::cInteractiveOrnament *, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void RemoveInteractiveOrnament(SP::cInteractiveOrnament *, bool8);
}

const SP::cTerrainMapUint8 * SP::cGamePlantManager::GetPlantMaskMap()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: const SP::cTerrainMapUint8 * GetPlantMaskMap();
}

SP::cTerrainMapUint8 * SP::cGamePlantManager::GetPlantMaskMap()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: SP::cTerrainMapUint8 * GetPlantMaskMap();
}

void SP::cGamePlantManager::PreSave()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void PreSave();
}

void SP::cGamePlantManager::CleanupCreaturePlants()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void CleanupCreaturePlants();
}

void SP::cGamePlantManager::RemoveCreatureTree(SP::cCreatureTreeData *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void RemoveCreatureTree(SP::cCreatureTreeData *);
}

void SP::cGamePlantManager::BuildRockSpeciesList()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void BuildRockSpeciesList();
}

SP::cRock * SP::cGamePlantManager::CreateRock(EA::Swarm::cDistributeEffect *, EA::Swarm::cDistributeSample *, unsigned int, const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: SP::cRock * CreateRock(EA::Swarm::cDistributeEffect *, EA::Swarm::cDistributeSample *, unsigned int, const EA::ResourceMan::Key *);
}

void SP::cGamePlantManager::UpdateRocks()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void UpdateRocks();
}

float SP::cGamePlantManager::GetRockDistanceAvg(const SP::cRock *, const cSPVector3 *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: float GetRockDistanceAvg(const SP::cRock *, const cSPVector3 *);
}

void SP::cGamePlantManager::GetSortedRockList(eastl::vector<EA::AutoRefCount<SP::cRock>,eastl::sp_vector_allocator> *, const cSPVector3 *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void GetSortedRockList(eastl::vector<EA::AutoRefCount<SP::cRock>,eastl::sp_vector_allocator> *, const cSPVector3 *);
}

void SP::cGamePlantManager::LoadOrnamentsForTreeDistribute(int, int, uint64, EA::Swarm::cDistributeSample *, unsigned int, float)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void LoadOrnamentsForTreeDistribute(int, int, uint64, EA::Swarm::cDistributeSample *, unsigned int, float);
}

void SP::cGamePlantManager::RemoveInteractiveOrnaments(uint64, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void RemoveInteractiveOrnaments(uint64, bool8);
}

void SP::cGamePlantManager::EmptyOrnamentPool()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: void EmptyOrnamentPool();
}

cSPVector3 SP::cGamePlantManager::GetLODCenterForPlants()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: cSPVector3 GetLODCenterForPlants();
}

public:
        void SP::cGamePlantManager::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: public:
        void __local_vftable_ctor_closure();
}

void * SP::cGamePlantManager::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGamePlantManager header: virtualvoid * __vecDelDtor(unsigned int);
}

SP::cRockSpeciesInfo::cRockSpeciesInfo(const SP::cRockSpeciesInfo *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cRockSpeciesInfo header: public: cRockSpeciesInfo(const SP::cRockSpeciesInfo *);
}

SP::cRockSpeciesInfo::cRockSpeciesInfo()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cRockSpeciesInfo header:  cRockSpeciesInfo();
}

SP::cRockSpeciesInfo::~cRockSpeciesInfo()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cRockSpeciesInfo header: virtual ~cRockSpeciesInfo();
}

void SP::cRockSpeciesInfo::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cRockSpeciesInfo header: void __local_vftable_ctor_closure();
}

void * SP::cRockSpeciesInfo::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cRockSpeciesInfo header: virtualvoid * __vecDelDtor(unsigned int);
}

SP::cCreatureTreeData::cCreatureTreeData(const SP::cCreatureTreeData *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCreatureTreeData header:  cCreatureTreeData(const SP::cCreatureTreeData *);
}

SP::cCreatureTreeData::cCreatureTreeData(unsigned int, uint64, SP::cGamePlant *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCreatureTreeData header:  cCreatureTreeData(unsigned int, uint64, SP::cGamePlant *);
}

SP::cCreatureTreeData::cCreatureTreeData()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCreatureTreeData header:  cCreatureTreeData();
}

SP::cCreatureTreeData::~cCreatureTreeData()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCreatureTreeData header:  ~cCreatureTreeData();
}

void * SP::cCreatureTreeData::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCreatureTreeData header: void * __vecDelDtor(unsigned int);
}

SP::cTerrainDistributeInfo::cTerrainDistributeInfo(const SP::cTerrainDistributeInfo *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cTerrainDistributeInfo header:  cTerrainDistributeInfo(const SP::cTerrainDistributeInfo *);
}

SP::cTerrainDistributeInfo::cTerrainDistributeInfo()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cTerrainDistributeInfo header:  cTerrainDistributeInfo();
}

void SP::cTerrainDistributeInfo::SetInfoFromProps(SP::tTerrainDistributeType, unsigned int, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cTerrainDistributeInfo header: void SetInfoFromProps(SP::tTerrainDistributeType, unsigned int, unsigned int);
}

void SP::cTerrainDistributeInfo::SetInfoFromProps(SP::tTerrainDistributeType, SP::cPropertyList *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cTerrainDistributeInfo header: void SetInfoFromProps(SP::tTerrainDistributeType, SP::cPropertyList *);
}

SP::cPropertyList * SP::cTerrainDistributeInfo::GetTerrainDistributeProps(EA::Messaging::MessageBasic<7> *, int *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cTerrainDistributeInfo header: SP::cPropertyList * GetTerrainDistributeProps(EA::Messaging::MessageBasic<7> *, int *);
}

void * SP::cTerrainDistributeInfo::AsInterface(EA::COM::InterfaceId)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cTerrainDistributeInfo header: virtualvoid * AsInterface(EA::COM::InterfaceId);
}

int SP::cTerrainDistributeInfo::Release()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cTerrainDistributeInfo header: virtualint Release();
}

void SP::cTerrainDistributeInfo::Checks()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cTerrainDistributeInfo header: void Checks();
}

SP::cTerrainDistributeInfo::~cTerrainDistributeInfo()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cTerrainDistributeInfo header: virtual ~cTerrainDistributeInfo();
}

void SP::cTerrainDistributeInfo::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cTerrainDistributeInfo header: void __local_vftable_ctor_closure();
}

void * SP::cTerrainDistributeInfo::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cTerrainDistributeInfo header: virtualvoid * __vecDelDtor(unsigned int);
}
