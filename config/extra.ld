/* Extra linker definitions passed before the splat-generated script. */
ENTRY(_start);
__dl__FPv = 0x00100740; /* mangled operator delete(void*) used by C++ units; same address as operator_delete */
GetConjugate__11cQuaternionCFv = 0x001CF5B0; /* native const member used by humanIk; exact January 1C56E0 / October 1C3060 identity, same body as cQuaternion_GetConjugate */
D_00542940 = 0x00542940; /* bss referenced by Libs/989snd/ee/989snd_4.c */
func_1E68080 = 0x01E68080; /* overlay function called from Libs/SFOLobby/SFOLobby/SFOLobby_Config (jal target outside the main ELF) */
fptodp = 0x0011BD70; /* MW float->double runtime helper emitted by the compiler; same address as SoftFloat_FloatToDouble */
dpadd = 0x0011C1A8; /* MW double add runtime helper emitted by the compiler; same address as SoftFloat_DoubleAdd */
dptofp = 0x0011C928; /* MW double->float runtime helper emitted by the compiler; same address as SoftFloat_DoubleToFloat */
/* StaticInit_scriptUtils (main/sinit/StaticInit_scriptUtils.c) calls two anonymous-namespace helpers of scriptUtils.cc. MW only
   keeps caller-saved registers live across a call to a static function defined earlier in the same file, so that unit
   carries static copies of both helpers in their own sections. They are placed NOLOAD at the real helpers' addresses
   (the real code lives in scriptUtils_20.c / scriptUtils_25.c): the jal relocations resolve there and nothing is emitted. */
SECTIONS {
  .ipa_002690E0 0x002690E0 (NOLOAD) : { *(.ipa_002690E0) }
  .ipa_00269830 0x00269830 (NOLOAD) : { *(.ipa_00269830) }
}
/* Native C++ names referenced by SFOGame/Source/Generator/func_0021E0C0.c (cGenerator::NetSpawn); each is the retail
   routine already named in symbol_addrs.txt (cGenInfoObject_*, cNPCInfoObject_*, cMessage_*, std_list_deleter_cSafePtr_cGOBJ_insert). */
__ct__14cGenInfoObjectFv = 0x0043B190;
GetOwner__14cGenInfoObjectFR9cObjectId = 0x00439C70;
__ct__14cNPCInfoObjectFv = 0x00436C00;
SetOwner__14cNPCInfoObjectFR9cObjectIdi = 0x00434600;
__dt__14cNPCInfoObjectFv = 0x00436BA0;
__ct__8cMessageFRC12cMessageName = 0x003C9E30;
__dt__8cMessageFv = 0x003C9D60;
"insert__Q23std67__list_deleter<16cSafePtr<5cGOBJ>,30cAllocator<16cSafePtr<5cGOBJ>>>FQ33std67__list_deleter<16cSafePtr<5cGOBJ>,30cAllocator<16cSafePtr<5cGOBJ>>>19generic_iterator<0>RC16cSafePtr<5cGOBJ>" = 0x00222980;
"__vt__Q27nMSGLIB9cMoveMsgF" = 0x004D9360; /* vtable of nMSGLIB::cMoveMsg_Template<false> (nMSGLIB_cMoveMsg_Template_1_vtable) */
cGenerator_NetSpawn = 0x0021E0C0; /* the C++ unit defines NetSpawn__10cGeneratorFRCQ28nMSGGAME22cNetGeneratorCreateMsg; asm callers use the config name */
/* Native C++ names referenced by SFOGame/Source/VisionFxMan/func_0025F930.c (cVisionFxMan::DeactivateFx); each is the
   retail routine already named in symbol_addrs.txt (XLib_ClearScreen_tIRGBAR_bool_uint, cScreenTile_Render, cSyncBar_Render, XLib_ScreenBlur). */
