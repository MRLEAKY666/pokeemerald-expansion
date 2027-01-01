# 1 "data//maps/LittlerootTown/scripts.pory"

# 2 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_MapScripts::
# 3 "data//maps/LittlerootTown/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, LittlerootTown_OnTransition
# 4 "data//maps/LittlerootTown/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LittlerootTown_OnFrame
# 5 "data//maps/LittlerootTown/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, LittlerootTown_OnWarp
# 6 "data//maps/LittlerootTown/scripts.pory"
	.byte 0
# 7 "data//maps/LittlerootTown/scripts.pory"

# 8 "data//maps/LittlerootTown/scripts.pory"
	@ State descriptions for VAR_LITTLEROOT_TOWN_STATE
# 9 "data//maps/LittlerootTown/scripts.pory"
	@ 1: Met Rival
# 10 "data//maps/LittlerootTown/scripts.pory"
	@ 2: Saving Birch
# 11 "data//maps/LittlerootTown/scripts.pory"
	@ 3: Received Pokedex
# 12 "data//maps/LittlerootTown/scripts.pory"
	@ 4: Received Running Shoes
# 13 "data//maps/LittlerootTown/scripts.pory"

# 14 "data//maps/LittlerootTown/scripts.pory"
	@ State descriptions for VAR_LITTLEROOT_INTRO_STATE
# 15 "data//maps/LittlerootTown/scripts.pory"
	@ 1: In truck male
# 16 "data//maps/LittlerootTown/scripts.pory"
	@ 2: In truck female
# 17 "data//maps/LittlerootTown/scripts.pory"
	@ 3: Entered house
# 18 "data//maps/LittlerootTown/scripts.pory"
	@ 4: Told to go set clock
# 19 "data//maps/LittlerootTown/scripts.pory"
	@ 5: Entered 2F to set clock
# 20 "data//maps/LittlerootTown/scripts.pory"
	@ 6: Set clock
# 21 "data//maps/LittlerootTown/scripts.pory"
	@ 7: Told to go meet rival
# 22 "data//maps/LittlerootTown/scripts.pory"

# 23 "data//maps/LittlerootTown/scripts.pory"
	@ State descriptions for VAR_LITTLEROOT_HOUSES_STATE_MAY
# 24 "data//maps/LittlerootTown/scripts.pory"
	@                    and VAR_LITTLEROOT_HOUSES_STATE_BRENDAN
# 25 "data//maps/LittlerootTown/scripts.pory"
	@ 1: On Truck (and is corresponding gender)
# 26 "data//maps/LittlerootTown/scripts.pory"
	@ 2: Met Rival's Mom (and is corresponding gender)
# 27 "data//maps/LittlerootTown/scripts.pory"
	@ 3: Entered Hall of Fame
# 28 "data//maps/LittlerootTown/scripts.pory"
	@ 4: Completed Lati TV / SS Ticket event
# 29 "data//maps/LittlerootTown/scripts.pory"
	@ 5: Exited house after above event
# 30 "data//maps/LittlerootTown/scripts.pory"

# 31 "data//maps/LittlerootTown/scripts.pory"
	@ State descriptions for VAR_LITTLEROOT_RIVAL_STATE
# 32 "data//maps/LittlerootTown/scripts.pory"
	@ 1: Never occurs
# 33 "data//maps/LittlerootTown/scripts.pory"
	@ 2: Entered Rival's bedroom
# 34 "data//maps/LittlerootTown/scripts.pory"
	@ 3: Met Rival
# 35 "data//maps/LittlerootTown/scripts.pory"
	@ 4: Received Pokedex
# 36 "data//maps/LittlerootTown/scripts.pory"

# 37 "data//maps/LittlerootTown/scripts.pory"

# 38 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_OnTransition:
# 39 "data//maps/LittlerootTown/scripts.pory"
	setflag FLAG_VISITED_LITTLEROOT_TOWN
# 40 "data//maps/LittlerootTown/scripts.pory"
	call Common_EventScript_SetupRivalGfxId
# 41 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_LITTLEROOT_INTRO_STATE, 2, LittlerootTown_EventScript_MoveMomToMaysDoor
# 42 "data//maps/LittlerootTown/scripts.pory"
	call_if_unset FLAG_RESCUED_BIRCH, LittlerootTown_EventScript_SetTwinPos
# 43 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_LITTLEROOT_TOWN_STATE, 3, LittlerootTown_EventScript_SetMomStandingInFrontOfDoorPos
# 44 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_LITTLEROOT_HOUSES_STATE_MAY, 4, LittlerootTown_EventScript_SetExitedHouseAfterLatiSSTicketEvent
# 45 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_LITTLEROOT_HOUSES_STATE_BRENDAN, 4, LittlerootTown_EventScript_SetExitedHouseAfterLatiSSTicketEvent
# 46 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_OLDALE_RIVAL_STATE, 1, LittlerootTown_EventScript_MoveRivalFromOldale
# 47 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_LITTLEROOT_RIVAL_STATE, 3, LittlerootTown_EventScript_SetRivalLeftForRoute103
# 48 "data//maps/LittlerootTown/scripts.pory"
	@ call_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 1, LittlerootTown_EventScript_HideMapNamePopup
# 49 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_EventScript_LeftLabAfterDexUpgrade
# 50 "data//maps/LittlerootTown/scripts.pory"
	end
# 51 "data//maps/LittlerootTown/scripts.pory"

# 52 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_LeftLabAfterDexUpgrade::
# 53 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 3
# 54 "data//maps/LittlerootTown/scripts.pory"
	return
# 55 "data//maps/LittlerootTown/scripts.pory"

# 56 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_HideMapNamePopup::
# 57 "data//maps/LittlerootTown/scripts.pory"
	setflag FLAG_HIDE_MAP_NAME_POPUP
# 58 "data//maps/LittlerootTown/scripts.pory"
	return
# 59 "data//maps/LittlerootTown/scripts.pory"

# 60 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetRivalLeftForRoute103::
# 61 "data//maps/LittlerootTown/scripts.pory"
	setflag FLAG_RIVAL_LEFT_FOR_ROUTE103
# 62 "data//maps/LittlerootTown/scripts.pory"
	return
# 63 "data//maps/LittlerootTown/scripts.pory"

# 64 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MoveRivalFromOldale::
# 65 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_OLDALE_RIVAL_STATE, 2
# 66 "data//maps/LittlerootTown/scripts.pory"
	setflag FLAG_HIDE_OLDALE_TOWN_RIVAL
# 67 "data//maps/LittlerootTown/scripts.pory"
	return
# 68 "data//maps/LittlerootTown/scripts.pory"

# 69 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetExitedHouseAfterLatiSSTicketEvent::
# 70 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_LITTLEROOT_HOUSES_STATE_MAY, 5
# 71 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_LITTLEROOT_HOUSES_STATE_BRENDAN, 5
# 72 "data//maps/LittlerootTown/scripts.pory"
	return
# 73 "data//maps/LittlerootTown/scripts.pory"

# 74 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MoveMomToMaysDoor::
# 75 "data//maps/LittlerootTown/scripts.pory"
	setobjectxyperm LOCALID_LITTLEROOT_MOM, 14, 8
# 76 "data//maps/LittlerootTown/scripts.pory"
	return
# 77 "data//maps/LittlerootTown/scripts.pory"

# 78 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetTwinPos::
# 79 "data//maps/LittlerootTown/scripts.pory"
	goto_if_eq VAR_LITTLEROOT_TOWN_STATE, 0, LittlerootTown_EventScript_SetTwinGuardingRoutePos
