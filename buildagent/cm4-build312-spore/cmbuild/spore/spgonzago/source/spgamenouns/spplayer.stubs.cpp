// Методы, объявленные в заголовке, но не найденные в decompile ни с какой arity.
// TODO ниже нужно дописать вручную по смыслу класса.

SP::cPlayer::~cPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: virtual ~cPlayer();
}

SP::cCivilization * SP::cPlayer::GetCivilization()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: SP::cCivilization * GetCivilization();
}

cSPColorRGB SP::cPlayer::GetColor()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: cSPColorRGB GetColor();
}

void SP::cPlayer::SetDifficultyLevel(SP::eDifficultyLevels)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void SetDifficultyLevel(SP::eDifficultyLevels);
}

SP::eDifficultyLevels SP::cPlayer::GetDifficultyLevel()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: SP::eDifficultyLevels GetDifficultyLevel();
}

bool8 SP::cPlayer::Write(SP::cIObjectDatabaseOStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: virtualbool8 Write(SP::cIObjectDatabaseOStream *);
}

bool8 SP::cPlayer::Read(SP::cIObjectDatabaseIStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: virtualbool8 Read(SP::cIObjectDatabaseIStream *);
}

bool8 SP::cPlayer::HandleMessage(unsigned int, void *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: virtualbool8 HandleMessage(unsigned int, void *);
}

bool8 SP::cPlayer::SignalGameEvent(int, void *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: bool8 SignalGameEvent(int, void *);
}

bool8 SP::cPlayer::HasGameEventOccurred(int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: bool8 HasGameEventOccurred(int);
}

void SP::cPlayer::SetSelectionGroup(int, const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void SetSelectionGroup(int, const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *);
}

void SP::cPlayer::GetSelectionGroup(int, eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void GetSelectionGroup(int, eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *);
}

void * SP::cPlayer::AsInterface(EA::COM::InterfaceId)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: virtualvoid * AsInterface(EA::COM::InterfaceId);
}

int SP::cPlayer::AddRef()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: virtualint AddRef();
}

int SP::cPlayer::Release()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: virtualint Release();
}

EA::COM::InterfaceId SP::cPlayer::GetIID()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: virtualEA::COM::InterfaceId GetIID();
}

EA::COM::ClassId SP::cPlayer::GetClassId()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: virtualEA::COM::ClassId GetClassId();
}

void SP::cPlayer::Shutdown()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: virtualvoid Shutdown();
}

void SP::cPlayer::UnlockAssociatedParts(const SP::cSPEditorModel *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void UnlockAssociatedParts(const SP::cSPEditorModel *);
}

void SP::cPlayer::ClearFlag(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void ClearFlag(unsigned int);
}

void SP::cPlayer::SetFlag(unsigned int, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void SetFlag(unsigned int, unsigned int);
}

bool8 SP::cPlayer::GetFlag(unsigned int, unsigned int *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: bool8 GetFlag(unsigned int, unsigned int *);
}

unsigned int SP::cPlayer::GetFlag(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: unsigned int GetFlag(unsigned int);
}

bool8 SP::cPlayer::HasFlag(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: bool8 HasFlag(unsigned int);
}

void SP::cPlayer::SetStarVisited(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void SetStarVisited(SP::cStarRecord *);
}

void SP::cPlayer::SetStarKnown(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void SetStarKnown(SP::cStarRecord *);
}

void SP::cPlayer::SetPlanetExplored(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void SetPlanetExplored(unsigned int);
}

bool8 SP::cPlayer::GetPlanetExplored(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: bool8 GetPlanetExplored(unsigned int);
}

eastl::vector_map<EA::ResourceMan::Key,bool,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::vector<eastl::pair<EA::ResourceMan::Key,bool>,eastl::allocator> > * SP::cPlayer::GetSpeciesScanned(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: eastl::vector_map<EA::ResourceMan::Key,bool,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::vector<eastl::pair<EA::ResourceMan::Key,bool>,eastl::allocator> > * GetSpeciesScanned(unsigned int);
}