ClearScreen__4XLibFRC6tIRGBAbUi = 0x0037A1C0;
Render__11cScreenTileCFv = 0x0025EC20;
Render__8cSyncBarCFv = 0x0025E750;
ScreenBlur__4XLibFv = 0x0037B770;
cVisionFxMan_DeactivateFx = 0x0025F930; /* the C++ unit defines DeactivateFx__12cVisionFxManFv; asm callers use the config name */
/* Native C++ names referenced by SFOGame/Source/fire/func_002625B0.c (cFireObj::cFireObj(cPopulation&)); each is the
   retail routine/object already named in symbol_addrs.txt (cGOBJ_ctor, cGOBJ_dtor, cFireObj_vtable). */
__ct__5cGOBJFRC9cObjectIdQ25cGOBJ8eClassIDRC11cSubclassId = 0x003CF0E0;
__dt__5cGOBJFv = 0x003CEF20;
__vt__8cFireObj = 0x004DC970;
cFireObj_ctor_cPopulationR = 0x002625B0; /* the C++ unit defines __ct__8cFireObjFR11cPopulation; asm callers use the config name */
/* Native C++ names referenced by SFOGame/Source/machine/func_00167C40.c (cMachine::NextFrame); each is the retail
   routine already named in symbol_addrs.txt (cPauseMusicMsg_ctor, cDME_Quit, cPauseMusicMsg_dtor, cNextFrameMsg_dtor,
   cStartLevelMsg_dtor) or the retail data label (vtables nMSGGAME_cPauseMusicMsg_vtable / nMSGLIB_cNextFrameMsg_vtable / D_004DADD0, message names nMSGLIB_cNextFrameMsg_mName / D_004F5380).
   The unit's own copies of the three destructors are weak and go to .dtors_drop. */
__ct__Q28nMSGGAME14cPauseMusicMsgFb = 0x0020E860;
Quit__4cDMEFv = 0x00169360;
__dt__Q28nMSGGAME14cPauseMusicMsgFv = 0x00169270;
__dt__Q27nMSGLIB13cNextFrameMsgFv = 0x00133900;
__dt__Q28nMSGGAME14cStartLevelMsgFv = 0x00169210;
__vt__Q28nMSGGAME14cPauseMusicMsg = 0x004D97F0;
__vt__Q27nMSGLIB13cNextFrameMsg = 0x004D9160;
__vt__Q28nMSGGAME14cStartLevelMsg = 0x004DADD0;
mName__Q27nMSGLIB13cNextFrameMsg = 0x005436B0;
mName__Q28nMSGGAME14cStartLevelMsg = 0x004F5380;
cMachine_NextFrame = 0x00167C40; /* the C++ unit defines NextFrame__8cMachineFv; asm callers use the config name */
/* Native C++ names referenced by SFOGame/Source/humanCollision/func_001EDD10.c (cLedgeValidator::cSingleResult::Validate);
   each is the retail routine already named in symbol_addrs.txt (cCollisionProbe_Ray_ctor, cCollisionProbe_Ray_opAssign,
   cCollisionProbe_Ray_dtor). The unit's own inline copies are weak and go to .dtors_drop. */
__ct__19cCollisionProbe_RayFRC7cVectorRC7cVector = 0x001E5550;
__as__19cCollisionProbe_RayFRC19cCollisionProbe_Ray = 0x001E54D0;
__dt__19cCollisionProbe_RayFv = 0x001E5480;
/* Native C++ names referenced by SFOGame/Source/AgentData/func_00336700.c (cAgentData::cAgentData()); each is the
   retail routine already named in symbol_addrs.txt (std_vector_tMissionStats_ctor, cArray_tAchievement_ctor,
   cArray_tAchievement_dtor, std_vector_eAchievementState_ctor, std_vector_charPtr_ctor_void_2, std_vector_charPtr_reserve,
   cArray_eRequirementState_ctor, cArray_eRequirementState_ResizeActual, cAgentData_tAchievement_Reset,
   cArray_eRequirementState_dtor). The unit's own copies of these helper members are weak and go to .dtors_drop. */