# 80 "data//maps/LittlerootTown/scripts.pory"
	setobjectxyperm LOCALID_LITTLEROOT_TWIN, 10, 1
# 81 "data//maps/LittlerootTown/scripts.pory"
	setobjectmovementtype LOCALID_LITTLEROOT_TWIN, MOVEMENT_TYPE_FACE_UP
# 82 "data//maps/LittlerootTown/scripts.pory"
	return
# 83 "data//maps/LittlerootTown/scripts.pory"

# 84 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetTwinGuardingRoutePos::
# 85 "data//maps/LittlerootTown/scripts.pory"
	setobjectxyperm LOCALID_LITTLEROOT_TWIN, 7, 2
# 86 "data//maps/LittlerootTown/scripts.pory"
	setobjectmovementtype LOCALID_LITTLEROOT_TWIN, MOVEMENT_TYPE_FACE_DOWN
# 87 "data//maps/LittlerootTown/scripts.pory"
	return
# 88 "data//maps/LittlerootTown/scripts.pory"

# 89 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetMomStandingInFrontOfDoorPos::
# 90 "data//maps/LittlerootTown/scripts.pory"
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MOM_OUTSIDE
# 91 "data//maps/LittlerootTown/scripts.pory"
	setobjectmovementtype LOCALID_LITTLEROOT_MOM, MOVEMENT_TYPE_FACE_DOWN
# 92 "data//maps/LittlerootTown/scripts.pory"
	checkplayergender
# 93 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_SetMomInFrontOfDoorMale
# 94 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_SetMomInFrontOfDoorFemale
# 95 "data//maps/LittlerootTown/scripts.pory"
	return
# 96 "data//maps/LittlerootTown/scripts.pory"

# 97 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetMomInFrontOfDoorMale::
# 98 "data//maps/LittlerootTown/scripts.pory"
	setobjectxyperm LOCALID_LITTLEROOT_MOM, 5, 9
# 99 "data//maps/LittlerootTown/scripts.pory"
	return
# 100 "data//maps/LittlerootTown/scripts.pory"

# 101 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetMomInFrontOfDoorFemale::
# 102 "data//maps/LittlerootTown/scripts.pory"
	setobjectxyperm LOCALID_LITTLEROOT_MOM, 14, 9
# 103 "data//maps/LittlerootTown/scripts.pory"
	return
# 104 "data//maps/LittlerootTown/scripts.pory"

# 105 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_OnFrame:
# 106 "data//maps/LittlerootTown/scripts.pory"
	map_script_2 VAR_LITTLEROOT_INTRO_STATE, 1, LittlerootTown_EventScript_StepOffTruckMale
# 107 "data//maps/LittlerootTown/scripts.pory"
	map_script_2 VAR_LITTLEROOT_INTRO_STATE, 2, LittlerootTown_EventScript_StepOffTruckFemale
# 108 "data//maps/LittlerootTown/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 1, LittlerootTown_EventScript_BeginDexUpgradeScene
# 109 "data//maps/LittlerootTown/scripts.pory"
	.2byte 0
# 110 "data//maps/LittlerootTown/scripts.pory"

# 111 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_StepOffTruckMale::
# 112 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 113 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x8004, 5
# 114 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x8005, 8
# 115 "data//maps/LittlerootTown/scripts.pory"
	call LittlerootTown_EventScript_GoInsideWithMom
# 116 "data//maps/LittlerootTown/scripts.pory"
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_TRUCK
# 117 "data//maps/LittlerootTown/scripts.pory"
	warpsilent MAP_LITTLEROOT_TOWN_BRENDANS_HOUSE_1F, 8, 8
# 118 "data//maps/LittlerootTown/scripts.pory"
	waitstate
# 119 "data//maps/LittlerootTown/scripts.pory"
	releaseall
# 120 "data//maps/LittlerootTown/scripts.pory"
	end
# 121 "data//maps/LittlerootTown/scripts.pory"

# 122 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_StepOffTruckFemale::
# 123 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 124 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x8004, 14
# 125 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x8005, 8
# 126 "data//maps/LittlerootTown/scripts.pory"
	call LittlerootTown_EventScript_GoInsideWithMom
# 127 "data//maps/LittlerootTown/scripts.pory"
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_TRUCK
# 128 "data//maps/LittlerootTown/scripts.pory"
	warpsilent MAP_LITTLEROOT_TOWN_MAYS_HOUSE_1F, 2, 8
# 129 "data//maps/LittlerootTown/scripts.pory"
	waitstate
# 130 "data//maps/LittlerootTown/scripts.pory"
	releaseall
# 131 "data//maps/LittlerootTown/scripts.pory"
	end
# 132 "data//maps/LittlerootTown/scripts.pory"

# 133 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_GoInsideWithMom::
# 134 "data//maps/LittlerootTown/scripts.pory"
	delay 15
# 135 "data//maps/LittlerootTown/scripts.pory"
	playse SE_LEDGE
# 136 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, LittlerootTown_Movement_PlayerStepOffTruck
# 137 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 138 "data//maps/LittlerootTown/scripts.pory"
	opendoor VAR_0x8004, VAR_0x8005
# 139 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 140 "data//maps/LittlerootTown/scripts.pory"
	addobject LOCALID_LITTLEROOT_MOM
# 141 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitHouse
# 142 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 143 "data//maps/LittlerootTown/scripts.pory"
	closedoor VAR_0x8004, VAR_0x8005
# 144 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 145 "data//maps/LittlerootTown/scripts.pory"
	delay 10
# 146 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerAtTruck
# 147 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 148 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_OurNewHomeLetsGoInside, MSGBOX_DEFAULT
# 149 "data//maps/LittlerootTown/scripts.pory"
	closemessage
# 150 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachDoor
# 151 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, LittlerootTown_Movement_PlayerApproachDoor
# 152 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 153 "data//maps/LittlerootTown/scripts.pory"
	opendoor VAR_0x8004, VAR_0x8005
# 154 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 155 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomEnterHouse
# 156 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, LittlerootTown_Movement_PlayerEnterHouse
# 157 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 158 "data//maps/LittlerootTown/scripts.pory"
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MOM_OUTSIDE
# 159 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_LITTLEROOT_INTRO_STATE, 3
# 160 "data//maps/LittlerootTown/scripts.pory"
	hideplayer
# 161 "data//maps/LittlerootTown/scripts.pory"
	closedoor VAR_0x8004, VAR_0x8005
# 162 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 163 "data//maps/LittlerootTown/scripts.pory"
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_FAT_MAN
# 164 "data//maps/LittlerootTown/scripts.pory"
	clearflag FLAG_HIDE_MAP_NAME_POPUP
# 165 "data//maps/LittlerootTown/scripts.pory"
	return
# 166 "data//maps/LittlerootTown/scripts.pory"

# 167 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomExitHouse:
# 168 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 169 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 170 "data//maps/LittlerootTown/scripts.pory"

# 171 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomApproachPlayerAtTruck:
# 172 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 173 "data//maps/LittlerootTown/scripts.pory"
	walk_in_place_faster_left
# 174 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 175 "data//maps/LittlerootTown/scripts.pory"

# 176 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomApproachDoor:
# 177 "data//maps/LittlerootTown/scripts.pory"
	delay_16
# 178 "data//maps/LittlerootTown/scripts.pory"
	delay_8
# 179 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 180 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 181 "data//maps/LittlerootTown/scripts.pory"