eastl::vector_map<EA::ResourceMan::Key,bool,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::vector<eastl::pair<EA::ResourceMan::Key,bool>,eastl::allocator> > * SP::cPlayer::GetBuildingScanned(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: eastl::vector_map<EA::ResourceMan::Key,bool,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::vector<eastl::pair<EA::ResourceMan::Key,bool>,eastl::allocator> > * GetBuildingScanned(unsigned int);
}

eastl::vector_map<EA::ResourceMan::Key,bool,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::vector<eastl::pair<EA::ResourceMan::Key,bool>,eastl::allocator> > * SP::cPlayer::GetVehicleScanned(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: eastl::vector_map<EA::ResourceMan::Key,bool,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::vector<eastl::pair<EA::ResourceMan::Key,bool>,eastl::allocator> > * GetVehicleScanned(unsigned int);
}

eastl::vector_map<EA::ResourceMan::Key,bool,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::vector<eastl::pair<EA::ResourceMan::Key,bool>,eastl::allocator> > * SP::cPlayer::GetUFOScanned(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: eastl::vector_map<EA::ResourceMan::Key,bool,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::vector<eastl::pair<EA::ResourceMan::Key,bool>,eastl::allocator> > * GetUFOScanned(unsigned int);
}

const eastl::vector<unsigned int,eastl::sp_vector_allocator> * SP::cPlayer::GetVisitedStars()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: const eastl::vector<unsigned int,eastl::sp_vector_allocator> * GetVisitedStars();
}

const eastl::vector<unsigned int,eastl::sp_vector_allocator> * SP::cPlayer::GetKnownStars()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: const eastl::vector<unsigned int,eastl::sp_vector_allocator> * GetKnownStars();
}

bool8 SP::cPlayer::HasVisitedAnyEmpire()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: bool8 HasVisitedAnyEmpire();
}

void SP::cPlayer::AddOneTimeEventFlag(const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void AddOneTimeEventFlag(const EA::ResourceMan::Key *);
}

bool8 SP::cPlayer::HasOneTimeEventFlag(const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: bool8 HasOneTimeEventFlag(const EA::ResourceMan::Key *);
}

void SP::cPlayer::SetSelectedCityHallKey(const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void SetSelectedCityHallKey(const EA::ResourceMan::Key *);
}

void SP::cPlayer::SetSelectedUFOKey(const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void SetSelectedUFOKey(const EA::ResourceMan::Key *);
}

void SP::cPlayer::SetStartingCVGSpecialization(SP::cGameInfo::eCivStrategy)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void SetStartingCVGSpecialization(SP::cGameInfo::eCivStrategy);
}

const EA::ResourceMan::Key * SP::cPlayer::GetSelectedCityHallKey()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: const EA::ResourceMan::Key * GetSelectedCityHallKey();
}

const EA::ResourceMan::Key * SP::cPlayer::GetSelectedUFOKey()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: const EA::ResourceMan::Key * GetSelectedUFOKey();
}

SP::cGameInfo::eCivStrategy SP::cPlayer::GetStartingCVGSpecialization()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: SP::cGameInfo::eCivStrategy GetStartingCVGSpecialization();
}

void SP::cPlayer::SetCapitalCityPosition(const cSPVector3 *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void SetCapitalCityPosition(const cSPVector3 *);
}

const cSPVector3 * SP::cPlayer::GetCapitalCityPos()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: const cSPVector3 * GetCapitalCityPos();
}

bool8 SP::cPlayer::GetHasCheated()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: bool8 GetHasCheated();
}

bool8 SP::cPlayer::GetUIIsInverted()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: bool8 GetUIIsInverted();
}

void SP::cPlayer::NoteWarEndedWithPlayer(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void NoteWarEndedWithPlayer(SP::cEmpire *);
}