__ct__10cAgentDataFv = 0x00336700;
"__ct__Q23std81vector<Q210cAgentData13tMissionStats,41cAllocator<Q210cAgentData13tMissionStats>>Fv" = 0x00336E60;
"__ct__36cArray<Q210cAgentData12tAchievement>Fv" = 0x00336E10;
"__dt__36cArray<Q210cAgentData12tAchievement>Fv" = 0x003365A0;
"__ct__Q23std89vector<Q210cAgentData17eAchievementState,45cAllocator<Q210cAgentData17eAchievementState>>Fv" = 0x00336DF0;
"__ct__Q23std29vector<PCc,15cAllocator<PCc>>Fv" = 0x002888C0;
"reserve__Q23std29vector<PCc,15cAllocator<PCc>>FUi" = 0x00336DE0;
"__ct__41cArray<Q210cAgentData17eRequirementState>Fv" = 0x00336D90;
"ResizeActual__41cArray<Q210cAgentData17eRequirementState>FiRCQ210cAgentData17eRequirementState" = 0x00336D80;
Reset__Q210cAgentData12tAchievementFv = 0x00336D40;
"__dt__41cArray<Q210cAgentData17eRequirementState>Fv" = 0x00336BF0;
cAgentData_ctor = 0x00336700; /* the C++ unit defines __ct__10cAgentDataFv; asm callers use the config name */
/* Native C++ names referenced by SFOGame/Source/human/func_001914C0.c (cHuman::HandleJumpInit); each is the retail
   routine already named in symbol_addrs.txt (cSkaRequestStream_AddRequest, cSkaAnimEndedMessage_dtor,
   cCharActionMsg_Vector_dtor, cCharActionMsg_dtor) or the retail data label (vtables D_004DFD80 / nMSGLIB_cCharActionMsg_vtable /
   nMSGLIB_cCharActionMsg_Vector_vtable / cSkaAnimEndedMessage_vtable, animation-event message name cSkaAnimEndedMessage_mName).
   The unit's own copies of the three destructors are weak and go to .dtors_drop. */
cSkaRequestStream_AddRequestE = 0x003AD500; /* same routine; second C prototype taking the out-of-line event objects by pointer */
__vt__8cMessage = 0x004DFD80;
__vt__Q27nMSGLIB14cCharActionMsg = 0x004E0840;
__vt__Q27nMSGLIB21cCharActionMsg_Vector = 0x004E0140;
__vt__20cSkaAnimEndedMessage = 0x004DA930;
g_NativeAnimationEventClass = 0x00542B60;
__dt__20cSkaAnimEndedMessageFv = 0x0018A260;
__dt__Q27nMSGLIB21cCharActionMsg_VectorFv = 0x0014EDE0;
__dt__Q27nMSGLIB14cCharActionMsgFv = 0x00140D40;
cHuman_HandleJumpInit = 0x001914C0; /* the C++ unit defines HandleJumpInit__6cHumanFRCQ27nMSGLIB14cCharActionMsg; asm callers use the config name */
/* Native C++ names referenced by SFOGame/Source/human/func_0018A950.c (cHuman::HandleDeath); each is the retail
   routine already named in symbol_addrs.txt (cSkaPlaybackGroupId_ctor_int,
   cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId, cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR,
   cSkaCrossFadeDuration_ctor_float, cSkaAnimEndedMessage_ctor_void, cSkaRequestStream_AddRequest,
   cSkaRequestStream_AnimationPacket_GetInstruction / _GetAnimCheckpoints / _GetDuration); its destructor reference
   __dt__20cSkaAnimEndedMessageFv is defined above (cHuman::HandleJumpInit). The unit defines only cHuman_HandleDeath
   (extern "C"), so asm callers need no config-name line. */
__ct__19cSkaPlaybackGroupIdFi = 0x0018A700;
GetAnimationAndPlaybackGroupId__33cSkaRequestStream_AnimationPacketCFRPC8cSkaNodeR19cSkaPlaybackGroupIdRC16cSkaAnimationSet = 0x0018A420;
__ct__21cSkaCrossFadeDurationFRC21cSkaCrossFadeDuration = 0x0018A350;
__ct__21cSkaCrossFadeDurationFf = 0x0018A380;
__ct__20cSkaAnimEndedMessageFv = 0x0018A300;
NativeEventAddRequest = 0x003AD500;
GetInstruction__33cSkaRequestStream_AnimationPacketCFv = 0x0018A2F0;
GetAnimCheckpoints__33cSkaRequestStream_AnimationPacketCFv = 0x0018A2E0;
GetDuration__33cSkaRequestStream_AnimationPacketCFv = 0x0018A2D0;
/* Native C++ names referenced by SFOGame/Source/humanCollision/func_001E2180.c (ActorPhys_RunResponse): the header-inline
   vector constructors of its local class VV. The unit's own copies are weak and go to .dtors_drop; the calls resolve to
   the retail routines already named in symbol_addrs.txt. */