# 182 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomEnterHouse:
# 183 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 184 "data//maps/LittlerootTown/scripts.pory"
	set_invisible
# 185 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 186 "data//maps/LittlerootTown/scripts.pory"

# 187 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_PlayerApproachDoor:
# 188 "data//maps/LittlerootTown/scripts.pory"
	delay_16
# 189 "data//maps/LittlerootTown/scripts.pory"
	delay_8
# 190 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 191 "data//maps/LittlerootTown/scripts.pory"
	walk_in_place_faster_up
# 192 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 193 "data//maps/LittlerootTown/scripts.pory"

# 194 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_PlayerEnterHouse:
# 195 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 196 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 197 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 198 "data//maps/LittlerootTown/scripts.pory"

# 199 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_PlayerStepOffTruck:
# 200 "data//maps/LittlerootTown/scripts.pory"
	jump_right
# 201 "data//maps/LittlerootTown/scripts.pory"
	delay_16
# 202 "data//maps/LittlerootTown/scripts.pory"
	delay_16
# 203 "data//maps/LittlerootTown/scripts.pory"
	delay_16
# 204 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 205 "data//maps/LittlerootTown/scripts.pory"

# 206 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_BeginDexUpgradeScene::
# 207 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 3
# 208 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_SCOTT_BF_CALL_STEP_COUNTER, 0
# 209 "data//maps/LittlerootTown/scripts.pory"
	setflag FLAG_SCOTT_CALL_BATTLE_FRONTIER
# 210 "data//maps/LittlerootTown/scripts.pory"
	end
# 211 "data//maps/LittlerootTown/scripts.pory"

# 212 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_OnWarp:
# 213 "data//maps/LittlerootTown/scripts.pory"
	@ map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 1, LittlerootTown_EventScript_SetRivalBirchPosForDexUpgrade
# 214 "data//maps/LittlerootTown/scripts.pory"
	.2byte 0
# 215 "data//maps/LittlerootTown/scripts.pory"

# 216 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetRivalBirchPosForDexUpgrade::
# 217 "data//maps/LittlerootTown/scripts.pory"
	addobject LOCALID_LITTLEROOT_BIRCH
# 218 "data//maps/LittlerootTown/scripts.pory"
	addobject LOCALID_LITTLEROOT_RIVAL
# 219 "data//maps/LittlerootTown/scripts.pory"
	checkplayergender
# 220 "data//maps/LittlerootTown/scripts.pory"
	goto_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_SetRivalBirchPosForDexUpgradeMale
# 221 "data//maps/LittlerootTown/scripts.pory"
	goto LittlerootTown_EventScript_SetRivalBirchPosForDexUpgradeFemale
# 222 "data//maps/LittlerootTown/scripts.pory"
	end
# 223 "data//maps/LittlerootTown/scripts.pory"

# 224 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetRivalBirchPosForDexUpgradeMale::
# 225 "data//maps/LittlerootTown/scripts.pory"
	setobjectxy LOCALID_LITTLEROOT_RIVAL, 6, 10
# 226 "data//maps/LittlerootTown/scripts.pory"
	setobjectxy LOCALID_LITTLEROOT_BIRCH, 5, 10
# 227 "data//maps/LittlerootTown/scripts.pory"
	end
# 228 "data//maps/LittlerootTown/scripts.pory"

# 229 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetRivalBirchPosForDexUpgradeFemale::
# 230 "data//maps/LittlerootTown/scripts.pory"
	setobjectxy LOCALID_LITTLEROOT_RIVAL, 13, 10
# 231 "data//maps/LittlerootTown/scripts.pory"
	setobjectxy LOCALID_LITTLEROOT_BIRCH, 14, 10
# 232 "data//maps/LittlerootTown/scripts.pory"
	end
# 233 "data//maps/LittlerootTown/scripts.pory"

# 234 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_FatMan::
# 235 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_CanUsePCToStoreItems, MSGBOX_NPC
# 236 "data//maps/LittlerootTown/scripts.pory"
	end
# 237 "data//maps/LittlerootTown/scripts.pory"

# 238 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_Boy::
# 239 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_BirchSpendsDaysInLab, MSGBOX_NPC
# 240 "data//maps/LittlerootTown/scripts.pory"
	end
# 241 "data//maps/LittlerootTown/scripts.pory"

# 242 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_Twin::
# 243 "data//maps/LittlerootTown/scripts.pory"
	lock
# 244 "data//maps/LittlerootTown/scripts.pory"
	faceplayer
# 245 "data//maps/LittlerootTown/scripts.pory"
	goto_if_set FLAG_ADVENTURE_STARTED, LittlerootTown_EventScript_GoodLuck
# 246 "data//maps/LittlerootTown/scripts.pory"
	goto_if_set FLAG_RESCUED_BIRCH, LittlerootTown_EventScript_YouSavedBirch
# 247 "data//maps/LittlerootTown/scripts.pory"
	goto_if_ne VAR_LITTLEROOT_TOWN_STATE, 0, LittlerootTown_EventScript_GoSaveBirch
# 248 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_IfYouGoInGrassPokemonWillJumpOut, MSGBOX_DEFAULT
# 249 "data//maps/LittlerootTown/scripts.pory"
	release
# 250 "data//maps/LittlerootTown/scripts.pory"
	end
# 251 "data//maps/LittlerootTown/scripts.pory"

# 252 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_GoSaveBirch::
# 253 "data//maps/LittlerootTown/scripts.pory"
	special GetPlayerBigGuyGirlString
# 254 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_CanYouGoSeeWhatsHappening, MSGBOX_DEFAULT
# 255 "data//maps/LittlerootTown/scripts.pory"
	closemessage
# 256 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_TWIN, Common_Movement_FaceOriginalDirection
# 257 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 258 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_LITTLEROOT_TOWN_STATE, 2
# 259 "data//maps/LittlerootTown/scripts.pory"
	release
# 260 "data//maps/LittlerootTown/scripts.pory"
	end
# 261 "data//maps/LittlerootTown/scripts.pory"

# 262 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_YouSavedBirch::
# 263 "data//maps/LittlerootTown/scripts.pory"
	special GetPlayerBigGuyGirlString
# 264 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_YouSavedBirch, MSGBOX_DEFAULT
# 265 "data//maps/LittlerootTown/scripts.pory"
	release
# 266 "data//maps/LittlerootTown/scripts.pory"
	end
# 267 "data//maps/LittlerootTown/scripts.pory"

# 268 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_GoodLuck::
# 269 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_GoodLuckCatchingPokemon, MSGBOX_DEFAULT
# 270 "data//maps/LittlerootTown/scripts.pory"
	release
# 271 "data//maps/LittlerootTown/scripts.pory"
	end
# 272 "data//maps/LittlerootTown/scripts.pory"

# 273 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_NeedPokemonTriggerLeft::
# 274 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 275 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinApproachPlayerLeft
# 276 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 277 "data//maps/LittlerootTown/scripts.pory"
	call LittlerootTown_EventScript_DangerousWithoutPokemon
# 278 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinReturnLeft
# 279 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 280 "data//maps/LittlerootTown/scripts.pory"
	releaseall
# 281 "data//maps/LittlerootTown/scripts.pory"
	end
# 282 "data//maps/LittlerootTown/scripts.pory"

# 283 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_DangerousWithoutPokemon::
# 284 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_IfYouGoInGrassPokemonWillJumpOut, MSGBOX_DEFAULT
# 285 "data//maps/LittlerootTown/scripts.pory"
	closemessage