void SP::cPlayer::ResetWarDataWithPlayer(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void ResetWarDataWithPlayer(SP::cEmpire *);
}

void SP::cPlayer::AddCaptureToWarData(unsigned int, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void AddCaptureToWarData(unsigned int, unsigned int);
}

void SP::cPlayer::DoPlayerWarVictory(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void DoPlayerWarVictory(unsigned int);
}

int SP::cPlayer::GetPeacePriceForPlayer(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: int GetPeacePriceForPlayer(SP::cEmpire *);
}

float SP::cPlayer::GetPlayerWarElapsedSeconds(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: float GetPlayerWarElapsedSeconds(SP::cEmpire *);
}

int SP::cPlayer::GetPlayerWarCaptureDelta(SP::cEmpire *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: int GetPlayerWarCaptureDelta(SP::cEmpire *);
}

void SP::cPlayer::AddStarToPlayerCaptureProgressList(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void AddStarToPlayerCaptureProgressList(SP::cStarRecord *);
}

void SP::cPlayer::RemoveStarFromPlayerCaptureProgressList(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void RemoveStarFromPlayerCaptureProgressList(SP::cStarRecord *);
}

void SP::cPlayer::UpdatePlayerCaptureProgressDecay()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void UpdatePlayerCaptureProgressDecay();
}

void SP::cPlayer::AddEmbassyToPlanet(SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void AddEmbassyToPlanet(SP::cPlanetRecord *);
}

void SP::cPlayer::RemoveEmbassyFromPlanet(SP::cPlanetRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void RemoveEmbassyFromPlanet(SP::cPlanetRecord *);
}

void SP::cPlayer::UpdateEmbassyEffects(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void UpdateEmbassyEffects(unsigned int);
}

void SP::cPlayer::UpdateDifficulty()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void UpdateDifficulty();
}

void SP::cPlayer::RecordGameEnd(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void RecordGameEnd(bool8);
}

void SP::cPlayer::LoadDifficultyInfo()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void LoadDifficultyInfo();
}

unsigned int SP::cPlayer::GetTheme()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: unsigned int GetTheme();
}

void SP::cPlayer::SetTheme(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void SetTheme(unsigned int);
}

int SP::cPlayer::GetMaxPosseSize()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: int GetMaxPosseSize();
}

void SP::cPlayer::IncreaseMaxPosseSize()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void IncreaseMaxPosseSize();
}

protected:
        void SP::cPlayer::InitRelationship(SP::cStarRecord *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: protected:
        void InitRelationship(SP::cStarRecord *);
}

void SP::cPlayer::OnPlayerCheated()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void OnPlayerCheated();
}

void SP::cPlayer::RotateMainWin()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: void RotateMainWin();
}

public:
        void SP::cPlayer::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: public:
        void __local_vftable_ctor_closure();
}

void * SP::cPlayer::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cPlayer header: virtualvoid * __vecDelDtor(unsigned int);
}

bool8 SP::PlayerPlanetData::Write(SP::cIObjectDatabaseOStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::PlayerPlanetData header: virtualbool8 Write(SP::cIObjectDatabaseOStream *);
}

SP::PlayerPlanetData::~PlayerPlanetData()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::PlayerPlanetData header: virtual ~PlayerPlanetData();
}

SP::PlayerPlanetData::PlayerPlanetData(const SP::PlayerPlanetData *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::PlayerPlanetData header:  PlayerPlanetData(const SP::PlayerPlanetData *);
}

SP::PlayerPlanetData::PlayerPlanetData()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::PlayerPlanetData header:  PlayerPlanetData();
}

void SP::PlayerPlanetData::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::PlayerPlanetData header: void __local_vftable_ctor_closure();
}

void * SP::PlayerPlanetData::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::PlayerPlanetData header: virtualvoid * __vecDelDtor(unsigned int);
}
