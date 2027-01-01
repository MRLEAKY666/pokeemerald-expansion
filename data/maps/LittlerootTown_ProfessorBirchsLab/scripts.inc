# 1 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 2 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_MapScripts::
# 3 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, LittlerootTown_ProfessorBirchsLab_OnTransition
# 4 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, LittlerootTown_ProfessorBirchsLab_OnWarp
# 5 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LittlerootTown_ProfessorBirchsLab_OnFrame
# 6 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.byte 0
# 7 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 8 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ State descriptions for VAR_DEX_UPGRADE_JOHTO_STARTER_STATE
# 9 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 1: Beat Elite Four, Dex upgrade ready
# 10 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 2: Received National Dex
# 11 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 3: Left lab after receiving National Dex
# 12 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 4: Entered lab after catching all Hoenn mons
# 13 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 5: Birch told player to choose Johto starter
# 14 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 6: Chose Johto starter
# 15 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 16 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ State descriptions for VAR_BIRCH_LAB_STATE
# 17 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 1: Never occurs
# 18 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 2: Chose starter
# 19 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 3: Received starter in lab
# 20 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 4: Defeated rival on Route 103
# 21 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 5: Received pokedex
# 22 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 23 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_OnTransition:
# 24 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_SetupRivalGfxId
# 25 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call ProfBirch_EventScript_UpdateLocation
# 26 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_SetAfterJohtoStarterLayout
# 27 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 4, LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout
# 28 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 3, LittlerootTown_ProfessorBirchsLab_EventScript_CheckReadyForJohtoStarter
# 29 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 30 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 31 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_CheckReadyForJohtoStarter::
# 32 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	specialvar VAR_RESULT, HasAllHoennMons
# 33 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, LittlerootTown_ProfessorBirchsLab_EventScript_SetReadyForJohtoStarter
# 34 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectmovementtype LOCALID_BIRCHS_LAB_RIVAL, MOVEMENT_TYPE_WANDER_UP_AND_DOWN
# 35 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxyperm LOCALID_BIRCHS_LAB_RIVAL, 5, 10
# 36 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 37 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 38 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SetReadyForJohtoStarter::
# 39 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 4
# 40 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout
# 41 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 42 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout::
# 43 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setmaplayoutindex LAYOUT_LITTLEROOT_TOWN_PROFESSOR_BIRCHS_LAB_WITH_TABLE
# 44 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 45 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 46 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SetAfterJohtoStarterLayout::
# 47 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setmaplayoutindex LAYOUT_LITTLEROOT_TOWN_PROFESSOR_BIRCHS_LAB_WITH_TABLE
# 48 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectmovementtype LOCALID_BIRCHS_LAB_RIVAL, MOVEMENT_TYPE_WANDER_UP_AND_DOWN
# 49 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxyperm LOCALID_BIRCHS_LAB_RIVAL, 5, 10
# 50 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 51 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 52 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_OnWarp:
# 53 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_BIRCH_LAB_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_SetPlayerPosForReceiveStarter
# 54 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 1, LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade
# 55 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade
# 56 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 3, LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject
# 57 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject
# 58 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 4, LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters
# 59 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 5, LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters
# 60 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.2byte 0
# 61 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 62 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SetPlayerPosForReceiveStarter::
# 63 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
# 64 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 65 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 66 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade::
# 67 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
# 68 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_BIRCHS_LAB_BIRCH
# 69 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_BIRCHS_LAB_RIVAL
# 70 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BIRCHS_LAB_RIVAL, DIR_NORTH
# 71 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BIRCHS_LAB_RIVAL, 5, 5
# 72 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BIRCHS_LAB_BIRCH, DIR_SOUTH
# 73 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BIRCHS_LAB_BIRCH, 6, 4
# 74 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BIRCHS_LAB_AIDE, DIR_EAST
# 75 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BIRCHS_LAB_AIDE, 10, 10
# 76 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 77 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 78 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject::
# 79 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_BIRCHS_LAB_RIVAL
# 80 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 81 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 82 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters::
# 83 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_BIRCHS_LAB_CYNDAQUIL_BALL
# 84 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_BIRCHS_LAB_TOTODILE_BALL
# 85 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_BIRCHS_LAB_CHIKORITA_BALL
# 86 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_BIRCHS_LAB_RIVAL
# 87 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BIRCHS_LAB_CYNDAQUIL_BALL, DIR_SOUTH
# 88 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BIRCHS_LAB_CYNDAQUIL_BALL, 8, 4
# 89 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BIRCHS_LAB_TOTODILE_BALL, DIR_SOUTH
# 90 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BIRCHS_LAB_TOTODILE_BALL, 9, 4
# 91 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BIRCHS_LAB_CHIKORITA_BALL, DIR_SOUTH
# 92 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BIRCHS_LAB_CHIKORITA_BALL, 10, 4
# 93 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BIRCHS_LAB_BIRCH, DIR_SOUTH
# 94 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BIRCHS_LAB_BIRCH, 6, 4
# 95 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BIRCHS_LAB_RIVAL, DIR_EAST
# 96 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BIRCHS_LAB_RIVAL, 5, 5
# 97 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 98 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 99 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_OnFrame:
# 100 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_BIRCH_LAB_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_GiveStarterEvent
# 101 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_BIRCH_LAB_STATE, 4, LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedexEvent
# 102 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 1, LittlerootTown_ProfessorBirchsLab_EventScript_UpgradeToNationalDex
# 103 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 4, LittlerootTown_ProfessorBirchsLab_EventScript_ChooseJohtoStarter
# 104 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.2byte 0
# 105 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 106 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
@ The starter is technically given prior to this on Route 101 by special ChooseStarter
# 107 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
@ This is just where the game tells you its yours and lets you nickname it
# 108 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GiveStarterEvent::
# 109 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lockall
# 110 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferleadmonspeciesname STR_VAR_1
# 111 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	message LittlerootTown_ProfessorBirchsLab_Text_LikeYouToHavePokemon
# 112 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 113 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival
# 114 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 115 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 116 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_NicknameStarter::
# 117 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_0x8004, 0
# 118 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
# 119 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival
# 120 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival::
# 125 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival_Text_0, MSGBOX_YESNO
# 126 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, YES, LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival
# 127 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival
	return


LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival::
# 131 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival_Text_0, MSGBOX_DEFAULT
# 132 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	clearflag FLAG_HIDE_ROUTE_101_BOY
# 133 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_BIRCH_LAB_STATE, 3
# 134 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival::
# 138 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_DontBeThatWay, MSGBOX_YESNO
# 139 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, YES, LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival
# 140 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival
	return


# 143 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 144 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 145 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedexEvent::
# 146 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lockall
# 147 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_PLAYER, LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForPokedex
# 148 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 149 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedex
# 150 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 151 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 152 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForPokedex:
# 153 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 154 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 155 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 156 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 157 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 158 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 159 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 160 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	step_end
# 161 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 162 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_UpgradeToNationalDex::
# 163 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lockall
# 164 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 30
# 165 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_OtherRegionsUpgradeToNational, MSGBOX_DEFAULT
# 166 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 167 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCHS_LAB_BIRCH, LittlerootTown_ProfessorBirchsLab_Movement_BirchRetrievePokedexes
# 168 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 169 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 20
# 170 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_CLICK
# 171 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 10
# 172 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_CLICK
# 173 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 10
# 174 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_CLICK
# 175 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 10
# 176 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_CLICK
# 177 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 20
# 178 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCHS_LAB_RIVAL, Common_Movement_WalkInPlaceFasterRight
# 179 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 180 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 181 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 182 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayUpgradeComment
# 183 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanUpgradeComment
# 184 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_PC_ON
# 185 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitse
# 186 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 20
# 187 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCHS_LAB_BIRCH, LittlerootTown_ProfessorBirchsLab_Movement_BirchReturnPokedex
# 188 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 189 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCHS_LAB_RIVAL, Common_Movement_WalkInPlaceFasterUp
# 190 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 191 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 192 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_OkayAllDone, MSGBOX_DEFAULT
# 193 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 194 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	message LittlerootTown_ProfessorBirchsLab_Text_PokedexUpgradedToNational
# 195 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 196 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitfanfare
# 197 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SYS_NATIONAL_DEX
# 198 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special EnableNationalPokedex
# 199 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2, MSGBOX_DEFAULT
# 200 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 201 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCH
# 202 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_HIDE_LITTLEROOT_TOWN_RIVAL
# 203 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2
# 204 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_SCOTT_BF_CALL_STEP_COUNTER, 0
# 205 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SCOTT_CALL_BATTLE_FRONTIER
# 206 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 207 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 208 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 209 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayUpgradeComment::
# 210 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayUpgradeSoCool, MSGBOX_DEFAULT
# 211 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 212 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 213 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 214 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanUpgradeComment::
# 215 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanYouCanThankMe, MSGBOX_DEFAULT
# 216 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 217 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 218 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 219 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Movement_BirchRetrievePokedexes:
# 220 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
# 221 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_faster_down
# 222 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay_16
# 223 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay_16
# 224 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
# 225 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_faster_down
# 226 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay_16
# 227 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay_16
# 228 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
# 229 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 230 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 231 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 232 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 233 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
# 234 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
# 235 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
# 236 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_faster_up
# 237 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	step_end
# 238 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 239 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Movement_BirchReturnPokedex:
# 240 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
# 241 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
# 242 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
# 243 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 244 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 245 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 246 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 247 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
# 248 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_faster_down
# 249 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	step_end
# 250 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 251 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ChooseJohtoStarter::
# 252 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lockall
# 253 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_PLAYER, LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForJohtoStarter
# 254 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 255 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CompletedDexChoosePokemon, MSGBOX_DEFAULT
# 256 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 5
# 257 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 258 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 259 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 260 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForJohtoStarter:
# 261 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 262 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 263 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 264 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 265 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 266 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 267 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 268 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	step_end
# 269 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 270 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Aide::
# 271 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 272 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	faceplayer
# 273 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_BIRCH_LAB_STATE, 3, LittlerootTown_ProfessorBirchsLab_EventScript_AideReceivedStarter
# 274 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set FLAG_BIRCH_AIDE_MET, LittlerootTown_ProfessorBirchsLab_EventScript_AideAlreadyMet
# 275 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BirchAwayOnFieldwork, MSGBOX_DEFAULT
# 276 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_BIRCH_AIDE_MET
# 277 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 278 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 279 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 280 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_AideAlreadyMet::
# 281 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BirchIsntOneForDeskWork, MSGBOX_DEFAULT
# 282 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 283 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 284 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 285 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_AideReceivedStarter::
# 286 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BirchEnjoysRivalsHelpToo, MSGBOX_DEFAULT
# 287 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 288 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 289 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 290 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Cyndaquil::
# 291 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 292 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter
# 293 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCHS_LAB_BIRCH, Common_Movement_WalkInPlaceFasterRight
# 294 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 295 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_CYNDAQUIL, 10, 3
# 296 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_YoullTakeCyndaquil, MSGBOX_YESNO
# 297 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime
# 298 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GiveCyndaquil
# 299 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 300 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 301 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Totodile::
# 302 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 303 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter
# 304 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCHS_LAB_BIRCH, Common_Movement_WalkInPlaceFasterRight
# 305 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 306 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_TOTODILE, 10, 3
# 307 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_YoullTakeTotodile, MSGBOX_YESNO
# 308 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime
# 309 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GiveTotodile
# 310 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 311 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 312 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Chikorita::
# 313 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 314 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter
# 315 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCHS_LAB_BIRCH, Common_Movement_WalkInPlaceFasterRight
# 316 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 317 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_CHIKORITA, 10, 3
# 318 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_YoullTakeChikorita, MSGBOX_YESNO
# 319 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime
# 320 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GiveChikorita
# 321 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 322 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 323 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter::
# 324 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BetterLeaveOthersAlone, MSGBOX_DEFAULT
# 325 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 326 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 327 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 328 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime::
# 329 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 330 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_TakeYourTimeAllInvaluable, MSGBOX_DEFAULT
# 331 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 332 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 333 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 334 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GiveCyndaquil::
# 335 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_CYNDAQUIL
# 336 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CYNDAQUIL
# 337 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	givemon SPECIES_CYNDAQUIL, 5
# 338 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToParty
# 339 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToPC
# 340 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 341 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto Common_EventScript_NoMoreRoomForPokemon
# 342 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 343 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 344 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToParty::
# 345 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
# 346 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject LOCALID_BIRCHS_LAB_CYNDAQUIL_BALL
# 347 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 348 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil
# 349 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 350 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
# 351 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil
# 352 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 353 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 354 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToPC::
# 355 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
# 356 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject LOCALID_BIRCHS_LAB_CYNDAQUIL_BALL
# 357 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 358 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC
# 359 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
# 360 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC
# 361 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 362 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 363 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC::
# 364 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_TransferredToPC
# 365 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil
# 366 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 367 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 368 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil::
# 369 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 370 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting, MSGBOX_DEFAULT
# 371 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6
# 372 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 373 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 374 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 375 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GiveTotodile::
# 376 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_TOTODILE
# 377 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_TOTODILE
# 378 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	givemon SPECIES_TOTODILE, 5
# 379 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToParty
# 380 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToPC
# 381 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 382 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto Common_EventScript_NoMoreRoomForPokemon
# 383 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 384 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 385 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToParty::
# 386 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
# 387 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject LOCALID_BIRCHS_LAB_TOTODILE_BALL
# 388 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 389 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile
# 390 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 391 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
# 392 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile
# 393 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 394 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 395 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToPC::
# 396 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
# 397 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject LOCALID_BIRCHS_LAB_TOTODILE_BALL
# 398 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 399 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC
# 400 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
# 401 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC
# 402 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 403 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 404 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC::
# 405 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_TransferredToPC
# 406 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile
# 407 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 408 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 409 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile::
# 410 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 411 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting, MSGBOX_DEFAULT
# 412 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6
# 413 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 414 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 415 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 416 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GiveChikorita::
# 417 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_CHIKORITA
# 418 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHIKORITA
# 419 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	givemon SPECIES_CHIKORITA, 5
# 420 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToParty
# 421 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToPC
# 422 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 423 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto Common_EventScript_NoMoreRoomForPokemon
# 424 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 425 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 426 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToParty::
# 427 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
# 428 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject LOCALID_BIRCHS_LAB_CHIKORITA_BALL
# 429 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 430 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita
# 431 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 432 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
# 433 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita
# 434 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 435 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 436 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToPC::
# 437 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
# 438 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject LOCALID_BIRCHS_LAB_CHIKORITA_BALL
# 439 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 440 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC
# 441 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
# 442 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC
# 443 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 444 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 445 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC::
# 446 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_TransferredToPC
# 447 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita
# 448 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 449 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 450 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita::
# 451 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 452 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting, MSGBOX_DEFAULT
# 453 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6
# 454 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 455 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 456 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 457 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter::
# 458 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 459 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	message LittlerootTown_ProfessorBirchsLab_Text_ReceivedJohtoStarter
# 460 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 461 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitfanfare
# 462 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 463 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 464 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Birch::
# 465 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 466 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	faceplayer
# 467 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 5, LittlerootTown_ProfessorBirchsLab_EventScript_CanHaveAnyOneOfRarePokemon
# 468 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_GrassyPatchWaiting
# 469 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset FLAG_HAS_MATCH_CALL, LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister
# 470 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset FLAG_ENABLE_PROF_BIRCH_MATCH_CALL, EventScript_RegisterProfBirch
# 471 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister
# 472 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 473 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 474 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_CanHaveAnyOneOfRarePokemon::
# 475 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CanHaveAnyOneOfRarePokemon, MSGBOX_DEFAULT
# 476 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 477 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 478 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 479 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GrassyPatchWaiting::
# 480 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2, MSGBOX_DEFAULT
# 481 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 482 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 483 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 484 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister::
# 485 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_UNKNOWN_0x380, ProfBirch_EventScript_RatePokedexOrRegister
# 486 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 3, ProfBirch_EventScript_RatePokedexOrRegister
# 487 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, ProfBirch_EventScript_RatePokedexOrRegister
# 488 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_BIRCH_LAB_STATE, 5, LittlerootTown_ProfessorBirchsLab_EventScript_PokemonAwait
# 489 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BirchRivalGoneHome, MSGBOX_DEFAULT
# 490 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 491 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 492 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 493 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
EventScript_RegisterProfBirch::
# 494 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox MatchCall_Text_BirchRegisterCall, MSGBOX_DEFAULT
# 495 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 496 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 30
# 497 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_REGISTER_MATCH_CALL
# 498 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox MatchCall_Text_RegisteredBirch, MSGBOX_DEFAULT
# 499 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitfanfare
# 500 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 501 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 30
# 502 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_ENABLE_PROF_BIRCH_MATCH_CALL
# 503 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_REGISTER_BIRCH_STATE, 2
# 504 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 505 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 506 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 507 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedex::
# 508 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_HeardYouBeatRivalTakePokedex, MSGBOX_DEFAULT
# 509 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivePokedex
# 510 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_ExplainPokedex, MSGBOX_DEFAULT
# 511 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 512 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCHS_LAB_RIVAL, LittlerootTown_ProfessorBirchsLab_Movement_RivalApproachPlayer
# 513 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 514 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 515 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 516 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 517 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayGivePokeBalls
# 518 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanGivePokeBalls
# 519 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_BIRCH_LAB_STATE, 5
# 520 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_ADVENTURE_STARTED
# 521 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_OLDALE_TOWN_STATE, 1
# 522 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_RIVAL_STATE, 4
# 523 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_TOWN_STATE, 3
# 524 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 525 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 526 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 527 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayGivePokeBalls::
# 528 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayGotPokedexTooTakeThese, MSGBOX_DEFAULT
# 529 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	giveitem ITEM_POKE_BALL, 5
# 530 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FALSE, LittlerootTown_ProfessorBirchsLab_EventScript_MayNoRoomForPokeBalls
# 531 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CatchCutePokemonWithPokeBalls, MSGBOX_DEFAULT
# 532 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_RESULT, 0
# 533 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 534 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 535 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanGivePokeBalls::
# 536 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanGotPokedexTooTakeThese, MSGBOX_DEFAULT
# 537 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	giveitem ITEM_POKE_BALL, 5
# 538 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FALSE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanNoRoomForPokeBalls
# 539 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CatchCoolPokemonWithPokeBalls, MSGBOX_DEFAULT
# 540 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_RESULT, 1
# 541 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 542 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 543 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivePokedex::
# 544 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 545 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	message LittlerootTown_ProfessorBirchsLab_Text_ReceivedPokedex
# 546 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitfanfare
# 547 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 548 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special SetUnlockedPokedexFlags
# 549 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_RECEIVED_POKEDEX_FROM_BIRCH
# 550 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_CABLE_CLUB_TUTORIAL_STATE, 1
# 551 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SYS_NATIONAL_DEX
# 552 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special EnableNationalPokedex
# 553 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 554 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 555 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_PokemonAwait::
# 556 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CountlessPokemonAwait, MSGBOX_DEFAULT
# 557 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 558 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 559 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 560 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayNoRoomForPokeBalls::
# 561 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_OhYourBagsFull, MSGBOX_DEFAULT
# 562 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 563 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 564 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanNoRoomForPokeBalls::
# 565 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_HeyYourBagsFull, MSGBOX_DEFAULT
# 566 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 567 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 568 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Movement_RivalApproachPlayer:
# 569 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 570 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_faster_left
# 571 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	step_end
# 572 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 573 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Machine::
# 574 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_SeriousLookingMachine, MSGBOX_SIGN
# 575 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 576 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 577 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Rival::
# 578 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 579 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	faceplayer
# 580 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 5, LittlerootTown_ProfessorBirchsLab_EventScript_RivalFuturePlans
# 581 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_RivalHaveYouGoneToBattleFrontier
# 582 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_RivalTakeBreakFromFieldwork
# 583 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 584 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayWhereShouldIGoNext
# 585 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanWhereShouldIGoNext
# 586 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 587 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 588 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 589 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayWhereShouldIGoNext::
# 590 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayWhereShouldIGoNext, MSGBOX_DEFAULT
# 591 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 592 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 593 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanWhereShouldIGoNext::
# 594 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanWhereShouldIGoNext, MSGBOX_DEFAULT
# 595 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 596 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 597 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_RivalFuturePlans::
# 598 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 599 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayWhatNextImStayingHere
# 600 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanPreferCollectingSlowly
# 601 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 602 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 603 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 604 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayWhatNextImStayingHere::
# 605 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayWhatNextImStayingHere, MSGBOX_DEFAULT
# 606 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 607 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 608 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanPreferCollectingSlowly:
# 609 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanPreferCollectingSlowly, MSGBOX_DEFAULT
# 610 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 611 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 612 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_RivalHaveYouGoneToBattleFrontier::
# 613 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 614 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayHaveYouGoneToBattleFrontier
# 615 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanHaveYouGoneToBattleFrontier
# 616 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 617 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 618 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 619 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayHaveYouGoneToBattleFrontier::
# 620 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayHaveYouGoneToBattleFrontier, MSGBOX_DEFAULT
# 621 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 622 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 623 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanHaveYouGoneToBattleFrontier::
# 624 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanHaveYouGoneToBattleFrontier, MSGBOX_DEFAULT
# 625 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 626 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 627 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_RivalTakeBreakFromFieldwork::
# 628 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 629 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayTakeBreakFromFieldwork
# 630 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanTakeBreakFromFieldwork
# 631 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 632 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 633 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 634 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayTakeBreakFromFieldwork::
# 635 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayTakeBreakFromFieldwork, MSGBOX_DEFAULT
# 636 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 637 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 638 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanTakeBreakFromFieldwork::
# 639 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanTakeBreakFromFieldwork, MSGBOX_DEFAULT
# 640 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 641 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 642 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_PC::
# 643 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_PCUsedForResearch, MSGBOX_SIGN
# 644 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 645 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 646 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Bookshelf::
# 647 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CrammedWithBooksOnPokemon, MSGBOX_SIGN
# 648 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 649 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 650 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Book::
# 651 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BookTooHardToRead, MSGBOX_SIGN
# 652 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 653 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 654 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ScottAboardSSTidalCall::
# 655 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lockall
# 656 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	pokenavcall LittlerootTown_ProfessorBirchsLab_Text_ScottAboardSSTidalCall
# 657 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 658 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	clearflag FLAG_SCOTT_CALL_BATTLE_FRONTIER
# 659 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 660 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2::
# 665 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 666 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	faceplayer
# 667 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_BIRCH_LAB_STATE, 5
	goto_if_ge LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_10
LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_7:
# 685 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_BIRCH_LAB_STATE, 5
	goto_if_ge LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_6
LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_4:
# 689 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_Text_5, MSGBOX_DEFAULT
LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_1:
# 691 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_2:
# 668 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_BIRCH_AIDE2_BALLS, 0
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_13
# 672 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_BIRCH_AIDE2_BALLS, 1
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_14
# 677 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addvar VAR_BIRCH_AIDE2_BALLS, -1
# 678 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_BIRCH_AIDE2_BALLS
# 679 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_Text_2, MSGBOX_DEFAULT
# 680 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	giveitem ITEM_PREMIER_BALL, VAR_BIRCH_AIDE2_BALLS
# 681 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_Text_3, MSGBOX_DEFAULT
# 682 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_BIRCH_AIDE2_BALLS, 1
	goto LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_1

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_3:
# 686 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_Text_4, MSGBOX_DEFAULT
	goto LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_1

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_5:
# 685 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset FLAG_BADGE02_GET, LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_3
	goto LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_4

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_6:
# 685 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_5
	goto LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_4

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_10:
# 667 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_2
	goto LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_7

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_13:
# 669 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_Text_0, MSGBOX_DEFAULT
# 670 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_BIRCH_AIDE2_BALLS, 1
	goto LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_1

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_14:
# 673 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_Text_1, MSGBOX_DEFAULT
	goto LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_1