# 286 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinPushPlayerFromRoute
# 287 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, LittlerootTown_Movement_PushPlayerBackFromRoute
# 288 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 289 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_DangerousIfYouDontHavePokemon, MSGBOX_DEFAULT
# 290 "data//maps/LittlerootTown/scripts.pory"
	closemessage
# 291 "data//maps/LittlerootTown/scripts.pory"
	return
# 292 "data//maps/LittlerootTown/scripts.pory"

# 293 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_TwinApproachPlayerLeft:
# 294 "data//maps/LittlerootTown/scripts.pory"
	face_right
# 295 "data//maps/LittlerootTown/scripts.pory"
	delay_8
# 296 "data//maps/LittlerootTown/scripts.pory"
	disable_jump_landing_ground_effect
# 297 "data//maps/LittlerootTown/scripts.pory"
	jump_in_place_right
# 298 "data//maps/LittlerootTown/scripts.pory"
	delay_8
# 299 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_right
# 300 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_right
# 301 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_right
# 302 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_right
# 303 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_up
# 304 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_up
# 305 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_left
# 306 "data//maps/LittlerootTown/scripts.pory"
	face_down
# 307 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 308 "data//maps/LittlerootTown/scripts.pory"

# 309 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_TwinPushPlayerFromRoute:
# 310 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 311 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 312 "data//maps/LittlerootTown/scripts.pory"

# 313 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_TwinReturnLeft:
# 314 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 315 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 316 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 317 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 318 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 319 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 320 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 321 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 322 "data//maps/LittlerootTown/scripts.pory"
	walk_in_place_faster_down
# 323 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 324 "data//maps/LittlerootTown/scripts.pory"

# 325 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_PushPlayerBackFromRoute:
# 326 "data//maps/LittlerootTown/scripts.pory"
	lock_facing_direction
# 327 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 328 "data//maps/LittlerootTown/scripts.pory"
	unlock_facing_direction
# 329 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 330 "data//maps/LittlerootTown/scripts.pory"

# 331 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_NeedPokemonTriggerRight::
# 332 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 333 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinApproachPlayerRight
# 334 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 335 "data//maps/LittlerootTown/scripts.pory"
	call LittlerootTown_EventScript_DangerousWithoutPokemon
# 336 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinReturnRight
# 337 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 338 "data//maps/LittlerootTown/scripts.pory"
	releaseall
# 339 "data//maps/LittlerootTown/scripts.pory"
	end
# 340 "data//maps/LittlerootTown/scripts.pory"

# 341 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_TwinApproachPlayerRight:
# 342 "data//maps/LittlerootTown/scripts.pory"
	face_right
# 343 "data//maps/LittlerootTown/scripts.pory"
	delay_8
# 344 "data//maps/LittlerootTown/scripts.pory"
	disable_jump_landing_ground_effect
# 345 "data//maps/LittlerootTown/scripts.pory"
	jump_in_place_right
# 346 "data//maps/LittlerootTown/scripts.pory"
	delay_8
# 347 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_right
# 348 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_right
# 349 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_right
# 350 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_up
# 351 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_up
# 352 "data//maps/LittlerootTown/scripts.pory"
	walk_fast_right
# 353 "data//maps/LittlerootTown/scripts.pory"
	face_down
# 354 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 355 "data//maps/LittlerootTown/scripts.pory"

# 356 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_TwinReturnRight:
# 357 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 358 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 359 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 360 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 361 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 362 "data//maps/LittlerootTown/scripts.pory"
	walk_in_place_faster_down
# 363 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 364 "data//maps/LittlerootTown/scripts.pory"

# 365 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_GoSaveBirchTrigger::
# 366 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 367 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_TWIN, Common_Movement_WalkInPlaceFasterRight
# 368 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 369 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 370 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 371 "data//maps/LittlerootTown/scripts.pory"
	special GetPlayerBigGuyGirlString
# 372 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_CanYouGoSeeWhatsHappening, MSGBOX_DEFAULT
# 373 "data//maps/LittlerootTown/scripts.pory"
	closemessage
# 374 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_TWIN, Common_Movement_FaceOriginalDirection
# 375 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 376 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_LITTLEROOT_TOWN_STATE, 2
# 377 "data//maps/LittlerootTown/scripts.pory"
	releaseall
# 378 "data//maps/LittlerootTown/scripts.pory"
	end
# 379 "data//maps/LittlerootTown/scripts.pory"

# 380 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_TownSign::
# 381 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_TownSign, MSGBOX_SIGN
# 382 "data//maps/LittlerootTown/scripts.pory"
	end
# 383 "data//maps/LittlerootTown/scripts.pory"

# 384 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_BirchsLabSign::
# 385 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_ProfBirchsLab, MSGBOX_SIGN
# 386 "data//maps/LittlerootTown/scripts.pory"
	end
# 387 "data//maps/LittlerootTown/scripts.pory"

# 388 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_BrendansHouseSign::
# 389 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 390 "data//maps/LittlerootTown/scripts.pory"
	checkplayergender
# 391 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_PlayersHouseSignMale
# 392 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_BirchsHouseSignFemale
# 393 "data//maps/LittlerootTown/scripts.pory"
	releaseall
# 394 "data//maps/LittlerootTown/scripts.pory"
	end
# 395 "data//maps/LittlerootTown/scripts.pory"

# 396 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_TestScriptSign::
# 397 "data//maps/LittlerootTown/scripts.pory"
	lock
# 398 "data//maps/LittlerootTown/scripts.pory"
	special Special_ViewVoltorbFlip
# 399 "data//maps/LittlerootTown/scripts.pory"
	release
# 400 "data//maps/LittlerootTown/scripts.pory"
	end
# 401 "data//maps/LittlerootTown/scripts.pory"

# 402 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_PlayersHouseSignMale::
# 403 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_PlayersHouse, MSGBOX_DEFAULT
# 404 "data//maps/LittlerootTown/scripts.pory"
	return
# 405 "data//maps/LittlerootTown/scripts.pory"

# 406 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_BirchsHouseSignFemale::
# 407 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_ProfBirchsHouse, MSGBOX_DEFAULT
# 408 "data//maps/LittlerootTown/scripts.pory"
	return
# 409 "data//maps/LittlerootTown/scripts.pory"

# 410 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MaysHouseSign::
# 411 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 412 "data//maps/LittlerootTown/scripts.pory"
	checkplayergender
# 413 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_BirchsHouseSignMale
# 414 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_PlayersHouseSignFemale
# 415 "data//maps/LittlerootTown/scripts.pory"
	releaseall
# 416 "data//maps/LittlerootTown/scripts.pory"
	end
# 417 "data//maps/LittlerootTown/scripts.pory"

# 418 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_BirchsHouseSignMale::
# 419 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_ProfBirchsHouse, MSGBOX_DEFAULT
# 420 "data//maps/LittlerootTown/scripts.pory"
	return
# 421 "data//maps/LittlerootTown/scripts.pory"

# 422 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_PlayersHouseSignFemale::
# 423 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_PlayersHouse, MSGBOX_DEFAULT
# 424 "data//maps/LittlerootTown/scripts.pory"
	return
# 425 "data//maps/LittlerootTown/scripts.pory"

# 426 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_GiveRunningShoesTrigger0::
# 427 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 428 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x8008, 0
# 429 "data//maps/LittlerootTown/scripts.pory"
	setobjectxy LOCALID_LITTLEROOT_MOM, 10, 9
