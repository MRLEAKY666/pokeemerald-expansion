# 1 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 2 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_MapScripts::
# 3 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, LittlerootTown_BrendansHouse_2F_OnTransition
# 4 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, LittlerootTown_BrendansHouse_2F_OnWarp
# 5 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.byte 0

LittlerootTown_BrendansHouse_2F_OnTransition::
# 10 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	call_if_lt VAR_LITTLEROOT_RIVAL_STATE, 2, LittlerootTown_BrendansHouse_2F_EventScript_CheckSetReadyToMeetBrendan
# 11 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	call_if_ge VAR_LITTLEROOT_RIVAL_STATE, 3, LittlerootTown_BrendansHouse_2F_EventScript_CheckShouldUpdateBrendanPos
# 12 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	call_if_eq VAR_LITTLEROOT_INTRO_STATE, 4, PlayersHouse_2F_EventScript_BlockStairsUntilClockIsSet
# 13 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	call SecretBase_EventScript_SetDecorationFlags
# 14 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	setvar VAR_SECRET_BASE_INITIALIZED, 0
# 15 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto_if_unset FLAG_SYS_POKEMON_GET, LittlerootTown_BrendansHouse_2F_OnTransition_1
	return

LittlerootTown_BrendansHouse_2F_OnTransition_1:
# 16 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	setflag FLAG_TEMP_HIDE_FOLLOWER
	return