LittlerootTown_ProfessorBirchsLab_EventScript_BlockBasementAccess::
# 696 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 697 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidefollower
# 698 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_BlockBasementAccess_Text_0, MSGBOX_DEFAULT
# 700 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 701 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 5
# 702 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 703 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_PLAYER, LittlerootTown_ProfessorBirchsLab_Movement_BlockBasementAccess
# 704 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 705 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
	end


# 709 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 710 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 711 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Movement_BlockBasementAccess:
# 712 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay_16
# 713 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 714 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	step_end
# 715 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 716 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BirchAwayOnFieldwork:
# 717 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Hunh? PROF. BIRCH?\p"
# 718 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The PROF's away on fieldwork.\n"
# 719 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Ergo, he isn't here.\p"
# 720 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh, let me explain what fieldwork is.\p"
# 721 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It is to study things in the natural\n"
# 722 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "environment, like fields and mountains,\l"
# 723 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "instead of a laboratory.\p"
# 724 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The PROF isn't one for doing desk work.\n"
# 725 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "He's the type of person who would\l"
# 726 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "rather go outside and experience\l"
# 727 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "things than read about them here.$"
# 728 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 729 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BirchIsntOneForDeskWork:
# 730 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The PROF isn't one for doing desk work.\n"
# 731 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "He's the type of person who would\l"
# 732 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "rather go outside and experience\l"
# 733 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "things than read about them here.$"
# 734 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 735 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BirchEnjoysRivalsHelpToo:
# 736 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH is studying the habitats\n"
# 737 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "and distribution of POKéMON.\p"
# 738 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The PROF enjoys {RIVAL}'s help, too.\n"
# 739 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "There's a lot of love there.$"
# 740 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 741 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_LikeYouToHavePokemon:
# 742 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: So, {PLAYER}{KUN}.\p"
# 743 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I've heard so much about you from\n"
# 744 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "your father.\p"
# 745 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The way you just battled out there…\p"
# 746 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You must have his blood in your\n"
# 747 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "veins…\p$"
# 748 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 749 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_WhyNotGiveNicknameToMon:
# 750 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: While you're at it, why not\n"
# 751 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "give a nickname to that {STR_VAR_1}?$"
# 752 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 753 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MightBeGoodIdeaToGoSeeRival:
# 754 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: If you work at POKéMON\n"
# 755 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "and gain experience, I think you could\l"
# 756 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "be useful…\p"
# 757 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}{KUN}, see if you can beat my kid,\n"
# 758 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{RIVAL}, in a POKéMON battle.$"
# 759 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 760 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_GetRivalToTeachYou:
# 761 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Great!\n"
# 762 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Let's see how you fare…$"
# 763 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 764 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_DontBeThatWay:
# 765 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Oh, don't be that way.\n"
# 766 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Go fetch {RIVAL} and come back here.$"
# 767 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 768 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BirchRivalGoneHome:
# 769 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: {RIVAL}!?\n"
# 770 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{RIVAL} snatched my POKéMON!\p"
# 771 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Go fetch {RIVAL} and come back here.$"
# 772 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 773 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_HeardYouBeatRivalTakePokedex:
# 774 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: {PLAYER}{KUN}…\p"
# 775 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I heard you beat {RIVAL}…\p"
# 776 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Here, {PLAYER}{KUN}, I ordered this for my\n"
# 777 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "research, but I think you should have\l"
# 778 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "this POKéDEX.$"
# 779 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 780 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_ReceivedPokedex:
# 781 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER} received the POKéDEX!$"
# 782 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 783 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_ExplainPokedex:
# 784 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: You'll want a POKéDEX \n"
# 785 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "if you're travelling around Hoenn.\p"
# 786 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Like I mentioned before, strange\n"
# 787 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "POKéMON have started appearing.\p"
# 788 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The less you know about a wilderness,\n"
# 789 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the more dangerous it can be!\p"
# 790 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Use your POKéDEX to document the wild\n"
# 791 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "POKéMON you see.$"
# 792 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 793 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_CountlessPokemonAwait:
# 794 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Countless POKéMON\n"
# 795 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "await you!\p"
# 796 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Argh, I'm getting the itch to get out\n"
# 797 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "and do fieldwork again!$"
# 798 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 799 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MayGotPokedexTooTakeThese:
# 800 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: Oh, wow, {PLAYER}{KUN}!\n"
# 801 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You got a POKéDEX, too!\p"
# 802 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "That's great! Just like me!\n"
# 803 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I've got something for you, too!$"
# 804 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 805 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_CatchCutePokemonWithPokeBalls:
# 806 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: Try and catch some more\n"
# 807 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "POKéMON.$"
# 808 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 809 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_OhYourBagsFull:
# 810 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh? Your BAG's full.$"
# 811 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 812 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MayWhereShouldIGoNext:
# 813 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: I wonder where I should go look\n"
# 814 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "for POKéMON next?$"
# 815 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 816 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BrendanGotPokedexTooTakeThese:
# 817 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: Huh…\n"
# 818 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So you got a POKéDEX, too.\p"
# 819 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Well then, here.\n"
# 820 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'll give you these.$"
# 821 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 822 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_CatchCoolPokemonWithPokeBalls:
# 823 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: Try and catch some more\n"
# 824 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "POKéMON.$"
# 825 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 826 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_HeyYourBagsFull:
# 827 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Hey, your BAG's full.$"
# 828 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 829 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BrendanWhereShouldIGoNext:
# 830 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: Where should I look for\n"
# 831 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "POKéMON next…$"
# 832 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 833 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_SeriousLookingMachine:
# 834 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's a serious-looking machine.\n"
# 835 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The PROF must use this for research.$"
# 836 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 837 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_PCUsedForResearch:
# 838 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's a PC used for research.\n"
# 839 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Better not mess around with it.$"
# 840 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 841 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_CrammedWithBooksOnPokemon:
# 842 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's crammed with books on POKéMON.$"
# 843 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 844 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BookTooHardToRead:
# 845 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's a book that's too hard to read.$"
# 846 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 847 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_OtherRegionsUpgradeToNational:
# 848 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Now…\p"
# 849 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}{KUN} and {RIVAL}, I've had the two\n"
# 850 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "of you help me study POKéMON.\p"
# 851 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Thanks to your help, new facts\n"
# 852 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "are coming to light.\p"
# 853 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It appears that in the HOENN region,\n"
# 854 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "there are also POKéMON from other\l"
# 855 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "regions.\p"
# 856 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It goes to show how rich and varied\n"
# 857 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the natural environments of HOENN\l"
# 858 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "happen to be.\p"
# 859 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "That's why I think it's necessary for\n"
# 860 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "me to upgrade your POKéDEX to\l"
# 861 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the NATIONAL Mode.\p"
# 862 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Here, let me see your POKéDEX units.$"
# 863 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 864 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MayUpgradeSoCool:
# 865 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: Eheheh!\p"
# 866 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's so cool that even my POKéDEX\n"
# 867 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "is getting updated!\p"
# 868 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's because you went out and caught\n"
# 869 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "so many POKéMON, {PLAYER}{KUN}!$"
# 870 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 871 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BrendanYouCanThankMe:
# 872 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: I went out all over HOENN\n"
# 873 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "and checked out POKéMON.\p"
# 874 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You can thank me for getting\n"
# 875 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the NATIONAL Mode POKéDEX.\p"
# 876 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Yep, you're lucky, {PLAYER}!$"
# 877 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 878 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_OkayAllDone:
# 879 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Okay, all done!$"
# 880 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 881 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_PokedexUpgradedToNational:
# 882 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}'s POKéDEX was upgraded\n"
# 883 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "to the NATIONAL Mode!$"
# 884 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 885 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2:
# 886 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: But listen.\n"
# 887 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You've become the CHAMPION,\l"
# 888 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "but your POKéMON journey isn't over.\p"
# 889 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "There is no end to the road\n"
# 890 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "that is POKéMON.\p"
# 891 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Somewhere, there is a grassy patch\n"
# 892 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "that's waiting for you!$"
# 893 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 894 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MayTakeBreakFromFieldwork:
# 895 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: I think I'll take a short break\n"
# 896 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "from fieldwork.\p"
# 897 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I think I'll help the PROF here for\n"
# 898 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "a while.$"
# 899 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 900 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BrendanTakeBreakFromFieldwork:
# 901 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: For the time being,\n"
# 902 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm taking a break from fieldwork.\p"
# 903 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'll be helping out the PROF here\n"
# 904 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "for a while.$"
# 905 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 906 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_CompletedDexChoosePokemon:
# 907 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Oh, {PLAYER}{KUN}!\n"
# 908 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Let's have a look at your POKéDEX.\p"
# 909 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "… … … … … …\n"
# 910 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "… … … … … …\p"
# 911 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Yes, there's no doubt about it.\p"
# 912 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You really have completed the HOENN\n"
# 913 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "region's POKéDEX.\p"
# 914 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "That's more than just impressive.\p"
# 915 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I have a gift for you.\p"
# 916 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Consider it my show of appreciation\n"
# 917 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "for the fantastic work you've done.\p"
# 918 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "My gift is a rare POKéMON only found\n"
# 919 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "in another region!\p"
# 920 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You can have any one of these\n"
# 921 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "three POKéMON!$"
# 922 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 923 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_CanHaveAnyOneOfRarePokemon:
# 924 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: These are rare POKéMON\n"
# 925 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "only found in another region!\p"
# 926 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You can have any one of these\n"
# 927 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "three POKéMON!$"
# 928 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 929 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_YoullTakeCyndaquil:
# 930 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: The FIRE POKéMON\n"
# 931 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "CYNDAQUIL caught your eye!\p"
# 932 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You're as sharp as ever!\p"
# 933 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So the CYNDAQUIL is your choice?$"
# 934 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 935 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_YoullTakeTotodile:
# 936 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: The WATER POKéMON\n"
# 937 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "TOTODILE is your choice!\p"
# 938 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You know how to pick a good one.\p"
# 939 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So, you'll take the TOTODILE?$"
# 940 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 941 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_YoullTakeChikorita:
# 942 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: The GRASS POKéMON\n"
# 943 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "CHIKORITA is your choice!\p"
# 944 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You sure know what you're doing.\p"
# 945 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So, you'll take the CHIKORITA?$"
# 946 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 947 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_TakeYourTimeAllInvaluable:
# 948 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Take your time before\n"
# 949 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "you decide.\p"
# 950 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "They're all invaluable POKéMON.$"
# 951 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 952 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
@ Unused
# 953 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_PickedFinePokemon:
# 954 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: I see!\n"
# 955 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You picked a fine POKéMON!$"
# 956 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 957 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_ReceivedJohtoStarter:
# 958 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER} received the {STR_VAR_1}\n"
# 959 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "from PROF. BIRCH!$"
# 960 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 961 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
@ Unused
# 962 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_NicknameJohtoStarter:
# 963 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Want to give a nickname to\n"
# 964 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the {STR_VAR_1} you received?$"
# 965 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 966 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting:
# 967 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Listen, {PLAYER}{KUN}.\n"
# 968 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You've completed the HOENN POKéDEX,\l"
# 969 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "but your POKéMON journey isn't over.\p"
# 970 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "There is no end to the road\n"
# 971 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "that is POKéMON.\p"
# 972 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Somewhere, there is a grassy patch\n"
# 973 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "that's waiting for you!$"
# 974 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 975 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BetterLeaveOthersAlone:
# 976 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You received the promised POKéMON.\n"
# 977 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Better leave the others alone.$"
# 978 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 979 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
@ Unused
# 980 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_DontHaveAnyRoomForPokemon:
# 981 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh, you don't have any room for\n"
# 982 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "this POKéMON.$"
# 983 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 984 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MayWhatNextImStayingHere:
# 985 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: {PLAYER}{KUN}, after this…\n"
# 986 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "What are you going to do?\p"
# 987 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Are you going to keep battling\n"
# 988 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "and sharpening your skills?\p"
# 989 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Or are you going to try filling\n"
# 990 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the NATIONAL POKéDEX?\p"
# 991 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm staying here to help the PROF.$"
# 992 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 993 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BrendanPreferCollectingSlowly:
# 994 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: Rather than collecting\n"
# 995 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "POKéMON, I prefer slowly and \l"
# 996 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "steadily raising the one I chose.$"
# 997 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 998 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MayHaveYouGoneToBattleFrontier:
# 999 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: Oh, hi, {PLAYER}{KUN}!\n"
# 1000 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Have you gone to that place,\l"
# 1001 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the BATTLE FRONTIER?$"
# 1002 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 1003 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BrendanHaveYouGoneToBattleFrontier:
# 1004 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: Hey, {PLAYER}!\n"
# 1005 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Have you gone out to that place,\l"
# 1006 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the BATTLE FRONTIER?$"
# 1007 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 1008 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_ScottAboardSSTidalCall:
# 1009 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "… … … … … …\n"
# 1010 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "… … … … … Beep!\p"
# 1011 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "SCOTT: Hi, hi, {PLAYER}!\n"
# 1012 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's me, SCOTT.\p"
# 1013 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm aboard the S.S. TIDAL now.\n"
# 1014 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It feels great to be on the sea!\p"
# 1015 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "By the way…\p"
# 1016 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "There's this place that I'd like to\n"
# 1017 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "invite you to for a visit.\p"
# 1018 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "If you're interested, board a ferry\n"
# 1019 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "at either SLATEPORT or LILYCOVE.\p"
# 1020 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'll fill you in on the details when\n"
# 1021 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "we meet. I'll be waiting!\p"
# 1022 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "… … … … … …\n"
# 1023 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "… … … … … Click!$"

LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival_Text_0:
# 125 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Yes, you seem like you can handle\n"
	.string "yourself in the field…\p"
	.string "Could I ask you to track down that\n"
	.string "troublesome kid of mine?$"

LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival_Text_0:
# 131 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Great!\p"
	.string "Go find {RIVAL} and come back here.\p"
	.string "I've got some strong words for that\n"
	.string "little ruffian…$"

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_Text_0:
# 669 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So the PROFESSOR gave you a POKéDEX?\p"
	.string "It can be hard to get started\n"
	.string "collecting POKéDEX data when you're a\l"
	.string "new TRAINER.\p"
	.string "Let me do you a favor to help.\p"
	.string "For every new POKéMON you catch,\n"
	.string "I'll give you a PREMIER BALL.\p"
	.string "That should make it a bit easier to\n"
	.string "practice catching…\p"
	.string "and PREMIER BALLS will really impress\n"
	.string "the other TRAINERS you meet!$"

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_Text_1:
# 673 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "What?\n"
	.string "You haven't caught any new POKéMON?\p"
	.string "Get out there and learn something!\n"
	.string "There's a PREMIER BALL with your name\l"
	.string "on it for each new catch!$"

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_Text_2:
# 679 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So you've caught {STR_VAR_1} since\n"
	.string "the last time we spoke?\p"
	.string "Then here's your reward!$"

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_Text_3:
# 681 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Now that your POKéBALLS pocket is\n"
	.string "topped off you should have no trouble\l"
	.string "getting back out there to catch more\l"
	.string "POKéMON!$"

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_Text_4:
# 686 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Let's see how you're doing…\p"
	.string "… … … …\p"
	.string "Ah!\n"
	.string "You've gotten your first GYM BADGE!\p"
	.string "That means you're a real TRAINER now!\p"
	.string "As such, I can't be giving you handouts\n"
	.string "anymore.\l"
	.string "A TRAINER knows how to fend for\l"
	.string "theirself!\p"
	.string "But don't worry, the more competent you\n"
	.string "become at navigating the wilderness,\l"
	.string "the better you will become at field\l"
	.string "research too!$"

LittlerootTown_ProfessorBirchsLab_EventScript_Aide2_Text_5:
# 689 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The PROFESSOR has been collecting data\n"
	.string "on POKéMON his whole life,\p"
	.string "but once our lab partnered with DEVON\n"
	.string "CORP, access to modern research tools\l"
	.string "and international data sharing allowed\l"
	.string "him to really pick up the pace!$"

LittlerootTown_ProfessorBirchsLab_EventScript_BlockBasementAccess_Text_0:
# 698 "data//maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You shouldn't go down there without\n"
	.string "permission…$"