# 430 "data//maps/LittlerootTown/scripts.pory"
	goto LittlerootTown_EventScript_GiveRunningShoesTrigger
# 431 "data//maps/LittlerootTown/scripts.pory"
	end
# 432 "data//maps/LittlerootTown/scripts.pory"

# 433 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_GiveRunningShoesTrigger1::
# 434 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 435 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x8008, 1
# 436 "data//maps/LittlerootTown/scripts.pory"
	setobjectxy LOCALID_LITTLEROOT_MOM, 11, 9
# 437 "data//maps/LittlerootTown/scripts.pory"
	goto LittlerootTown_EventScript_GiveRunningShoesTrigger
# 438 "data//maps/LittlerootTown/scripts.pory"
	end
# 439 "data//maps/LittlerootTown/scripts.pory"

# 440 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_GiveRunningShoesTrigger2::
# 441 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 442 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x8008, 2
# 443 "data//maps/LittlerootTown/scripts.pory"
	goto LittlerootTown_EventScript_GiveRunningShoesTrigger
# 444 "data//maps/LittlerootTown/scripts.pory"
	end
# 445 "data//maps/LittlerootTown/scripts.pory"

# 446 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_GiveRunningShoesTrigger3::
# 447 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 448 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x8008, 3
# 449 "data//maps/LittlerootTown/scripts.pory"
	goto LittlerootTown_EventScript_GiveRunningShoesTrigger
# 450 "data//maps/LittlerootTown/scripts.pory"
	end
# 451 "data//maps/LittlerootTown/scripts.pory"

# 452 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_GiveRunningShoesTrigger4::
# 453 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 454 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x8008, 4
# 455 "data//maps/LittlerootTown/scripts.pory"
	goto LittlerootTown_EventScript_GiveRunningShoesTrigger
# 456 "data//maps/LittlerootTown/scripts.pory"
	end
# 457 "data//maps/LittlerootTown/scripts.pory"

# 458 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_GiveRunningShoesTrigger5::
# 459 "data//maps/LittlerootTown/scripts.pory"
	lockall
# 460 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x8008, 5
# 461 "data//maps/LittlerootTown/scripts.pory"
	goto LittlerootTown_EventScript_GiveRunningShoesTrigger
# 462 "data//maps/LittlerootTown/scripts.pory"
	end
# 463 "data//maps/LittlerootTown/scripts.pory"

# 464 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_GiveRunningShoesTrigger::
# 465 "data//maps/LittlerootTown/scripts.pory"
	checkplayergender
# 466 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_MomNoticePlayerMale
# 467 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_MomNoticePlayerFemale
# 468 "data//maps/LittlerootTown/scripts.pory"
	checkplayergender
# 469 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_SetHomeDoorCoordsMale
# 470 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_SetHomeDoorCoordsFemale
# 471 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_WaitPlayer, MSGBOX_DEFAULT
# 472 "data//maps/LittlerootTown/scripts.pory"
	closemessage
# 473 "data//maps/LittlerootTown/scripts.pory"
	checkplayergender
# 474 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_MomApproachPlayerMale
# 475 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_MomApproachPlayerFemale
# 476 "data//maps/LittlerootTown/scripts.pory"
	call LittlerootTown_EventScript_GiveRunningShoes
# 477 "data//maps/LittlerootTown/scripts.pory"
	checkplayergender
# 478 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_MomReturnHomeMale
# 479 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_MomReturnHomeFemale
# 480 "data//maps/LittlerootTown/scripts.pory"
	goto LittlerootTown_EventScript_SetReceivedRunningShoes
# 481 "data//maps/LittlerootTown/scripts.pory"
	end
# 482 "data//maps/LittlerootTown/scripts.pory"

# 483 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetHomeDoorCoordsMale::
# 484 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x8009, 5
# 485 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x800A, 8
# 486 "data//maps/LittlerootTown/scripts.pory"
	return
# 487 "data//maps/LittlerootTown/scripts.pory"

# 488 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetHomeDoorCoordsFemale::
# 489 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x8009, 14
# 490 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_0x800A, 8
# 491 "data//maps/LittlerootTown/scripts.pory"
	return
# 492 "data//maps/LittlerootTown/scripts.pory"

# 493 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomNoticePlayerMale::
# 494 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, Common_Movement_WalkInPlaceFasterRight
# 495 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 496 "data//maps/LittlerootTown/scripts.pory"
	return
# 497 "data//maps/LittlerootTown/scripts.pory"

# 498 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomNoticePlayerFemale::
# 499 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, Common_Movement_WalkInPlaceFasterLeft
# 500 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 501 "data//maps/LittlerootTown/scripts.pory"
	return
# 502 "data//maps/LittlerootTown/scripts.pory"

# 503 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomApproachPlayerMale::
# 504 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 0, LittlerootTown_EventScript_MomApproachPlayer0
# 505 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 1, LittlerootTown_EventScript_MomApproachPlayer1
# 506 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 2, LittlerootTown_EventScript_MomApproachPlayerMale2
# 507 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 3, LittlerootTown_EventScript_MomApproachPlayerMale3
# 508 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 4, LittlerootTown_EventScript_MomApproachPlayerMale4
# 509 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 5, LittlerootTown_EventScript_MomApproachPlayerMale5
# 510 "data//maps/LittlerootTown/scripts.pory"
	return
# 511 "data//maps/LittlerootTown/scripts.pory"

# 512 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomApproachPlayerFemale::
# 513 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 0, LittlerootTown_EventScript_MomApproachPlayer0
# 514 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 1, LittlerootTown_EventScript_MomApproachPlayer1
# 515 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 2, LittlerootTown_EventScript_MomApproachPlayerFemale2
# 516 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 3, LittlerootTown_EventScript_MomApproachPlayerFemale3
# 517 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 4, LittlerootTown_EventScript_MomApproachPlayerFemale4
# 518 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 5, LittlerootTown_EventScript_MomApproachPlayerFemale5
# 519 "data//maps/LittlerootTown/scripts.pory"
	return
# 520 "data//maps/LittlerootTown/scripts.pory"

# 521 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomApproachPlayer0::
# 522 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 523 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 524 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayer0
# 525 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 526 "data//maps/LittlerootTown/scripts.pory"
	return
# 527 "data//maps/LittlerootTown/scripts.pory"

# 528 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomApproachPlayer1::
# 529 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 530 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 531 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayer1
# 532 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 533 "data//maps/LittlerootTown/scripts.pory"
	return
# 534 "data//maps/LittlerootTown/scripts.pory"

# 535 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomApproachPlayerMale2::
# 536 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 537 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 538 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerMale2
# 539 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 540 "data//maps/LittlerootTown/scripts.pory"
	return
# 541 "data//maps/LittlerootTown/scripts.pory"

# 542 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomApproachPlayerMale3::
# 543 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 544 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 545 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerMale3
# 546 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 547 "data//maps/LittlerootTown/scripts.pory"
	return
# 548 "data//maps/LittlerootTown/scripts.pory"

# 549 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomApproachPlayerMale4::
# 550 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 551 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 552 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerMale4
# 553 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 554 "data//maps/LittlerootTown/scripts.pory"
	return
# 555 "data//maps/LittlerootTown/scripts.pory"

# 556 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomApproachPlayerMale5::
# 557 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 558 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 559 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerMale5
# 560 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 561 "data//maps/LittlerootTown/scripts.pory"
	return
# 562 "data//maps/LittlerootTown/scripts.pory"