# 20 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 21 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 22 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_CheckShouldUpdateBrendanPos::
# 23 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto_if_set FLAG_MET_RIVAL_LILYCOVE, LittlerootTown_BrendansHouse_2F_EventScript_TryUpdateBrendanPos
# 24 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto_if_ge VAR_BIRCH_LAB_STATE, 2, LittlerootTown_BrendansHouse_2F_EventScript_Ret
# 25 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto LittlerootTown_BrendansHouse_2F_EventScript_TryUpdateBrendanPos
# 26 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 27 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_TryUpdateBrendanPos::
# 28 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	checkplayergender
# 29 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto_if_eq VAR_RESULT, MALE, LittlerootTown_BrendansHouse_2F_EventScript_Ret
# 30 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	@ Odd that the MaysHouse equivalent was used below instead
# 31 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_MaysHouse_2F_EventScript_Ret
# 32 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	setobjectxyperm LOCALID_RIVALS_HOUSE_2F_RIVAL, 1, 0
# 33 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	setobjectmovementtype LOCALID_RIVALS_HOUSE_2F_RIVAL, MOVEMENT_TYPE_INVISIBLE
# 34 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	return
# 35 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 36 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_Ret::
# 37 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	return
# 38 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 39 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_CheckSetReadyToMeetBrendan::
# 40 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	checkplayergender
# 41 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto_if_eq VAR_RESULT, FEMALE, LittlerootTown_BrendansHouse_2F_EventScript_SetReadyToMeetBrendan
# 42 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	return
# 43 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 44 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_SetReadyToMeetBrendan::
# 45 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	setvar VAR_LITTLEROOT_RIVAL_STATE, 2
# 46 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	return
# 47 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 48 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_OnWarp:
# 49 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	map_script_2 VAR_SECRET_BASE_INITIALIZED, 0, LittlerootTown_BrendansHouse_2F_EventScript_CheckInitDecor
# 50 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.2byte 0
# 51 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 52 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_CheckInitDecor::
# 53 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	checkplayergender
# 54 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto_if_eq VAR_RESULT, MALE, SecretBase_EventScript_InitDecorations
# 55 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	end
# 56 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 57 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_RivalsPokeBall::
# 58 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	lockall
# 59 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto_if_eq VAR_LITTLEROOT_RIVAL_STATE, 2, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendan
# 60 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	msgbox RivalsHouse_2F_Text_ItsRivalsPokeBall, MSGBOX_DEFAULT
# 61 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	releaseall
# 62 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	end
# 63 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 64 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendan::
# 65 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay 10
# 66 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	addobject LOCALID_RIVALS_HOUSE_2F_RIVAL
# 67 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanEnters
# 68 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 69 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	playse SE_PIN
# 70 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, Common_Movement_ExclamationMark
# 71 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 72 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, Common_Movement_Delay48
# 73 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 74 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay 10
# 75 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
# 76 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	call_if_eq VAR_FACING, DIR_NORTH, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanNorth
# 77 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	call_if_eq VAR_FACING, DIR_SOUTH, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanSouth
# 78 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	call_if_eq VAR_FACING, DIR_WEST, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanWest
# 79 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	call_if_eq VAR_FACING, DIR_EAST, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanEast
# 80 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	setvar VAR_LITTLEROOT_RIVAL_STATE, 3
# 81 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_POKE_BALL
# 82 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_BEDROOM
# 83 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	setvar VAR_LITTLEROOT_TOWN_STATE, 1
# 84 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	savebgm MUS_DUMMY
# 85 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	fadedefaultbgm
# 86 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	releaseall
# 87 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	end
# 88 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 89 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanNorth::
# 90 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerNorth
# 91 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 92 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 93 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 94 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	msgbox RivalsHouse_2F_Text_BrendanWhoAreYou, MSGBOX_DEFAULT
# 95 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	closemessage
# 96 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_PLAYER, LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanNorth
# 97 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCNorth
# 98 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 99 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	return
# 100 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 101 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanSouth::
# 102 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerSouth
# 103 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 104 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 105 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 106 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	msgbox RivalsHouse_2F_Text_BrendanWhoAreYou, MSGBOX_DEFAULT
# 107 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	closemessage
# 108 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_PLAYER, LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanSouth
# 109 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCSouth
# 110 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 111 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	return
# 112 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 113 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanWest::
# 114 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerWest
# 115 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 116 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 117 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 118 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	msgbox RivalsHouse_2F_Text_BrendanWhoAreYou, MSGBOX_DEFAULT
# 119 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	closemessage
# 120 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_PLAYER, LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanWest
# 121 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCWest
# 122 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 123 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	return
# 124 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 125 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanEast::
# 126 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerEast
# 127 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 128 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 129 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 130 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	msgbox RivalsHouse_2F_Text_BrendanWhoAreYou, MSGBOX_DEFAULT
# 131 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	closemessage
# 132 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCEast
# 133 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitmovement 0
# 134 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	return
# 135 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 136 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_BrendanEnters:
# 137 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_down
# 138 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_down
# 139 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_left
# 140 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 141 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 142 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerNorth:
# 143 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 144 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 145 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_down
# 146 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_down
# 147 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 148 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 149 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 150 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCNorth:
# 151 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_up
# 152 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_up
# 153 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_up
# 154 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 155 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 156 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 157 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 158 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_up
# 159 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 160 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 161 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanNorth:
# 162 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 163 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_up
# 164 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 165 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 166 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 167 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 168 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_left
# 169 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 170 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 171 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerSouth:
# 172 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 173 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 174 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 175 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 176 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 177 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCSouth:
# 178 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_up
# 179 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 180 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 181 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 182 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 183 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_up
# 184 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 185 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 186 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanSouth:
# 187 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 188 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_up
# 189 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 190 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 191 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_left
# 192 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 193 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 194 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerWest:
# 195 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 196 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 197 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_down
# 198 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_left
# 199 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 200 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 201 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCWest:
# 202 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_up
# 203 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_up
# 204 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 205 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 206 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 207 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 208 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 209 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_up
# 210 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 211 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 212 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanWest:
# 213 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_8
# 214 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 215 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_up
# 216 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 217 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 218 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_left
# 219 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 220 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 221 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerEast:
# 222 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 223 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 224 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 225 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 226 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 227 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_down
# 228 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 229 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 230 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCEast:
# 231 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_up
# 232 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 233 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_left
# 234 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_up
# 235 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 236 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 237 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
@ Unused, the player is already facing this direction so its unneeded
# 238 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanEast:
# 239 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 240 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	delay_16
# 241 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	walk_in_place_faster_left
# 242 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	step_end
# 243 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 244 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_PC::
# 245 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	lockall
# 246 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	checkplayergender
# 247 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto_if_eq VAR_RESULT, MALE, LittlerootTown_BrendansHouse_2F_EventScript_CheckPlayersPC
# 248 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto_if_eq VAR_RESULT, FEMALE, LittlerootTown_BrendansHouse_2F_EventScript_CheckRivalsPC
# 249 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	end
# 250 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 251 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_CheckPlayersPC::
# 252 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	setvar VAR_0x8004, PC_LOCATION_BRENDANS_HOUSE
# 253 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	special DoPCTurnOnEffect
# 254 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	playse SE_PC_ON
# 255 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	msgbox gText_PlayerHouseBootPC, MSGBOX_DEFAULT
# 256 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	special BedroomPC
# 257 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	releaseall
# 258 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	end
# 259 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 260 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_TurnOffPlayerPC::
# 261 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	setvar VAR_0x8004, PC_LOCATION_BRENDANS_HOUSE
# 262 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	playse SE_PC_OFF
# 263 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	special DoPCTurnOffEffect
# 264 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	releaseall
# 265 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	end
# 266 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 267 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_CheckRivalsPC::
# 268 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	msgbox gText_PokemonTrainerSchoolEmail, MSGBOX_DEFAULT
# 269 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	releaseall
# 270 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	end
# 271 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 272 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
PlayersHouse_2F_EventScript_Notebook::
# 273 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	msgbox PlayersHouse_2F_Text_Notebook, MSGBOX_SIGN
# 274 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	end
# 275 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 276 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
PlayersHouse_2F_EventScript_GameCube::
# 277 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	msgbox PlayersHouse_2F_Text_ItsAGameCube, MSGBOX_SIGN
# 278 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	end
# 279 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 280 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_BedroomPCSave::
# 281 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	special DoPCTurnOffEffect
# 282 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	callnative Script_SaveGamePC
# 283 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	waitstate
# 284 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto_if_eq VAR_RESULT, 0, LittlerootTown_BrendansHouse_2F_EventScript_PCSaveCancelled
# 285 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	goto LittlerootTown_BrendansHouse_2F_EventScript_TurnOffPlayerPC
# 286 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	end
# 287 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 288 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
LittlerootTown_BrendansHouse_2F_EventScript_PCSaveCancelled::
# 289 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	special DoPCTurnOnEffect
# 290 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	playse SE_PC_ON
# 291 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	special BedroomPC
# 292 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	releaseall
# 293 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	end
# 294 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 295 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
PlayersHouse_2F_Text_ClockIsStopped:
# 296 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "The clock is stopped…\p"
# 297 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "Better set it and start it!$"
# 298 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 299 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
PlayersHouse_2F_Text_HowDoYouLikeYourRoom:
# 300 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "MOM: {PLAYER}, how do you like your\n"
# 301 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "new room?\p"
# 302 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "Good! Everything's put away neatly!\p"
# 303 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "They finished moving everything in\n"
# 304 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "downstairs, too.\p"
# 305 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "POKéMON movers are so convenient!\p"
# 306 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "Oh, you should make sure that\n"
# 307 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "everything's all there on your desk.$"
# 308 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 309 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
PlayersHouse_2F_Text_Notebook:
# 310 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "{PLAYER} flipped open the notebook.\p"
# 311 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "ADVENTURE RULE NO. 1\n"
# 312 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "Open the MENU with START.\p"
# 313 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "ADVENTURE RULE NO. 2\n"
# 314 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "Record your progress with SAVE.\p"
# 315 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "The remaining pages are blank…$"
# 316 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 317 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
Common_Text_LookCloserAtMap:
# 318 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "{PLAYER} took a closer look at the\n"
# 319 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "{REGION} region map.$"
# 320 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"

# 321 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
PlayersHouse_2F_Text_ItsAGameCube:
# 322 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "It's a Nintendo GameCube.\p"
# 323 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "A Game Boy Advance is connected to\n"
# 324 "data//maps/LittlerootTown_BrendansHouse_2F/scripts.pory"
	.string "serve as the Controller.$"