__ct__2VVFv = 0x0013AB00; /* cVector_ctor_void */
__ct__2VVFRC2VV = 0x00132020; /* cVector_ctor_cVectorR */
/* Native C++ names referenced by cInterfaceModel::Render (func_003ED2E0.c); each is the retail routine already named in
   symbol_addrs.txt (std_list_cInterfaceElementPtr_begin / _end, cLListIterator_cInterfaceElementPtr_ctor). */
"begin__Q23std26list<P17cInterfaceElement>Fv" = 0x003ED870;
"end__Q23std26list<P17cInterfaceElement>Fv" = 0x003ED850;
"__ct__36cLListIterator<P17cInterfaceElement>FRCQ33std26list<P17cInterfaceElement>19generic_iterator<0>" = 0x003ED860;
/* Native C++ names referenced by nMSGLIB::cCharActionMsg_DestinationParams::Pack (func_003E57B0.c); each is the retail
   routine or table already named in symbol_addrs.txt (cMatrix_InvertRotTrans, cCharActionMsg_Pack, cVector_Rotate_cMatrixR,
   cVector_Translate, cMatrix_ctor_cMatrixR, opMul) or the class vtable at D_004E0100. */
InvertRotTrans__7cMatrixFv = 0x00133200;
Pack__Q27nMSGLIB14cCharActionMsgFiPUiiiiPUc = 0x003FF330;
Rotate__7cVectorFRC7cMatrix = 0x0013ED60;
Translate__7cVectorFRC7cVector = 0x001BC490;
__ct__7cMatrixFRC7cMatrix = 0x00133300;
__ml__FfRC7cVector = 0x0017DC00;
__vt__Q27nMSGLIB32cCharActionMsg_DestinationParams = 0x004E0100;
/* Native C++ name referenced by XLib::DrawLensFlares (func_003781B0.c): the out-of-line tIRGBA(int,int,int,int)
   constructor, the retail routine named tIRGBA_ctor in symbol_addrs.txt. */
__ct__6tIRGBAFiiii = 0x00379760;
/* Linker-script addresses referenced by cMemMan::Init() (Libs/SFOLib/Source/mem/func_0036B630.c): the end of the
   program image (_end), _end + 0x2000 and the _stack address. They lie outside every section of the image. */
D_0059A980 = 0x0059A980;
D_0059C980 = 0x0059C980;
D_01FF0000 = 0x01FF0000;
cMan_ManRender = 0x003870C0; /* the C++ unit defines ManRender__4cManFR9cSkeletonUiiii; asm callers use the config name */
/* Old placeholder names kept by units whose match depends on their exact declaration text: GCC 2.96 lays out
   its internal memory by the declarations it has seen, so renaming them changes code (see the note at the top of
   src/lib/medius/medius_21.c). Each is an alias of the prototype-debug name at the same address. */