# 563 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomApproachPlayerFemale2::
# 564 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 565 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 566 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerFemale2
# 567 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 568 "data//maps/LittlerootTown/scripts.pory"
	return
# 569 "data//maps/LittlerootTown/scripts.pory"

# 570 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomApproachPlayerFemale3::
# 571 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 572 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 573 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerFemale3
# 574 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 575 "data//maps/LittlerootTown/scripts.pory"
	return
# 576 "data//maps/LittlerootTown/scripts.pory"

# 577 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomApproachPlayerFemale4::
# 578 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 579 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 580 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerFemale4
# 581 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 582 "data//maps/LittlerootTown/scripts.pory"
	return
# 583 "data//maps/LittlerootTown/scripts.pory"

# 584 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomApproachPlayerFemale5::
# 585 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 586 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 587 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerFemale5
# 588 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 589 "data//maps/LittlerootTown/scripts.pory"
	return
# 590 "data//maps/LittlerootTown/scripts.pory"

# 591 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomReturnHomeMale::
# 592 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 0, LittlerootTown_EventScript_MomReturnHome0
# 593 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 1, LittlerootTown_EventScript_MomReturnHome1
# 594 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 2, LittlerootTown_EventScript_MomReturnHomeMale2
# 595 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 3, LittlerootTown_EventScript_MomReturnHomeMale3
# 596 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 4, LittlerootTown_EventScript_MomReturnHomeMale4
# 597 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 5, LittlerootTown_EventScript_MomReturnHomeMale5
# 598 "data//maps/LittlerootTown/scripts.pory"
	return
# 599 "data//maps/LittlerootTown/scripts.pory"

# 600 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomReturnHomeFemale::
# 601 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 0, LittlerootTown_EventScript_MomReturnHome0
# 602 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 1, LittlerootTown_EventScript_MomReturnHome1
# 603 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 2, LittlerootTown_EventScript_MomReturnHomeFemale2
# 604 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 3, LittlerootTown_EventScript_MomReturnHomeFemale3
# 605 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 4, LittlerootTown_EventScript_MomReturnHomeFemale4
# 606 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_0x8008, 5, LittlerootTown_EventScript_MomReturnHomeFemale5
# 607 "data//maps/LittlerootTown/scripts.pory"
	return
# 608 "data//maps/LittlerootTown/scripts.pory"

# 609 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomReturnHome0::
# 610 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHome0
# 611 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 612 "data//maps/LittlerootTown/scripts.pory"
	return
# 613 "data//maps/LittlerootTown/scripts.pory"

# 614 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomReturnHome1::
# 615 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHome1
# 616 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 617 "data//maps/LittlerootTown/scripts.pory"
	return
# 618 "data//maps/LittlerootTown/scripts.pory"

# 619 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomReturnHomeMale2::
# 620 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeMale2
# 621 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 622 "data//maps/LittlerootTown/scripts.pory"
	opendoor VAR_0x8009, VAR_0x800A
# 623 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 624 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
# 625 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 626 "data//maps/LittlerootTown/scripts.pory"
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
# 627 "data//maps/LittlerootTown/scripts.pory"
	closedoor VAR_0x8009, VAR_0x800A
# 628 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 629 "data//maps/LittlerootTown/scripts.pory"
	return
# 630 "data//maps/LittlerootTown/scripts.pory"

# 631 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomReturnHomeMale3::
# 632 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeMale3
# 633 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 634 "data//maps/LittlerootTown/scripts.pory"
	opendoor VAR_0x8009, VAR_0x800A
# 635 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 636 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
# 637 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 638 "data//maps/LittlerootTown/scripts.pory"
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
# 639 "data//maps/LittlerootTown/scripts.pory"
	closedoor VAR_0x8009, VAR_0x800A
# 640 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 641 "data//maps/LittlerootTown/scripts.pory"
	return
# 642 "data//maps/LittlerootTown/scripts.pory"

# 643 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomReturnHomeMale4::
# 644 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeMale4
# 645 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 646 "data//maps/LittlerootTown/scripts.pory"
	opendoor VAR_0x8009, VAR_0x800A
# 647 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 648 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
# 649 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 650 "data//maps/LittlerootTown/scripts.pory"
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
# 651 "data//maps/LittlerootTown/scripts.pory"
	closedoor VAR_0x8009, VAR_0x800A
# 652 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 653 "data//maps/LittlerootTown/scripts.pory"
	return
# 654 "data//maps/LittlerootTown/scripts.pory"

# 655 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomReturnHomeMale5::
# 656 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeMale5
# 657 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 658 "data//maps/LittlerootTown/scripts.pory"
	opendoor VAR_0x8009, VAR_0x800A
# 659 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 660 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
# 661 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 662 "data//maps/LittlerootTown/scripts.pory"
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
# 663 "data//maps/LittlerootTown/scripts.pory"
	closedoor VAR_0x8009, VAR_0x800A
# 664 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 665 "data//maps/LittlerootTown/scripts.pory"
	return
# 666 "data//maps/LittlerootTown/scripts.pory"

# 667 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomReturnHomeFemale2::
# 668 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeFemale2
# 669 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 670 "data//maps/LittlerootTown/scripts.pory"
	opendoor VAR_0x8009, VAR_0x800A
# 671 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 672 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
# 673 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 674 "data//maps/LittlerootTown/scripts.pory"
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
# 675 "data//maps/LittlerootTown/scripts.pory"
	closedoor VAR_0x8009, VAR_0x800A
# 676 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 677 "data//maps/LittlerootTown/scripts.pory"
	return
# 678 "data//maps/LittlerootTown/scripts.pory"

# 679 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomReturnHomeFemale3::
# 680 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeFemale3
# 681 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 682 "data//maps/LittlerootTown/scripts.pory"
	opendoor VAR_0x8009, VAR_0x800A
# 683 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 684 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
# 685 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 686 "data//maps/LittlerootTown/scripts.pory"
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
# 687 "data//maps/LittlerootTown/scripts.pory"
	closedoor VAR_0x8009, VAR_0x800A
# 688 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 689 "data//maps/LittlerootTown/scripts.pory"
	return
# 690 "data//maps/LittlerootTown/scripts.pory"

# 691 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomReturnHomeFemale4::
# 692 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeFemale4
# 693 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 694 "data//maps/LittlerootTown/scripts.pory"
	opendoor VAR_0x8009, VAR_0x800A
# 695 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 696 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
# 697 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 698 "data//maps/LittlerootTown/scripts.pory"
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
# 699 "data//maps/LittlerootTown/scripts.pory"
	closedoor VAR_0x8009, VAR_0x800A
# 700 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 701 "data//maps/LittlerootTown/scripts.pory"
	return
# 702 "data//maps/LittlerootTown/scripts.pory"

# 703 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_MomReturnHomeFemale5::
# 704 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeFemale5
# 705 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 706 "data//maps/LittlerootTown/scripts.pory"
	opendoor VAR_0x8009, VAR_0x800A
# 707 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 708 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
# 709 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 710 "data//maps/LittlerootTown/scripts.pory"
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
# 711 "data//maps/LittlerootTown/scripts.pory"
	closedoor VAR_0x8009, VAR_0x800A
# 712 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 713 "data//maps/LittlerootTown/scripts.pory"
	return
# 714 "data//maps/LittlerootTown/scripts.pory"

# 715 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomApproachPlayer0:
# 716 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 717 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 718 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 719 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 720 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 721 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 722 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 723 "data//maps/LittlerootTown/scripts.pory"

# 724 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomApproachPlayer1:
# 725 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 726 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 727 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 728 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 729 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 730 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 731 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 732 "data//maps/LittlerootTown/scripts.pory"

# 733 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomApproachPlayerMale2:
# 734 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 735 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 736 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 737 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 738 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 739 "data//maps/LittlerootTown/scripts.pory"

# 740 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomApproachPlayerMale3:
# 741 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 742 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 743 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 744 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 745 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 746 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 747 "data//maps/LittlerootTown/scripts.pory"

# 748 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomApproachPlayerMale4:
# 749 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 750 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 751 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 752 "data//maps/LittlerootTown/scripts.pory"

# 753 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomApproachPlayerMale5:
# 754 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 755 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 756 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 757 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 758 "data//maps/LittlerootTown/scripts.pory"

# 759 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomApproachPlayerFemale2:
# 760 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 761 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 762 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 763 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 764 "data//maps/LittlerootTown/scripts.pory"

# 765 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomApproachPlayerFemale3:
# 766 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 767 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 768 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 769 "data//maps/LittlerootTown/scripts.pory"

# 770 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomApproachPlayerFemale4:
# 771 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 772 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 773 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 774 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 775 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 776 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 777 "data//maps/LittlerootTown/scripts.pory"

# 778 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomApproachPlayerFemale5:
# 779 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 780 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 781 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 782 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 783 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 784 "data//maps/LittlerootTown/scripts.pory"

# 785 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomReturnHome0:
# 786 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 787 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 788 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 789 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 790 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 791 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 792 "data//maps/LittlerootTown/scripts.pory"

# 793 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomReturnHome1:
# 794 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 795 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 796 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 797 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 798 "data//maps/LittlerootTown/scripts.pory"
	walk_down
# 799 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 800 "data//maps/LittlerootTown/scripts.pory"

# 801 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomReturnHomeMale2:
# 802 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 803 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 804 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 805 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 806 "data//maps/LittlerootTown/scripts.pory"
	walk_in_place_faster_up
# 807 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 808 "data//maps/LittlerootTown/scripts.pory"

# 809 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomReturnHomeMale3:
# 810 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 811 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 812 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 813 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 814 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 815 "data//maps/LittlerootTown/scripts.pory"
	walk_in_place_faster_up
# 816 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 817 "data//maps/LittlerootTown/scripts.pory"

# 818 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomReturnHomeMale4:
# 819 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 820 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 821 "data//maps/LittlerootTown/scripts.pory"
	walk_in_place_faster_up
# 822 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 823 "data//maps/LittlerootTown/scripts.pory"

# 824 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomReturnHomeMale5:
# 825 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 826 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 827 "data//maps/LittlerootTown/scripts.pory"
	walk_left
# 828 "data//maps/LittlerootTown/scripts.pory"
	walk_in_place_faster_up
# 829 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 830 "data//maps/LittlerootTown/scripts.pory"

# 831 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomReturnHomeFemale2:
# 832 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 833 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 834 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 835 "data//maps/LittlerootTown/scripts.pory"
	walk_in_place_faster_up
# 836 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 837 "data//maps/LittlerootTown/scripts.pory"

# 838 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomReturnHomeFemale3:
# 839 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 840 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 841 "data//maps/LittlerootTown/scripts.pory"
	walk_in_place_faster_up
# 842 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 843 "data//maps/LittlerootTown/scripts.pory"

# 844 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomReturnHomeFemale4:
# 845 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 846 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 847 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 848 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 849 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 850 "data//maps/LittlerootTown/scripts.pory"
	walk_in_place_faster_up
# 851 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 852 "data//maps/LittlerootTown/scripts.pory"

# 853 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomReturnHomeFemale5:
# 854 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 855 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 856 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 857 "data//maps/LittlerootTown/scripts.pory"
	walk_right
# 858 "data//maps/LittlerootTown/scripts.pory"
	walk_in_place_faster_up
# 859 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 860 "data//maps/LittlerootTown/scripts.pory"

# 861 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Movement_MomExitThroughDoor:
# 862 "data//maps/LittlerootTown/scripts.pory"
	walk_up
# 863 "data//maps/LittlerootTown/scripts.pory"
	step_end
# 864 "data//maps/LittlerootTown/scripts.pory"

# 865 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_Mom::
# 866 "data//maps/LittlerootTown/scripts.pory"
	lock
# 867 "data//maps/LittlerootTown/scripts.pory"
	faceplayer
# 868 "data//maps/LittlerootTown/scripts.pory"
	checkplayergender
# 869 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_SetHomeDoorCoordsMale
# 870 "data//maps/LittlerootTown/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_SetHomeDoorCoordsFemale
# 871 "data//maps/LittlerootTown/scripts.pory"
	call LittlerootTown_EventScript_GiveRunningShoes
# 872 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, Common_Movement_WalkInPlaceFasterUp
# 873 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 874 "data//maps/LittlerootTown/scripts.pory"
	opendoor VAR_0x8009, VAR_0x800A
# 875 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 876 "data//maps/LittlerootTown/scripts.pory"
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
# 877 "data//maps/LittlerootTown/scripts.pory"
	waitmovement 0
# 878 "data//maps/LittlerootTown/scripts.pory"
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
# 879 "data//maps/LittlerootTown/scripts.pory"
	closedoor VAR_0x8009, VAR_0x800A
# 880 "data//maps/LittlerootTown/scripts.pory"
	waitdooranim
# 881 "data//maps/LittlerootTown/scripts.pory"
	goto LittlerootTown_EventScript_SetReceivedRunningShoes
# 882 "data//maps/LittlerootTown/scripts.pory"
	end
# 883 "data//maps/LittlerootTown/scripts.pory"

# 884 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_SetReceivedRunningShoes::
# 885 "data//maps/LittlerootTown/scripts.pory"
	removeobject LOCALID_LITTLEROOT_MOM
# 886 "data//maps/LittlerootTown/scripts.pory"
	setflag FLAG_SYS_B_DASH
# 887 "data//maps/LittlerootTown/scripts.pory"
	setvar VAR_LITTLEROOT_TOWN_STATE, 4
# 888 "data//maps/LittlerootTown/scripts.pory"
	release
# 889 "data//maps/LittlerootTown/scripts.pory"
	end
# 890 "data//maps/LittlerootTown/scripts.pory"

# 891 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_GiveRunningShoes::
# 892 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_WearTheseRunningShoes, MSGBOX_DEFAULT
# 893 "data//maps/LittlerootTown/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 894 "data//maps/LittlerootTown/scripts.pory"
	message LittlerootTown_Text_SwitchShoesWithRunningShoes
# 895 "data//maps/LittlerootTown/scripts.pory"
	waitfanfare
# 896 "data//maps/LittlerootTown/scripts.pory"
	setflag FLAG_RECEIVED_RUNNING_SHOES
# 897 "data//maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_ComeHomeIfAnythingHappens, MSGBOX_DEFAULT
# 898 "data//maps/LittlerootTown/scripts.pory"
	closemessage
# 899 "data//maps/LittlerootTown/scripts.pory"
	delay 30
# 900 "data//maps/LittlerootTown/scripts.pory"
	return
# 901 "data//maps/LittlerootTown/scripts.pory"

# 902 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_OurNewHomeLetsGoInside:
# 903 "data//maps/LittlerootTown/scripts.pory"
	.string "MOM: We're here.\p"
# 904 "data//maps/LittlerootTown/scripts.pory"
	.string "It must have been dangerous riding\n"