D_0048C440 = gbMyClientIsJoined; /* src/lib/medius/medius_21.c */
D_0048C450 = JoinConnectionIndex; /* src/lib/medius/medius_21.c */
D_0048C454 = gbMyClientAccepted; /* src/lib/medius/medius_21.c */
D_0048C458 = DmeInitialized; /* src/lib/medius/medius_21.c */
D_0048C45C = TimeOfLastTimebasePing; /* src/lib/medius/medius_21.c */
D_0048C460 = gUPnPMaxMallocCeiling; /* src/lib/medius/medius_21.c */
D_0048C464 = ActiveNetObjectCount; /* src/lib/medius/medius_21.c */
D_0048C468 = NetLocalConnectCallback; /* src/lib/medius/medius_21.c */
D_0048C46C = NetLocalConnectCallbackData; /* src/lib/medius/medius_21.c */
D_0048C470 = NetLocalDisconnectCallback; /* src/lib/medius/medius_21.c */
D_0048C474 = NetLocalDisconnectCallbackData; /* src/lib/medius/medius_21.c */
D_0048C478 = gpJoinCompleteCallbackData; /* src/lib/medius/medius_21.c */
D_0048C47C = gpRemoteClientEventCallbackData; /* src/lib/medius/medius_21.c */
D_0048C488 = gpfSMChangeCallback; /* src/lib/medius/medius_21.c */
D_0048C48C = gpSMChangeCallbackData; /* src/lib/medius/medius_21.c */
D_0048C490 = gpfSystemMessageCallback; /* src/lib/medius/medius_21.c */
D_0048C494 = gpSystemMessageCallbackData; /* src/lib/medius/medius_21.c */
D_0048C49C = gMesgLayerSendBufferSize; /* src/lib/medius/medius_21.c */
D_0048C4A0 = gMesgLayerReceiveBufferSize; /* src/lib/medius/medius_21.c */
D_0048C4A4 = gbEchoRequestsEnabled; /* src/lib/medius/medius_21.c */
D_0048C4A8 = gpStreamChannels; /* src/lib/medius/medius_21.c */
D_0048C4AC = gbUDPEnabled; /* src/lib/medius/medius_21.c */
D_0048C4B0 = gP2P; /* src/lib/medius/medius_21.c */
D_0048C4B5 = gbKeyPairAvailable; /* src/lib/medius/medius_21.c */
D_0058806C = CurrentNetTime; /* src/lib/medius/medius_21.c */
D_00588070 = MyAddressInfo; /* src/lib/medius/medius_21.c */
D_005880A0 = UDPSourceIpString; /* src/lib/medius/medius_21.c */
D_005880B0 = NetObjectPointerList; /* src/lib/medius/medius_21.c */
D_0058C0B0 = gUdpBindPort; /* src/lib/medius/medius_21.c */
D_0058C178 = NetObjectStatus; /* src/lib/medius/medius_21.c */
D_0058D178 = UDPSourcePort; /* src/lib/medius/medius_21.c */
D_0058D17C = gNetLocalServerPort; /* src/lib/medius/medius_21.c */
D_0058D180 = DmeApplicationID; /* src/lib/medius/medius_21.c */
D_0058D188 = PingInfo; /* src/lib/medius/medius_21.c */
D_0058DF6C = NetFieldCount; /* src/lib/medius/medius_21.c */
D_0058DF70 = NetStructureCount; /* src/lib/medius/medius_21.c */
D_0058DF74 = NetObjectFilterCount; /* src/lib/medius/medius_21.c */
D_0058DF78 = gDataStreamTypeCount; /* src/lib/medius/medius_21.c */
D_0058DF80 = NetLocalServerIpBinary; /* src/lib/medius/medius_21.c */
D_0058DF84 = ServerIpResponseCallback; /* src/lib/medius/medius_21.c */
D_0058DF88 = gpfJoinCompleteCallback; /* src/lib/medius/medius_21.c */
D_0058DF8C = gpfRemoteClientEventCallback; /* src/lib/medius/medius_21.c */
D_0058DF90 = gMySessionMasterOwnership; /* src/lib/medius/medius_21.c */
D_0058DF98 = NetStructureList; /* src/lib/medius/medius_21.c */
D_005983DC = PacketTypePing; /* src/lib/medius/medius_21.c */
D_005983E4 = PacketTypeArbitrateJoin; /* src/lib/medius/medius_21.c */
D_005983EC = PacketTypePacketFragment; /* src/lib/medius/medius_21.c */
D_005983F4 = PacketTypeObjectUpdate; /* src/lib/medius/medius_21.c */
D_00598400 = PacketTypeDeleteNetObject; /* src/lib/medius/medius_21.c */
D_00598414 = PacketTypeClientConnect; /* src/lib/medius/medius_21.c */
D_00598418 = PacketTypeClientLeaves; /* src/lib/medius/medius_21.c */
D_0059841C = PacketTypeRequestServers; /* src/lib/medius/medius_21.c */