# 905 "data//maps/LittlerootTown/scripts.pory"
	.string "in the back of the moving truck!\p"
# 906 "data//maps/LittlerootTown/scripts.pory"
	.string "Anyway, this is our new house\n"
# 907 "data//maps/LittlerootTown/scripts.pory"
	.string "in LITTLEROOT TOWN.\p"
# 908 "data//maps/LittlerootTown/scripts.pory"
	.string "Let's go inside.$"
# 909 "data//maps/LittlerootTown/scripts.pory"

# 910 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_WaitPlayer:
# 911 "data//maps/LittlerootTown/scripts.pory"
	.string "MOM: Wait, {PLAYER}!$"
# 912 "data//maps/LittlerootTown/scripts.pory"

# 913 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_WearTheseRunningShoes:
# 914 "data//maps/LittlerootTown/scripts.pory"
	.string "MOM: Did you introduce\n"
# 915 "data//maps/LittlerootTown/scripts.pory"
	.string "yourself to PROF. BIRCH?\p"
# 916 "data//maps/LittlerootTown/scripts.pory"
	.string "Here, honey! If you're going out on\n"
# 917 "data//maps/LittlerootTown/scripts.pory"
	.string "your own, wear these RUNNING SHOES.$"
# 918 "data//maps/LittlerootTown/scripts.pory"

# 919 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_SwitchShoesWithRunningShoes:
# 920 "data//maps/LittlerootTown/scripts.pory"
	.string "{PLAYER} put on their\n"
# 921 "data//maps/LittlerootTown/scripts.pory"
	.string "RUNNING SHOES.$"
# 922 "data//maps/LittlerootTown/scripts.pory"

# 923 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_ComeHomeIfAnythingHappens:
# 924 "data//maps/LittlerootTown/scripts.pory"
	.string "… … … … … … …\n"
# 925 "data//maps/LittlerootTown/scripts.pory"
	.string "… … … … … … …\p"
# 926 "data//maps/LittlerootTown/scripts.pory"
	.string "Stay out of the papers…\l"
# 927 "data//maps/LittlerootTown/scripts.pory"
	.string "And don't get caught!$"
# 928 "data//maps/LittlerootTown/scripts.pory"

# 929 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_CanUsePCToStoreItems:
# 930 "data//maps/LittlerootTown/scripts.pory"
	.string "If you use a PC, you can store items\n"
# 931 "data//maps/LittlerootTown/scripts.pory"
	.string "and POKéMON.\p"
# 932 "data//maps/LittlerootTown/scripts.pory"
	.string "The power of science is staggering!$"
# 933 "data//maps/LittlerootTown/scripts.pory"

# 934 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_BirchSpendsDaysInLab:
# 935 "data//maps/LittlerootTown/scripts.pory"
	.string "PROF. BIRCH spends days in his LAB\n"
# 936 "data//maps/LittlerootTown/scripts.pory"
	.string "studying, then he'll suddenly go out in\l"
# 937 "data//maps/LittlerootTown/scripts.pory"
	.string "the wild to do more research…\p"
# 938 "data//maps/LittlerootTown/scripts.pory"
	.string "When does PROF. BIRCH spend time\n"
# 939 "data//maps/LittlerootTown/scripts.pory"
	.string "at home?$"
# 940 "data//maps/LittlerootTown/scripts.pory"

# 941 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_IfYouGoInGrassPokemonWillJumpOut:
# 942 "data//maps/LittlerootTown/scripts.pory"
	.string "Um, um, um!\l"
# 943 "data//maps/LittlerootTown/scripts.pory"
	.string "I wouldn't go up there!\p"
# 944 "data//maps/LittlerootTown/scripts.pory"
	.string "There's scary POKéMON in the woods!$"
# 945 "data//maps/LittlerootTown/scripts.pory"

# 946 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_DangerousIfYouDontHavePokemon:
# 947 "data//maps/LittlerootTown/scripts.pory"
	.string "That's what PROF. BIRCH told me\n"
# 948 "data//maps/LittlerootTown/scripts.pory"
	.string "at least… … …$"
# 949 "data//maps/LittlerootTown/scripts.pory"

# 950 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_CanYouGoSeeWhatsHappening:
# 951 "data//maps/LittlerootTown/scripts.pory"
	.string "Someone is calling for help!\p"
# 952 "data//maps/LittlerootTown/scripts.pory"
	.string "You have a POKéMON!\l"
# 953 "data//maps/LittlerootTown/scripts.pory"
	.string "Are you going to try and save them?$"
# 954 "data//maps/LittlerootTown/scripts.pory"

# 955 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_YouSavedBirch:
# 956 "data//maps/LittlerootTown/scripts.pory"
	.string "You saved PROF. BIRCH!\n"
# 957 "data//maps/LittlerootTown/scripts.pory"
	.string "I'm so glad!$"
# 958 "data//maps/LittlerootTown/scripts.pory"

# 959 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_GoodLuckCatchingPokemon:
# 960 "data//maps/LittlerootTown/scripts.pory"
	.string "Are you going to catch POKéMON?\n"
# 961 "data//maps/LittlerootTown/scripts.pory"
	.string "Good luck!$"
# 962 "data//maps/LittlerootTown/scripts.pory"

# 963 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_TownSign:
# 964 "data//maps/LittlerootTown/scripts.pory"
	.string "LITTLEROOT TOWN\n"
# 965 "data//maps/LittlerootTown/scripts.pory"
	.string "“A town that can't be shaded any hue.”$"
# 966 "data//maps/LittlerootTown/scripts.pory"

# 967 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_ProfBirchsLab:
# 968 "data//maps/LittlerootTown/scripts.pory"
	.string "PROF. BIRCH'S POKéMON LAB$"
# 969 "data//maps/LittlerootTown/scripts.pory"

# 970 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_PlayersHouse:
# 971 "data//maps/LittlerootTown/scripts.pory"
	.string "{PLAYER}'s HOUSE$"
# 972 "data//maps/LittlerootTown/scripts.pory"

# 973 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_ProfBirchsHouse:
# 974 "data//maps/LittlerootTown/scripts.pory"
	.string "PROF. BIRCH'S HOUSE$"
# 975 "data//maps/LittlerootTown/scripts.pory"

# 976 "data//maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_BirchSomethingToShowYouAtLab:
# 977 "data//maps/LittlerootTown/scripts.pory"
	.string "PROF. BIRCH: Well, well, {PLAYER}{KUN}!\n"
# 978 "data//maps/LittlerootTown/scripts.pory"
	.string "That was good work out there!\p"
# 979 "data//maps/LittlerootTown/scripts.pory"
	.string "I knew there was something special\n"
# 980 "data//maps/LittlerootTown/scripts.pory"
	.string "about you when I first saw you,\l"
# 981 "data//maps/LittlerootTown/scripts.pory"
	.string "but I never expected this.\p"
# 982 "data//maps/LittlerootTown/scripts.pory"
	.string "Oh, yes. Do you still have the POKéDEX\n"
# 983 "data//maps/LittlerootTown/scripts.pory"
	.string "I gave you?\p"
# 984 "data//maps/LittlerootTown/scripts.pory"
	.string "I have something to show you.\n"
# 985 "data//maps/LittlerootTown/scripts.pory"
	.string "Let's go to my LAB.$"

LittlerootTown_EventScript_BirchSpawn::
# 990 "data//maps/LittlerootTown/scripts.pory"
	setflag FLAG_RESCUED_BIRCH
	return

