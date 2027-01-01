# 1 "data//scripts/players_house.pory"

# 2 "data//scripts/players_house.pory"

# 3 "data//scripts/players_house.pory"
PlayersHouse_2F_EventScript_BlockStairsUntilClockIsSet::
# 4 "data//scripts/players_house.pory"
	setvar VAR_LITTLEROOT_INTRO_STATE, 5
# 5 "data//scripts/players_house.pory"
	return

PlayersHouse_1F_EventScript_EnterHouseMovingIn::
# 10 "data//scripts/players_house.pory"
	applymovement VAR_0x8004, Common_Movement_FacePlayer
# 11 "data//scripts/players_house.pory"
	waitmovement 0
# 12 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8005, MALE, PlayersHouse_1F_EventScript_MomFacePlayerMovingInMale
# 13 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8005, FEMALE, PlayersHouse_1F_EventScript_MomFacePlayerMovingInFemale
# 14 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_MoversPokemonGoSetClock, MSGBOX_DEFAULT
# 15 "data//scripts/players_house.pory"
	callnative GeneratePlayerAndRivalStarters
# 16 "data//scripts/players_house.pory"
	closemessage
# 17 "data//scripts/players_house.pory"
	setvar VAR_LITTLEROOT_INTRO_STATE, 4
# 18 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, PlayersHouse_1F_Movement_PlayerWalkIn
# 19 "data//scripts/players_house.pory"
	applymovement VAR_0x8004, Common_Movement_WalkInPlaceFasterUp
# 20 "data//scripts/players_house.pory"
	waitmovement 0
# 21 "data//scripts/players_house.pory"
	releaseall
	return


# 24 "data//scripts/players_house.pory"

# 25 "data//scripts/players_house.pory"

# 26 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomFacePlayerMovingInMale::
# 27 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 28 "data//scripts/players_house.pory"
	waitmovement 0
# 29 "data//scripts/players_house.pory"
	return
# 30 "data//scripts/players_house.pory"

# 31 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomFacePlayerMovingInFemale::
# 32 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 33 "data//scripts/players_house.pory"
	waitmovement 0
# 34 "data//scripts/players_house.pory"
	return
# 35 "data//scripts/players_house.pory"

# 36 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_PlayerWalkIn:
# 37 "data//scripts/players_house.pory"
	walk_up
# 38 "data//scripts/players_house.pory"
	step_end
# 39 "data//scripts/players_house.pory"

# 40 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomGoSeeRoom::
# 41 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_ArentYouInterestedInRoom, MSGBOX_DEFAULT
# 42 "data//scripts/players_house.pory"
	closemessage
# 43 "data//scripts/players_house.pory"
	applymovement VAR_0x8004, Common_Movement_WalkInPlaceFasterUp
# 44 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, PlayersHouse_1F_Movement_MovePlayerAwayFromDoor
# 45 "data//scripts/players_house.pory"
	waitmovement 0
# 46 "data//scripts/players_house.pory"
	releaseall
# 47 "data//scripts/players_house.pory"
	end
# 48 "data//scripts/players_house.pory"

# 49 "data//scripts/players_house.pory"
LittlerootTown_BrendansHouse_2F_EventScript_WallClock::
# 50 "data//scripts/players_house.pory"
	lockall
# 51 "data//scripts/players_house.pory"
	setvar VAR_0x8004, MALE
# 52 "data//scripts/players_house.pory"
	goto PlayersHouse_2F_EventScript_WallClock
# 53 "data//scripts/players_house.pory"
	end
# 54 "data//scripts/players_house.pory"

# 55 "data//scripts/players_house.pory"
LittlerootTown_MaysHouse_2F_EventScript_WallClock::
# 56 "data//scripts/players_house.pory"
	lockall
# 57 "data//scripts/players_house.pory"
	setvar VAR_0x8004, FEMALE
# 58 "data//scripts/players_house.pory"
	goto PlayersHouse_2F_EventScript_WallClock
# 59 "data//scripts/players_house.pory"
	end
# 60 "data//scripts/players_house.pory"

# 61 "data//scripts/players_house.pory"
PlayersHouse_2F_EventScript_WallClock::
# 62 "data//scripts/players_house.pory"
	goto_if_set FLAG_SET_WALL_CLOCK, PlayersHouse_2F_EventScript_CheckWallClock
# 63 "data//scripts/players_house.pory"
	msgbox PlayersHouse_2F_Text_ClockIsStopped, MSGBOX_DEFAULT
# 64 "data//scripts/players_house.pory"
	call PlayersHouse_2F_EventScript_SetWallClock
# 65 "data//scripts/players_house.pory"
	setvar VAR_LITTLEROOT_INTRO_STATE, 6
# 66 "data//scripts/players_house.pory"
	setflag FLAG_SET_WALL_CLOCK
# 67 "data//scripts/players_house.pory"
	setflag FLAG_HIDE_LITTLEROOT_TOWN_PLAYERS_HOUSE_VIGOROTH_1
# 68 "data//scripts/players_house.pory"
	setflag FLAG_HIDE_LITTLEROOT_TOWN_PLAYERS_HOUSE_VIGOROTH_2
# 69 "data//scripts/players_house.pory"
	removeobject VAR_0x8008
# 70 "data//scripts/players_house.pory"
	forcesave
# 71 "data//scripts/players_house.pory"
	releaseall
# 72 "data//scripts/players_house.pory"
	end
# 73 "data//scripts/players_house.pory"

# 74 "data//scripts/players_house.pory"
PlayersHouse_2F_EventScript_MomComesUpstairsMale::
# 75 "data//scripts/players_house.pory"
	setvar VAR_0x8008, LOCALID_PLAYERS_HOUSE_2F_MOM
# 76 "data//scripts/players_house.pory"
	addobject VAR_0x8008
# 77 "data//scripts/players_house.pory"
	applymovement VAR_0x8008, PlayersHouse_2F_Movement_MomEntersMale
# 78 "data//scripts/players_house.pory"
	waitmovement 0
# 79 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 80 "data//scripts/players_house.pory"
	waitmovement 0
# 81 "data//scripts/players_house.pory"
	msgbox PlayersHouse_2F_Text_HowDoYouLikeYourRoom, MSGBOX_DEFAULT
# 82 "data//scripts/players_house.pory"
	closemessage
# 83 "data//scripts/players_house.pory"
	applymovement VAR_0x8008, PlayersHouse_2F_Movement_MomExitsMale
# 84 "data//scripts/players_house.pory"
	waitmovement 0
# 85 "data//scripts/players_house.pory"
	return
# 86 "data//scripts/players_house.pory"

# 87 "data//scripts/players_house.pory"
PlayersHouse_2F_EventScript_MomComesUpstairsFemale::
# 88 "data//scripts/players_house.pory"
	setvar VAR_0x8008, LOCALID_PLAYERS_HOUSE_2F_MOM
# 89 "data//scripts/players_house.pory"
	addobject VAR_0x8008
# 90 "data//scripts/players_house.pory"
	applymovement VAR_0x8008, PlayersHouse_2F_Movement_MomEntersFemale
# 91 "data//scripts/players_house.pory"
	waitmovement 0
# 92 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 93 "data//scripts/players_house.pory"
	waitmovement 0
# 94 "data//scripts/players_house.pory"
	msgbox PlayersHouse_2F_Text_HowDoYouLikeYourRoom, MSGBOX_DEFAULT
# 95 "data//scripts/players_house.pory"
	closemessage
# 96 "data//scripts/players_house.pory"
	applymovement VAR_0x8008, PlayersHouse_2F_Movement_MomExitsFemale
# 97 "data//scripts/players_house.pory"
	waitmovement 0
# 98 "data//scripts/players_house.pory"
	return
# 99 "data//scripts/players_house.pory"

# 100 "data//scripts/players_house.pory"
PlayersHouse_2F_EventScript_CheckWallClock::
# 101 "data//scripts/players_house.pory"
	incrementgamestat GAME_STAT_CHECKED_CLOCK
# 102 "data//scripts/players_house.pory"
	fadescreen FADE_TO_BLACK
# 103 "data//scripts/players_house.pory"
	special Special_ViewWallClock
# 104 "data//scripts/players_house.pory"
	releaseall
# 105 "data//scripts/players_house.pory"
	end
# 106 "data//scripts/players_house.pory"

# 107 "data//scripts/players_house.pory"
PlayersHouse_2F_EventScript_SetWallClock::
# 108 "data//scripts/players_house.pory"
	fadescreen FADE_TO_BLACK
# 109 "data//scripts/players_house.pory"
	special StartWallClock
# 110 "data//scripts/players_house.pory"
	return
# 111 "data//scripts/players_house.pory"

# 112 "data//scripts/players_house.pory"
PlayersHouse_2F_Movement_MomEntersMale:
# 113 "data//scripts/players_house.pory"
	delay_8
# 114 "data//scripts/players_house.pory"
	walk_down
# 115 "data//scripts/players_house.pory"
	walk_in_place_faster_left
# 116 "data//scripts/players_house.pory"
	delay_16
# 117 "data//scripts/players_house.pory"
	delay_8
# 118 "data//scripts/players_house.pory"
	walk_left
# 119 "data//scripts/players_house.pory"
	step_end
# 120 "data//scripts/players_house.pory"

# 121 "data//scripts/players_house.pory"
PlayersHouse_2F_Movement_MomExitsMale:
# 122 "data//scripts/players_house.pory"
	walk_right
# 123 "data//scripts/players_house.pory"
	walk_up
# 124 "data//scripts/players_house.pory"
	delay_8
# 125 "data//scripts/players_house.pory"
	step_end
# 126 "data//scripts/players_house.pory"

# 127 "data//scripts/players_house.pory"
PlayersHouse_2F_Movement_MomEntersFemale:
# 128 "data//scripts/players_house.pory"
	delay_8
# 129 "data//scripts/players_house.pory"
	walk_down
# 130 "data//scripts/players_house.pory"
	walk_in_place_faster_right
# 131 "data//scripts/players_house.pory"
	delay_16
# 132 "data//scripts/players_house.pory"
	delay_8
# 133 "data//scripts/players_house.pory"
	walk_right
# 134 "data//scripts/players_house.pory"
	step_end
# 135 "data//scripts/players_house.pory"

# 136 "data//scripts/players_house.pory"
PlayersHouse_2F_Movement_MomExitsFemale:
# 137 "data//scripts/players_house.pory"
	walk_left
# 138 "data//scripts/players_house.pory"
	walk_up
# 139 "data//scripts/players_house.pory"
	delay_8
# 140 "data//scripts/players_house.pory"
	step_end
# 141 "data//scripts/players_house.pory"

# 142 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_SetWatchedBroadcast::
# 143 "data//scripts/players_house.pory"
	setvar VAR_LITTLEROOT_INTRO_STATE, 7
# 144 "data//scripts/players_house.pory"
	releaseall
# 145 "data//scripts/players_house.pory"
	end

PlayersHouse_1F_EventScript_PetalburgGymReportMale::
# 148 "data//scripts/players_house.pory"
	applymovement VAR_0x8005, Common_Movement_WalkInPlaceFasterRight
# 149 "data//scripts/players_house.pory"
	waitmovement 0
# 150 "data//scripts/players_house.pory"
	call PlayersHouse_1F_EventScript_MomNoticeGymBroadcast
# 151 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, PlayersHouse_1F_Movement_PlayerApproachTVForGymMale
# 152 "data//scripts/players_house.pory"
	waitmovement 0
# 153 "data//scripts/players_house.pory"
	playbgm MUS_ENCOUNTER_INTERVIEWER, FALSE
# 154 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_MaybeDadWillBeOn, MSGBOX_DEFAULT
# 155 "data//scripts/players_house.pory"
	closemessage
# 156 "data//scripts/players_house.pory"
	applymovement VAR_0x8005, PlayersHouse_1F_Movement_MomMakeRoomToSeeTVMale
# 157 "data//scripts/players_house.pory"
	waitmovement 0
# 158 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, PlayersHouse_1F_Movement_PlayerMoveToTVMale
# 159 "data//scripts/players_house.pory"
	waitmovement 0
# 160 "data//scripts/players_house.pory"
	call PlayersHouse_1F_EventScript_WatchGymBroadcast
# 161 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 162 "data//scripts/players_house.pory"
	waitmovement 0
# 163 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_ItsOverWeMissedHim, MSGBOX_DEFAULT
# 164 "data//scripts/players_house.pory"
	bufferspeciesname STR_VAR_1, VAR_STARTER_MON
# 165 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_PetalburgGymReportMale_Text_0, MSGBOX_YESNO
# 166 "data//scripts/players_house.pory"
	compare VAR_RESULT, YES
	goto_if_eq PlayersHouse_1F_EventScript_PetalburgGymReportMale_2
# 170 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_PetalburgGymReportMale_Text_2, MSGBOX_DEFAULT
PlayersHouse_1F_EventScript_PetalburgGymReportMale_1:
# 172 "data//scripts/players_house.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 173 "data//scripts/players_house.pory"
	call Common_EventScript_NameReceivedPartyMon
# 174 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_PetalburgGymReportMale_Text_3, MSGBOX_DEFAULT
# 175 "data//scripts/players_house.pory"
	setflag FLAG_SYS_POKEMON_GET
# 176 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_GoIntroduceYourselfNextDoor, MSGBOX_DEFAULT
# 177 "data//scripts/players_house.pory"
	closemessage
# 178 "data//scripts/players_house.pory"
	setvar VAR_TEMP_1, 1
# 179 "data//scripts/players_house.pory"
	applymovement VAR_0x8005, PlayersHouse_1F_Movement_MomReturnToSeatMale
# 180 "data//scripts/players_house.pory"
	waitmovement 0
# 181 "data//scripts/players_house.pory"
	goto PlayersHouse_1F_EventScript_SetWatchedBroadcast
	return

PlayersHouse_1F_EventScript_PetalburgGymReportMale_2:
# 167 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_PetalburgGymReportMale_Text_1, MSGBOX_DEFAULT
	goto PlayersHouse_1F_EventScript_PetalburgGymReportMale_1


PlayersHouse_1F_EventScript_PetalburgGymReportFemale::
# 185 "data//scripts/players_house.pory"
	applymovement VAR_0x8005, Common_Movement_WalkInPlaceFasterLeft
# 186 "data//scripts/players_house.pory"
	waitmovement 0
# 187 "data//scripts/players_house.pory"
	call PlayersHouse_1F_EventScript_MomNoticeGymBroadcast
# 188 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, PlayersHouse_1F_Movement_PlayerApproachTVForGymFemale
# 189 "data//scripts/players_house.pory"
	waitmovement 0
# 190 "data//scripts/players_house.pory"
	playbgm MUS_ENCOUNTER_INTERVIEWER, FALSE
# 191 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_MaybeDadWillBeOn, MSGBOX_DEFAULT
# 192 "data//scripts/players_house.pory"
	closemessage
# 193 "data//scripts/players_house.pory"
	applymovement VAR_0x8005, PlayersHouse_1F_Movement_MomMakeRoomToSeeTVFemale
# 194 "data//scripts/players_house.pory"
	waitmovement 0
# 195 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, PlayersHouse_1F_Movement_PlayerMoveToTVFemale
# 196 "data//scripts/players_house.pory"
	waitmovement 0
# 197 "data//scripts/players_house.pory"
	call PlayersHouse_1F_EventScript_WatchGymBroadcast
# 198 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 199 "data//scripts/players_house.pory"
	waitmovement 0
# 200 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_ItsOverWeMissedHim, MSGBOX_DEFAULT
# 201 "data//scripts/players_house.pory"
	bufferspeciesname STR_VAR_1, VAR_STARTER_MON
# 202 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_PetalburgGymReportMale_Text_0, MSGBOX_YESNO
# 203 "data//scripts/players_house.pory"
	compare VAR_RESULT, YES
	goto_if_eq PlayersHouse_1F_EventScript_PetalburgGymReportFemale_2
# 207 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_PetalburgGymReportFemale_Text_1, MSGBOX_DEFAULT
PlayersHouse_1F_EventScript_PetalburgGymReportFemale_1:
# 209 "data//scripts/players_house.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 210 "data//scripts/players_house.pory"
	call Common_EventScript_NameReceivedPartyMon
# 211 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_PetalburgGymReportMale_Text_3, MSGBOX_DEFAULT
# 212 "data//scripts/players_house.pory"
	setflag FLAG_SYS_POKEMON_GET
# 213 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_GoIntroduceYourselfNextDoor, MSGBOX_DEFAULT
# 214 "data//scripts/players_house.pory"
	closemessage
# 215 "data//scripts/players_house.pory"
	setvar VAR_TEMP_1, 1
# 216 "data//scripts/players_house.pory"
	applymovement VAR_0x8005, PlayersHouse_1F_Movement_MomReturnToSeatFemale
# 217 "data//scripts/players_house.pory"
	waitmovement 0
# 218 "data//scripts/players_house.pory"
	goto PlayersHouse_1F_EventScript_SetWatchedBroadcast
	return

PlayersHouse_1F_EventScript_PetalburgGymReportFemale_2:
# 204 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_PetalburgGymReportFemale_Text_0, MSGBOX_DEFAULT
	goto PlayersHouse_1F_EventScript_PetalburgGymReportFemale_1


# 221 "data//scripts/players_house.pory"

# 222 "data//scripts/players_house.pory"

# 223 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomNoticeGymBroadcast::
# 224 "data//scripts/players_house.pory"
	playse SE_PIN
# 225 "data//scripts/players_house.pory"
	applymovement VAR_0x8005, Common_Movement_ExclamationMark
# 226 "data//scripts/players_house.pory"
	waitmovement 0
# 227 "data//scripts/players_house.pory"
	applymovement VAR_0x8005, Common_Movement_Delay48
# 228 "data//scripts/players_house.pory"
	waitmovement 0
# 229 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_OhComeQuickly, MSGBOX_DEFAULT
# 230 "data//scripts/players_house.pory"
	closemessage
# 231 "data//scripts/players_house.pory"
	return
# 232 "data//scripts/players_house.pory"

# 233 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_WatchGymBroadcast::
# 234 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 235 "data//scripts/players_house.pory"
	waitmovement 0
# 236 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_ReportFromPetalburgGym, MSGBOX_DEFAULT
# 237 "data//scripts/players_house.pory"
	fadedefaultbgm
# 238 "data//scripts/players_house.pory"
	special TurnOffTVScreen
# 239 "data//scripts/players_house.pory"
	setflag FLAG_SYS_TV_HOME
# 240 "data//scripts/players_house.pory"
	delay 35
# 241 "data//scripts/players_house.pory"
	return
# 242 "data//scripts/players_house.pory"

# 243 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomApproachDadMale:
# 244 "data//scripts/players_house.pory"
	walk_up
# 245 "data//scripts/players_house.pory"
	walk_right
# 246 "data//scripts/players_house.pory"
	walk_right
# 247 "data//scripts/players_house.pory"
	walk_right
# 248 "data//scripts/players_house.pory"
	walk_right
# 249 "data//scripts/players_house.pory"
	walk_down
# 250 "data//scripts/players_house.pory"
	walk_in_place_faster_right
# 251 "data//scripts/players_house.pory"
	step_end
# 252 "data//scripts/players_house.pory"

# 253 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomApproachDadFemale:
# 254 "data//scripts/players_house.pory"
	walk_up
# 255 "data//scripts/players_house.pory"
	walk_left
# 256 "data//scripts/players_house.pory"
	walk_left
# 257 "data//scripts/players_house.pory"
	walk_left
# 258 "data//scripts/players_house.pory"
	walk_left
# 259 "data//scripts/players_house.pory"
	walk_down
# 260 "data//scripts/players_house.pory"
	walk_in_place_faster_left
# 261 "data//scripts/players_house.pory"
	step_end
# 262 "data//scripts/players_house.pory"

# 263 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomApproachPlayerMale:
# 264 "data//scripts/players_house.pory"
	walk_right
# 265 "data//scripts/players_house.pory"
	step_end
# 266 "data//scripts/players_house.pory"

# 267 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomApproachPlayerFemale:
# 268 "data//scripts/players_house.pory"
	walk_left
# 269 "data//scripts/players_house.pory"
	step_end
# 270 "data//scripts/players_house.pory"

# 271 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomNoticesLatiBroadcastMale:
# 272 "data//scripts/players_house.pory"
	walk_in_place_faster_left
# 273 "data//scripts/players_house.pory"
	delay_16
# 274 "data//scripts/players_house.pory"
	delay_16
# 275 "data//scripts/players_house.pory"
	delay_16
# 276 "data//scripts/players_house.pory"
	delay_16
# 277 "data//scripts/players_house.pory"
	walk_in_place_faster_right
# 278 "data//scripts/players_house.pory"
	delay_16
# 279 "data//scripts/players_house.pory"
	delay_16
# 280 "data//scripts/players_house.pory"
	step_end
# 281 "data//scripts/players_house.pory"

# 282 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomNoticesLatiBroadcastFemale:
# 283 "data//scripts/players_house.pory"
	walk_in_place_faster_right
# 284 "data//scripts/players_house.pory"
	delay_16
# 285 "data//scripts/players_house.pory"
	delay_16
# 286 "data//scripts/players_house.pory"
	delay_16
# 287 "data//scripts/players_house.pory"
	delay_16
# 288 "data//scripts/players_house.pory"
	walk_in_place_faster_left
# 289 "data//scripts/players_house.pory"
	delay_16
# 290 "data//scripts/players_house.pory"
	delay_16
# 291 "data//scripts/players_house.pory"
	step_end
# 292 "data//scripts/players_house.pory"

# 293 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomApproachPlayerAfterTVMale:
# 294 "data//scripts/players_house.pory"
	walk_up
# 295 "data//scripts/players_house.pory"
	walk_left
# 296 "data//scripts/players_house.pory"
	walk_left
# 297 "data//scripts/players_house.pory"
	step_end
# 298 "data//scripts/players_house.pory"

# 299 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomApproachPlayerAfterTVFemale:
# 300 "data//scripts/players_house.pory"
	walk_up
# 301 "data//scripts/players_house.pory"
	walk_right
# 302 "data//scripts/players_house.pory"
	walk_right
# 303 "data//scripts/players_house.pory"
	step_end
# 304 "data//scripts/players_house.pory"

# 305 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomMakeRoomToSeeTVMale:
# 306 "data//scripts/players_house.pory"
	walk_left
# 307 "data//scripts/players_house.pory"
	walk_in_place_faster_right
# 308 "data//scripts/players_house.pory"
	step_end
# 309 "data//scripts/players_house.pory"

# 310 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomMakeRoomToSeeTVFemale:
# 311 "data//scripts/players_house.pory"
	walk_right
# 312 "data//scripts/players_house.pory"
	walk_in_place_faster_left
# 313 "data//scripts/players_house.pory"
	step_end
# 314 "data//scripts/players_house.pory"

# 315 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomReturnToSeatMale:
# 316 "data//scripts/players_house.pory"
	walk_left
# 317 "data//scripts/players_house.pory"
	walk_down
# 318 "data//scripts/players_house.pory"
	walk_in_place_faster_right
# 319 "data//scripts/players_house.pory"
	step_end
# 320 "data//scripts/players_house.pory"

# 321 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomReturnToSeatFemale:
# 322 "data//scripts/players_house.pory"
	walk_right
# 323 "data//scripts/players_house.pory"
	walk_down
# 324 "data//scripts/players_house.pory"
	walk_in_place_faster_left
# 325 "data//scripts/players_house.pory"
	step_end
# 326 "data//scripts/players_house.pory"

# 327 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_Mom::
# 328 "data//scripts/players_house.pory"
	lock
# 329 "data//scripts/players_house.pory"
	faceplayer
# 330 "data//scripts/players_house.pory"
	goto_if_eq VAR_LITTLEROOT_HOUSES_STATE_MAY, 4, PlayersHouse_1F_EventScript_DontPushYourselfTooHard
# 331 "data//scripts/players_house.pory"
	goto_if_eq VAR_LITTLEROOT_HOUSES_STATE_BRENDAN, 4, PlayersHouse_1F_EventScript_DontPushYourselfTooHard
# 332 "data//scripts/players_house.pory"
	goto_if_set FLAG_HAS_MATCH_CALL, PlayersHouse_1F_EventScript_TryRegisterMom
# 333 "data//scripts/players_house.pory"
	goto_if_set FLAG_RESCUED_BIRCH, PlayersHouse_1F_EventScript_MomHealsParty
# 334 "data//scripts/players_house.pory"
	goto_if_eq VAR_TEMP_1, 1, PlayersHouse_1F_EventScript_SeeYouHoney
# 335 "data//scripts/players_house.pory"
	goto_if_eq VAR_LITTLEROOT_INTRO_STATE, 7, PlayersHouse_1F_EventScript_DidYouMeetProfBirch
# 336 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_IsntItNiceInHere, MSGBOX_DEFAULT
# 337 "data//scripts/players_house.pory"
	release
# 338 "data//scripts/players_house.pory"
	end
# 339 "data//scripts/players_house.pory"

# 340 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_DontPushYourselfTooHard::
# 341 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_DontPushYourselfTooHard, MSGBOX_DEFAULT
# 342 "data//scripts/players_house.pory"
	release
# 343 "data//scripts/players_house.pory"
	end
# 344 "data//scripts/players_house.pory"

# 345 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_TryRegisterMom::
# 346 "data//scripts/players_house.pory"
	goto_if_set FLAG_ENABLE_MOM_MATCH_CALL, PlayersHouse_1F_EventScript_CheckGiveAmuletCoin
# 347 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_IsThatAPokenav, MSGBOX_DEFAULT
# 348 "data//scripts/players_house.pory"
	closemessage
# 349 "data//scripts/players_house.pory"
	delay 30
# 350 "data//scripts/players_house.pory"
	playfanfare MUS_REGISTER_MATCH_CALL
# 351 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_RegisteredMom, MSGBOX_DEFAULT
# 352 "data//scripts/players_house.pory"
	waitfanfare
# 353 "data//scripts/players_house.pory"
	closemessage
# 354 "data//scripts/players_house.pory"
	delay 30
# 355 "data//scripts/players_house.pory"
	setflag FLAG_ENABLE_MOM_MATCH_CALL
# 356 "data//scripts/players_house.pory"
	release
# 357 "data//scripts/players_house.pory"
	end
# 358 "data//scripts/players_house.pory"

# 359 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_CheckGiveAmuletCoin::
# 360 "data//scripts/players_house.pory"
	goto_if_set FLAG_BADGE05_GET, PlayersHouse_1F_EventScript_TryGiveAmuletCoin
# 361 "data//scripts/players_house.pory"
	goto PlayersHouse_1F_EventScript_MomHealsParty
# 362 "data//scripts/players_house.pory"

# 363 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_TryGiveAmuletCoin::
# 364 "data//scripts/players_house.pory"
	goto_if_set FLAG_RECEIVED_AMULET_COIN, PlayersHouse_1F_EventScript_MomHealsParty
# 365 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_GotDadsBadgeHeresSomethingFromMom, MSGBOX_DEFAULT
# 366 "data//scripts/players_house.pory"
	giveitem ITEM_AMULET_COIN
# 367 "data//scripts/players_house.pory"
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
# 368 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_DontPushYourselfTooHard, MSGBOX_DEFAULT
# 369 "data//scripts/players_house.pory"
	setflag FLAG_RECEIVED_AMULET_COIN
# 370 "data//scripts/players_house.pory"
	release
# 371 "data//scripts/players_house.pory"
	end
# 372 "data//scripts/players_house.pory"

# 373 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomHealsParty::
# 374 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_YouShouldRestABit, MSGBOX_DEFAULT
# 375 "data//scripts/players_house.pory"
	goto PlayersHouse_1F_EventScript_HealParty
# 376 "data//scripts/players_house.pory"
	end

PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut::
# 382 "data//scripts/players_house.pory"
	waitmovement
# 383 "data//scripts/players_house.pory"
	getpartysize
# 384 "data//scripts/players_house.pory"
	getrandomspecies VAR_0x8008, SPECIES_GENERATOR_MOM_AFTER_WHITEOUT
# 385 "data//scripts/players_house.pory"
	compare VAR_RESULT, PARTY_SIZE
	goto_if_eq PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_2
# 389 "data//scripts/players_house.pory"
	givemon VAR_0x8008, 5, move4 = MOVE_RANDOM_TEACHABLE
# 390 "data//scripts/players_house.pory"
	copyvar VAR_0x8005, VAR_RESULT
# 391 "data//scripts/players_house.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 392 "data//scripts/players_house.pory"
	switch VAR_RESULT
# 393 "data//scripts/players_house.pory"
	case DIR_NORTH, PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_10
# 395 "data//scripts/players_house.pory"
	case DIR_SOUTH, PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_11
# 397 "data//scripts/players_house.pory"
	case DIR_EAST, PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_12
# 399 "data//scripts/players_house.pory"
	case DIR_WEST, PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_13
PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_8:
# 402 "data//scripts/players_house.pory"
	waitmovement
PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_1:
# 404 "data//scripts/players_house.pory"
	bufferspeciesname STR_VAR_1, VAR_0x8008
# 405 "data//scripts/players_house.pory"
	playfanfare MUS_OBTAIN_ITEM
# 406 "data//scripts/players_house.pory"
	message PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_Text_0
# 407 "data//scripts/players_house.pory"
	waitmessage
# 408 "data//scripts/players_house.pory"
	waitfanfare
# 409 "data//scripts/players_house.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 410 "data//scripts/players_house.pory"
	compare VAR_RESULT, YES
	goto_if_eq PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_6
PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_5:
# 422 "data//scripts/players_house.pory"
	compare VAR_0x8005, MON_GIVEN_TO_PC
	goto_if_eq PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_15
PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_14:
# 426 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_Text_1, MSGBOX_DEFAULT
# 428 "data//scripts/players_house.pory"
	delay 30
# 429 "data//scripts/players_house.pory"
	closemessage
# 430 "data//scripts/players_house.pory"
	fadedefaultbgm
# 431 "data//scripts/players_house.pory"
	updatefollowingmon
# 432 "data//scripts/players_house.pory"
	release
	end

PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_2:
# 386 "data//scripts/players_house.pory"
	call PlayersHouse_1F_EventScript_NoRoomForPartyPokemon
	goto PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_1

PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_6:
# 411 "data//scripts/players_house.pory"
	compare VAR_0x8005, MON_GIVEN_TO_PARTY
	goto_if_eq PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_17
# 415 "data//scripts/players_house.pory"
	compare VAR_0x8005, MON_GIVEN_TO_PC
	goto_if_eq PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_18
# 419 "data//scripts/players_house.pory"
	call PlayersHouse_1F_EventScript_NoMoreRoomForPokemon
	goto PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_5

PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_10:
# 394 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceDown
	goto PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_8

PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_11:
# 396 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceUp
	goto PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_8

PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_12:
# 398 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceLeft
	goto PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_8

PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_13:
# 400 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceRight
	goto PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_8

PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_15:
# 423 "data//scripts/players_house.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, VAR_0x8008
# 424 "data//scripts/players_house.pory"
	call Common_EventScript_TransferredToPC
	goto PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_14

PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_17:
# 412 "data//scripts/players_house.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 413 "data//scripts/players_house.pory"
	call Common_EventScript_NameReceivedPartyMon
	goto PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_5

PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_18:
# 416 "data//scripts/players_house.pory"
	call Common_EventScript_NameReceivedBoxMon
	goto PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_5


PlayersHouse_1F_EventScript_NoMoreRoomForPokemon::
# 437 "data//scripts/players_house.pory"
	bufferspeciesname STR_VAR_1, VAR_0x8008
# 438 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_Text_0, MSGBOX_DEFAULT
# 441 "data//scripts/players_house.pory"
	special ChoosePartyMon
PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_2:
# 442 "data//scripts/players_house.pory"
	compare VAR_0x8004, PARTY_NOTHING_CHOSEN
	goto_if_eq PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_3
# 447 "data//scripts/players_house.pory"
	callnative DeleteMonFromParty
# 448 "data//scripts/players_house.pory"
	givemon VAR_0x8008, 5, move4 = MOVE_RANDOM_TEACHABLE
# 449 "data//scripts/players_house.pory"
	copyvar VAR_0x8005, VAR_RESULT
# 450 "data//scripts/players_house.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 451 "data//scripts/players_house.pory"
	switch VAR_RESULT
# 452 "data//scripts/players_house.pory"
	case DIR_NORTH, PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_7
# 454 "data//scripts/players_house.pory"
	case DIR_SOUTH, PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_8
# 456 "data//scripts/players_house.pory"
	case DIR_EAST, PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_9
# 458 "data//scripts/players_house.pory"
	case DIR_WEST, PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_10
PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_5:
# 461 "data//scripts/players_house.pory"
	waitmovement
# 462 "data//scripts/players_house.pory"
	message PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_Text_2
# 463 "data//scripts/players_house.pory"
	waitmessage
# 464 "data//scripts/players_house.pory"
	delay 45
# 465 "data//scripts/players_house.pory"
	closemessage
# 466 "data//scripts/players_house.pory"
	switch VAR_RESULT
# 467 "data//scripts/players_house.pory"
	case DIR_NORTH, PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_13
# 469 "data//scripts/players_house.pory"
	case DIR_SOUTH, PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_14
# 471 "data//scripts/players_house.pory"
	case DIR_EAST, PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_15
# 473 "data//scripts/players_house.pory"
	case DIR_WEST, PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_16
PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_11:
# 476 "data//scripts/players_house.pory"
	waitmovement
	return

PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_3:
# 443 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_Text_1, MSGBOX_DEFAULT
# 445 "data//scripts/players_house.pory"
	special ChoosePartyMon
	goto PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_2

PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_7:
# 453 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceUp
	goto PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_5

PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_8:
# 455 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceDown
	goto PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_5

PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_9:
# 457 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceRight
	goto PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_5

PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_10:
# 459 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceLeft
	goto PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_5

PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_13:
# 468 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceDown
	goto PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_11

PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_14:
# 470 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceUp
	goto PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_11

PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_15:
# 472 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceLeft
	goto PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_11

PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_16:
# 474 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceRight
	goto PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_11


PlayersHouse_1F_EventScript_NoRoomForPartyPokemon::
# 480 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_Text_0, MSGBOX_DEFAULT
# 482 "data//scripts/players_house.pory"
	special ChoosePartyMon
PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_2:
# 483 "data//scripts/players_house.pory"
	compare VAR_0x8004, PARTY_NOTHING_CHOSEN
	goto_if_eq PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_3
# 488 "data//scripts/players_house.pory"
	sendpartymontofirstpcslot
# 489 "data//scripts/players_house.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_5
# 493 "data//scripts/players_house.pory"
	call Common_EventScript_TransferredToPC
# 494 "data//scripts/players_house.pory"
	givemon VAR_0x8008, 5, move4 = MOVE_RANDOM_TEACHABLE
# 495 "data//scripts/players_house.pory"
	copyvar VAR_0x8005, VAR_RESULT
# 496 "data//scripts/players_house.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 497 "data//scripts/players_house.pory"
	switch VAR_RESULT
# 498 "data//scripts/players_house.pory"
	case DIR_NORTH, PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_9
# 500 "data//scripts/players_house.pory"
	case DIR_SOUTH, PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_10
# 502 "data//scripts/players_house.pory"
	case DIR_EAST, PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_11
# 504 "data//scripts/players_house.pory"
	case DIR_WEST, PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_12
	return

PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_3:
# 484 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_Text_1, MSGBOX_DEFAULT
# 486 "data//scripts/players_house.pory"
	special ChoosePartyMon
	goto PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_2

PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_5:
# 490 "data//scripts/players_house.pory"
	call PlayersHouse_1F_EventScript_NoMoreRoomForPokemon
	return

PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_9:
# 499 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceDown
	return

PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_10:
# 501 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceUp
	return

PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_11:
# 503 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceLeft
	return

PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_12:
# 505 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceRight
# 506 "data//scripts/players_house.pory"
	waitmovement
	return


# 511 "data//scripts/players_house.pory"

# 512 "data//scripts/players_house.pory"

# 513 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_SeeYouHoney::
# 514 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_SeeYouHoney, MSGBOX_DEFAULT
# 515 "data//scripts/players_house.pory"
	release
# 516 "data//scripts/players_house.pory"
	end
# 517 "data//scripts/players_house.pory"

# 518 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_HealParty::
# 519 "data//scripts/players_house.pory"
	closemessage
# 520 "data//scripts/players_house.pory"
	call Common_EventScript_OutOfCenterPartyHeal
# 521 "data//scripts/players_house.pory"
	incrementgamestat GAME_STAT_RESTED_AT_HOME
# 522 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_TakeCareHoney, MSGBOX_DEFAULT
# 523 "data//scripts/players_house.pory"
	release
# 524 "data//scripts/players_house.pory"
	end
# 525 "data//scripts/players_house.pory"

# 526 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_DidYouMeetProfBirch::
# 527 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_DidYouMeetProfBirch, MSGBOX_DEFAULT
# 528 "data//scripts/players_house.pory"
	release
# 529 "data//scripts/players_house.pory"
	end
# 530 "data//scripts/players_house.pory"

# 531 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_Vigoroth1::
# 532 "data//scripts/players_house.pory"
	lock
# 533 "data//scripts/players_house.pory"
	faceplayer
# 534 "data//scripts/players_house.pory"
	waitse
# 535 "data//scripts/players_house.pory"
	playmoncry SPECIES_VIGOROTH, CRY_MODE_NORMAL
# 536 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_Vigoroth1, MSGBOX_DEFAULT
# 537 "data//scripts/players_house.pory"
	waitmoncry
# 538 "data//scripts/players_house.pory"
	release
# 539 "data//scripts/players_house.pory"
	end
# 540 "data//scripts/players_house.pory"

# 541 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_Vigoroth2::
# 542 "data//scripts/players_house.pory"
	lock
# 543 "data//scripts/players_house.pory"
	faceplayer
# 544 "data//scripts/players_house.pory"
	waitse
# 545 "data//scripts/players_house.pory"
	playmoncry SPECIES_VIGOROTH, CRY_MODE_NORMAL
# 546 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_Vigoroth2, MSGBOX_DEFAULT
# 547 "data//scripts/players_house.pory"
	waitmoncry
# 548 "data//scripts/players_house.pory"
	release
# 549 "data//scripts/players_house.pory"
	end
# 550 "data//scripts/players_house.pory"

# 551 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_PlayerApproachTVForGymMale:
# 552 "data//scripts/players_house.pory"
	walk_fast_down
# 553 "data//scripts/players_house.pory"
	walk_fast_down
# 554 "data//scripts/players_house.pory"
	walk_fast_left
# 555 "data//scripts/players_house.pory"
	walk_fast_left
# 556 "data//scripts/players_house.pory"
	walk_fast_left
# 557 "data//scripts/players_house.pory"
	jump_in_place_left
# 558 "data//scripts/players_house.pory"
	step_end
# 559 "data//scripts/players_house.pory"
	
# 560 "data//scripts/players_house.pory"

# 561 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_PlayerMoveToTVMale:
# 562 "data//scripts/players_house.pory"
	walk_left
# 563 "data//scripts/players_house.pory"
	step_end
# 564 "data//scripts/players_house.pory"

# 565 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_PlayerApproachTVForGymFemale:
# 566 "data//scripts/players_house.pory"
	walk_fast_down
# 567 "data//scripts/players_house.pory"
	walk_fast_down
# 568 "data//scripts/players_house.pory"
	walk_fast_right
# 569 "data//scripts/players_house.pory"
	walk_fast_right
# 570 "data//scripts/players_house.pory"
	walk_fast_right
# 571 "data//scripts/players_house.pory"
	jump_in_place_right
# 572 "data//scripts/players_house.pory"
	step_end
# 573 "data//scripts/players_house.pory"
	
# 574 "data//scripts/players_house.pory"

# 575 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_PlayerMoveToTVFemale:
# 576 "data//scripts/players_house.pory"
	walk_right
# 577 "data//scripts/players_house.pory"
	step_end
# 578 "data//scripts/players_house.pory"

# 579 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MovePlayerAwayFromDoor:
# 580 "data//scripts/players_house.pory"
	walk_up
# 581 "data//scripts/players_house.pory"
	step_end
# 582 "data//scripts/players_house.pory"

# 583 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_GetSSTicketAndSeeLatiTV::
# 584 "data//scripts/players_house.pory"
	lockall
# 585 "data//scripts/players_house.pory"
	checkplayergender
# 586 "data//scripts/players_house.pory"
	call_if_eq VAR_RESULT, MALE, PlayersHouse_1F_EventScript_SetUpObjectEventVarsMale
# 587 "data//scripts/players_house.pory"
	call_if_eq VAR_RESULT, FEMALE, PlayersHouse_1F_EventScript_SetUpObjectEventVarsFemale
# 588 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, MALE, PlayersHouse_1F_EventScript_PlayerEnterRoomMale
# 589 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, FEMALE, PlayersHouse_1F_EventScript_PlayerEnterRoomFemale
# 590 "data//scripts/players_house.pory"
	applymovement VAR_0x8009, Common_Movement_FacePlayer
# 591 "data//scripts/players_house.pory"
	waitmovement 0
# 592 "data//scripts/players_house.pory"
	playse SE_PIN
# 593 "data//scripts/players_house.pory"
	applymovement VAR_0x8009, Common_Movement_ExclamationMark
# 594 "data//scripts/players_house.pory"
	waitmovement 0
# 595 "data//scripts/players_house.pory"
	applymovement VAR_0x8009, Common_Movement_Delay48
# 596 "data//scripts/players_house.pory"
	waitmovement 0
# 597 "data//scripts/players_house.pory"
	delay 20
# 598 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, MALE, PlayersHouse_1F_EventScript_DadApproachPlayerMale
# 599 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, FEMALE, PlayersHouse_1F_EventScript_DadApproachPlayerFemale
# 600 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_TicketFromBrineyCameForYou, MSGBOX_DEFAULT
# 601 "data//scripts/players_house.pory"
	giveitem ITEM_SS_TICKET
# 602 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_PortsInSlateportLilycove, MSGBOX_DEFAULT
# 603 "data//scripts/players_house.pory"
	closemessage
# 604 "data//scripts/players_house.pory"
	delay 20
# 605 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, MALE, PlayersHouse_1F_EventScript_MomApproachDadMale
# 606 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, FEMALE, PlayersHouse_1F_EventScript_MomApproachDadFemale
# 607 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_BetterGetBackToGym, MSGBOX_DEFAULT
# 608 "data//scripts/players_house.pory"
	closemessage
# 609 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, MALE, PlayersHouse_1F_EventScript_DadExitsMale
# 610 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, FEMALE, PlayersHouse_1F_EventScript_DadExitsFemale
# 611 "data//scripts/players_house.pory"
	playse SE_DOOR
# 612 "data//scripts/players_house.pory"
	removeobject VAR_0x8009
# 613 "data//scripts/players_house.pory"
	setflag FLAG_RECEIVED_SS_TICKET
# 614 "data//scripts/players_house.pory"
	delay 30
# 615 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, MALE, PlayersHouse_1F_EventScript_MomApproachPlayerMale
# 616 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, FEMALE, PlayersHouse_1F_EventScript_MomApproachPlayerFemale
# 617 "data//scripts/players_house.pory"
	delay 20
# 618 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_DadShouldStayLonger, MSGBOX_DEFAULT
# 619 "data//scripts/players_house.pory"
	closemessage
# 620 "data//scripts/players_house.pory"
	setflag FLAG_SYS_TV_LATIAS_LATIOS
# 621 "data//scripts/players_house.pory"
	special TurnOnTVScreen
# 622 "data//scripts/players_house.pory"
	delay 60
# 623 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, MALE, PlayersHouse_1F_EventScript_MomNoticesLatiBroadcastMale
# 624 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, FEMALE, PlayersHouse_1F_EventScript_MomNoticesLatiBroadcastFemale
# 625 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_IsThatABreakingStory, MSGBOX_DEFAULT
# 626 "data//scripts/players_house.pory"
	closemessage
# 627 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, MALE, PlayersHouse_1F_EventScript_PlayerApproachTVForLatiMale
# 628 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, FEMALE, PlayersHouse_1F_EventScript_PlayerApproachTVForLatiFemale
# 629 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_LatiEmergencyNewsFlash, MSGBOX_DEFAULT
# 630 "data//scripts/players_house.pory"
	closemessage
# 631 "data//scripts/players_house.pory"
	clearflag FLAG_SYS_TV_LATIAS_LATIOS
# 632 "data//scripts/players_house.pory"
	setflag FLAG_LATIOS_OR_LATIAS_ROAMING
# 633 "data//scripts/players_house.pory"
	setvar VAR_UNUSED_0x8014, 2
# 634 "data//scripts/players_house.pory"
	special TurnOffTVScreen
# 635 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, MALE, PlayersHouse_1F_EventScript_MomApproachPlayerAfterTVMale
# 636 "data//scripts/players_house.pory"
	call_if_eq VAR_0x8008, FEMALE, PlayersHouse_1F_EventScript_MomApproachPlayerAfterTVFemale
# 637 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_WhatColorDidTheySay, MSGBOX_DEFAULT
# 638 "data//scripts/players_house.pory"
	multichoice 22, 8, MULTI_TV_LATI, TRUE
# 639 "data//scripts/players_house.pory"
	copyvar VAR_0x8004, VAR_RESULT
# 640 "data//scripts/players_house.pory"
	special InitRoamer
# 641 "data//scripts/players_house.pory"
	copyvar VAR_ROAMER_POKEMON, VAR_RESULT
# 642 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_StillUnknownPokemon, MSGBOX_DEFAULT
# 643 "data//scripts/players_house.pory"
	closemessage
# 644 "data//scripts/players_house.pory"
	setvar VAR_LITTLEROOT_HOUSES_STATE_MAY, 4
# 645 "data//scripts/players_house.pory"
	setvar VAR_LITTLEROOT_HOUSES_STATE_BRENDAN, 4
# 646 "data//scripts/players_house.pory"
	releaseall
# 647 "data//scripts/players_house.pory"
	end
# 648 "data//scripts/players_house.pory"

# 649 "data//scripts/players_house.pory"
@ Never called.
# 650 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_AirLatiBroadcast::
# 651 "data//scripts/players_house.pory"
	setflag FLAG_SYS_TV_LATIAS_LATIOS
# 652 "data//scripts/players_house.pory"
	return
# 653 "data//scripts/players_house.pory"

# 654 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_SetUpObjectEventVarsMale::
# 655 "data//scripts/players_house.pory"
	setvar VAR_0x8008, MALE
# 656 "data//scripts/players_house.pory"
	setvar VAR_0x8009, LOCALID_PLAYERS_HOUSE_1F_DAD
# 657 "data//scripts/players_house.pory"
	setvar VAR_0x800A, LOCALID_PLAYERS_HOUSE_1F_MOM
# 658 "data//scripts/players_house.pory"
	return
# 659 "data//scripts/players_house.pory"

# 660 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_SetUpObjectEventVarsFemale::
# 661 "data//scripts/players_house.pory"
	setvar VAR_0x8008, FEMALE
# 662 "data//scripts/players_house.pory"
	setvar VAR_0x8009, LOCALID_PLAYERS_HOUSE_1F_DAD
# 663 "data//scripts/players_house.pory"
	setvar VAR_0x800A, LOCALID_PLAYERS_HOUSE_1F_MOM
# 664 "data//scripts/players_house.pory"
	return
# 665 "data//scripts/players_house.pory"

# 666 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_DadApproachPlayerMale::
# 667 "data//scripts/players_house.pory"
	applymovement VAR_0x8009, PlayersHouse_1F_Movement_DadApproachPlayerMale
# 668 "data//scripts/players_house.pory"
	waitmovement 0
# 669 "data//scripts/players_house.pory"
	return
# 670 "data//scripts/players_house.pory"

# 671 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_DadApproachPlayerFemale::
# 672 "data//scripts/players_house.pory"
	applymovement VAR_0x8009, PlayersHouse_1F_Movement_DadApproachPlayerFemale
# 673 "data//scripts/players_house.pory"
	waitmovement 0
# 674 "data//scripts/players_house.pory"
	return
# 675 "data//scripts/players_house.pory"

# 676 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomApproachDadMale::
# 677 "data//scripts/players_house.pory"
	applymovement VAR_0x800A, PlayersHouse_1F_Movement_MomApproachDadMale
# 678 "data//scripts/players_house.pory"
	waitmovement 0
# 679 "data//scripts/players_house.pory"
	applymovement VAR_0x8009, PlayersHouse_1F_Movement_DadFaceMomMale
# 680 "data//scripts/players_house.pory"
	waitmovement 0
# 681 "data//scripts/players_house.pory"
	return
# 682 "data//scripts/players_house.pory"

# 683 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomApproachDadFemale::
# 684 "data//scripts/players_house.pory"
	applymovement VAR_0x800A, PlayersHouse_1F_Movement_MomApproachDadFemale
# 685 "data//scripts/players_house.pory"
	waitmovement 0
# 686 "data//scripts/players_house.pory"
	applymovement VAR_0x8009, PlayersHouse_1F_Movement_DadFaceMomFemale
# 687 "data//scripts/players_house.pory"
	waitmovement 0
# 688 "data//scripts/players_house.pory"
	return
# 689 "data//scripts/players_house.pory"

# 690 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_DadExitsMale::
# 691 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, PlayersHouse_1F_Movement_MomAndPlayerWatchDadExit
# 692 "data//scripts/players_house.pory"
	applymovement VAR_0x800A, PlayersHouse_1F_Movement_MomAndPlayerWatchDadExit
# 693 "data//scripts/players_house.pory"
	applymovement VAR_0x8009, PlayersHouse_1F_Movement_DadExitsMale
# 694 "data//scripts/players_house.pory"
	waitmovement 0
# 695 "data//scripts/players_house.pory"
	return
# 696 "data//scripts/players_house.pory"

# 697 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_DadExitsFemale::
# 698 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, PlayersHouse_1F_Movement_MomAndPlayerWatchDadExit
# 699 "data//scripts/players_house.pory"
	applymovement VAR_0x800A, PlayersHouse_1F_Movement_MomAndPlayerWatchDadExit
# 700 "data//scripts/players_house.pory"
	applymovement VAR_0x8009, PlayersHouse_1F_Movement_DadExitsFemale
# 701 "data//scripts/players_house.pory"
	waitmovement 0
# 702 "data//scripts/players_house.pory"
	return
# 703 "data//scripts/players_house.pory"

# 704 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_PlayerEnterRoomMale::
# 705 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, PlayersHouse_1F_Movement_PlayerEnterRoomMale
# 706 "data//scripts/players_house.pory"
	waitmovement 0
# 707 "data//scripts/players_house.pory"
	return
# 708 "data//scripts/players_house.pory"

# 709 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_PlayerEnterRoomFemale::
# 710 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, PlayersHouse_1F_Movement_PlayerEnterRoomFemale
# 711 "data//scripts/players_house.pory"
	waitmovement 0
# 712 "data//scripts/players_house.pory"
	return
# 713 "data//scripts/players_house.pory"

# 714 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_PlayerApproachTVForLatiMale::
# 715 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, PlayersHouse_1F_Movement_PlayerApproachTVForLatiMale
# 716 "data//scripts/players_house.pory"
	waitmovement 0
# 717 "data//scripts/players_house.pory"
	applymovement VAR_0x800A, Common_Movement_WalkInPlaceFasterLeft
# 718 "data//scripts/players_house.pory"
	waitmovement 0
# 719 "data//scripts/players_house.pory"
	return
# 720 "data//scripts/players_house.pory"

# 721 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_PlayerApproachTVForLatiFemale::
# 722 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, PlayersHouse_1F_Movement_PlayerApproachTVForLatiFemale
# 723 "data//scripts/players_house.pory"
	waitmovement 0
# 724 "data//scripts/players_house.pory"
	applymovement VAR_0x800A, Common_Movement_WalkInPlaceFasterRight
# 725 "data//scripts/players_house.pory"
	waitmovement 0
# 726 "data//scripts/players_house.pory"
	return
# 727 "data//scripts/players_house.pory"

# 728 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomApproachPlayerMale::
# 729 "data//scripts/players_house.pory"
	applymovement VAR_0x800A, PlayersHouse_1F_Movement_MomApproachPlayerMale
# 730 "data//scripts/players_house.pory"
	waitmovement 0
# 731 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 732 "data//scripts/players_house.pory"
	waitmovement 0
# 733 "data//scripts/players_house.pory"
	return
# 734 "data//scripts/players_house.pory"

# 735 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomApproachPlayerFemale::
# 736 "data//scripts/players_house.pory"
	applymovement VAR_0x800A, PlayersHouse_1F_Movement_MomApproachPlayerFemale
# 737 "data//scripts/players_house.pory"
	waitmovement 0
# 738 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 739 "data//scripts/players_house.pory"
	waitmovement 0
# 740 "data//scripts/players_house.pory"
	return
# 741 "data//scripts/players_house.pory"

# 742 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomNoticesLatiBroadcastMale::
# 743 "data//scripts/players_house.pory"
	applymovement VAR_0x800A, PlayersHouse_1F_Movement_MomNoticesLatiBroadcastMale
# 744 "data//scripts/players_house.pory"
	waitmovement 0
# 745 "data//scripts/players_house.pory"
	return
# 746 "data//scripts/players_house.pory"

# 747 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomNoticesLatiBroadcastFemale::
# 748 "data//scripts/players_house.pory"
	applymovement VAR_0x800A, PlayersHouse_1F_Movement_MomNoticesLatiBroadcastFemale
# 749 "data//scripts/players_house.pory"
	waitmovement 0
# 750 "data//scripts/players_house.pory"
	return
# 751 "data//scripts/players_house.pory"

# 752 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomApproachPlayerAfterTVMale::
# 753 "data//scripts/players_house.pory"
	applymovement VAR_0x800A, PlayersHouse_1F_Movement_MomApproachPlayerAfterTVMale
# 754 "data//scripts/players_house.pory"
	waitmovement 0
# 755 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 756 "data//scripts/players_house.pory"
	waitmovement 0
# 757 "data//scripts/players_house.pory"
	return
# 758 "data//scripts/players_house.pory"

# 759 "data//scripts/players_house.pory"
PlayersHouse_1F_EventScript_MomApproachPlayerAfterTVFemale::
# 760 "data//scripts/players_house.pory"
	applymovement VAR_0x800A, PlayersHouse_1F_Movement_MomApproachPlayerAfterTVFemale
# 761 "data//scripts/players_house.pory"
	waitmovement 0
# 762 "data//scripts/players_house.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 763 "data//scripts/players_house.pory"
	waitmovement 0
# 764 "data//scripts/players_house.pory"
	return
# 765 "data//scripts/players_house.pory"

# 766 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_DadApproachPlayerMale:
# 767 "data//scripts/players_house.pory"
	walk_right
# 768 "data//scripts/players_house.pory"
	walk_right
# 769 "data//scripts/players_house.pory"
	step_end
# 770 "data//scripts/players_house.pory"

# 771 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_DadApproachPlayerFemale:
# 772 "data//scripts/players_house.pory"
	walk_left
# 773 "data//scripts/players_house.pory"
	walk_left
# 774 "data//scripts/players_house.pory"
	step_end
# 775 "data//scripts/players_house.pory"

# 776 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_DadFaceMomMale:
# 777 "data//scripts/players_house.pory"
	face_left
# 778 "data//scripts/players_house.pory"
	step_end
# 779 "data//scripts/players_house.pory"

# 780 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_DadFaceMomFemale:
# 781 "data//scripts/players_house.pory"
	face_right
# 782 "data//scripts/players_house.pory"
	step_end
# 783 "data//scripts/players_house.pory"

# 784 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_DadExitsMale:
# 785 "data//scripts/players_house.pory"
	walk_down
# 786 "data//scripts/players_house.pory"
	walk_right
# 787 "data//scripts/players_house.pory"
	walk_down
# 788 "data//scripts/players_house.pory"
	delay_8
# 789 "data//scripts/players_house.pory"
	step_end
# 790 "data//scripts/players_house.pory"

# 791 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_DadExitsFemale:
# 792 "data//scripts/players_house.pory"
	walk_down
# 793 "data//scripts/players_house.pory"
	walk_left
# 794 "data//scripts/players_house.pory"
	walk_down
# 795 "data//scripts/players_house.pory"
	delay_8
# 796 "data//scripts/players_house.pory"
	step_end
# 797 "data//scripts/players_house.pory"

# 798 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_PlayerEnterRoomMale:
# 799 "data//scripts/players_house.pory"
	delay_16
# 800 "data//scripts/players_house.pory"
	walk_down
# 801 "data//scripts/players_house.pory"
	walk_down
# 802 "data//scripts/players_house.pory"
	walk_down
# 803 "data//scripts/players_house.pory"
	walk_in_place_faster_left
# 804 "data//scripts/players_house.pory"
	step_end
# 805 "data//scripts/players_house.pory"

# 806 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_MomAndPlayerWatchDadExit:
# 807 "data//scripts/players_house.pory"
	delay_8
# 808 "data//scripts/players_house.pory"
	delay_16
# 809 "data//scripts/players_house.pory"
	delay_16
# 810 "data//scripts/players_house.pory"
	walk_in_place_faster_down
# 811 "data//scripts/players_house.pory"
	step_end
# 812 "data//scripts/players_house.pory"

# 813 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_PlayerEnterRoomFemale:
# 814 "data//scripts/players_house.pory"
	delay_16
# 815 "data//scripts/players_house.pory"
	walk_down
# 816 "data//scripts/players_house.pory"
	walk_down
# 817 "data//scripts/players_house.pory"
	walk_down
# 818 "data//scripts/players_house.pory"
	walk_in_place_faster_right
# 819 "data//scripts/players_house.pory"
	step_end
# 820 "data//scripts/players_house.pory"

# 821 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_PlayerApproachTVForLatiMale:
# 822 "data//scripts/players_house.pory"
	walk_up
# 823 "data//scripts/players_house.pory"
	walk_left
# 824 "data//scripts/players_house.pory"
	walk_left
# 825 "data//scripts/players_house.pory"
	walk_left
# 826 "data//scripts/players_house.pory"
	walk_left
# 827 "data//scripts/players_house.pory"
	walk_in_place_faster_up
# 828 "data//scripts/players_house.pory"
	step_end
# 829 "data//scripts/players_house.pory"

# 830 "data//scripts/players_house.pory"
PlayersHouse_1F_Movement_PlayerApproachTVForLatiFemale:
# 831 "data//scripts/players_house.pory"
	walk_up
# 832 "data//scripts/players_house.pory"
	walk_right
# 833 "data//scripts/players_house.pory"
	walk_right
# 834 "data//scripts/players_house.pory"
	walk_right
# 835 "data//scripts/players_house.pory"
	walk_right
# 836 "data//scripts/players_house.pory"
	walk_in_place_faster_up
# 837 "data//scripts/players_house.pory"
	step_end
# 838 "data//scripts/players_house.pory"

# 839 "data//scripts/players_house.pory"
EventScript_RunningShoesManual::
# 840 "data//scripts/players_house.pory"
	msgbox PlayersHouse_1F_Text_RunningShoesManual, MSGBOX_SIGN
# 841 "data//scripts/players_house.pory"
	end

PlayersHouse_1F_EventScript_PetalburgGymReportMale_Text_0:
# 165 "data//scripts/players_house.pory"
	.string "Say, didn't DAD give you a POKéMON of\nyour own for the trip here?$"

PlayersHouse_1F_EventScript_PetalburgGymReportMale_Text_1:
# 167 "data//scripts/players_house.pory"
	.string "Oh! A {STR_VAR_1}?\pWell, what did you name it?$"

PlayersHouse_1F_EventScript_PetalburgGymReportMale_Text_2:
# 170 "data//scripts/players_house.pory"
	.string "Don't lie to me you little freak!\pHe told me he gave you a {STR_VAR_1}!\pSo what did you name it?$"

PlayersHouse_1F_EventScript_PetalburgGymReportMale_Text_3:
# 174 "data//scripts/players_house.pory"
	.string "Well, that's an odd thing to name it, but\n"
	.string "okay…$"

PlayersHouse_1F_EventScript_PetalburgGymReportFemale_Text_0:
# 204 "data//scripts/players_house.pory"
	.string "Oh! A {STR_VAR_1}?\p"
	.string "Well, what did you name it?$"

PlayersHouse_1F_EventScript_PetalburgGymReportFemale_Text_1:
# 207 "data//scripts/players_house.pory"
	.string "Don't lie to me you little freak!\p"
	.string "He told me he gave you a\n"
	.string "{STR_VAR_1}!\p"
	.string "So what did you name it?$"

PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_Text_0:
# 406 "data//scripts/players_house.pory"
	.string "{PLAYER} obtained a {STR_VAR_1}.$"

PlayersHouse_1F_EventScript_MomGivesMonAfterWhiteOut_Text_1:
# 426 "data//scripts/players_house.pory"
	.string "Good luck out there, {PLAYER}…\p"
	.string "Try to be more careful,{PAUSE 20}\n"
	.string "okay?$"

PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_Text_0:
# 438 "data//scripts/players_house.pory"
	.string "Wow,{PAUSE 20} you're all out of PC storage space!\p"
	.string "Let me hold onto one of your dead\n"
	.string "POKéMON, then.\p"
	.string "If we can revive it, we'll let the gym\n"
	.string "trainers use it instead of this\l"
	.string "{STR_VAR_1}.$"

PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_Text_1:
# 443 "data//scripts/players_house.pory"
	.string "You really ought to have a living\n"
	.string "POKéMON in your party…\p"
	.string "Come on, {PLAYER}.\p"
	.string "Choose a dead POKéMON to give me.$"

PlayersHouse_1F_EventScript_NoMoreRoomForPokemon_Text_2:
# 462 "data//scripts/players_house.pory"
	.string "{PLAYER} handed over the dead\n"
	.string "POKéMON.$"

PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_Text_0:
# 480 "data//scripts/players_house.pory"
	.string "Oh,{PAUSE 20} but you don't have room for it in\n"
	.string "your party…\p"
	.string "Let's send one of your POKéMON to the\n"
	.string "PC, then.$"

PlayersHouse_1F_EventScript_NoRoomForPartyPokemon_Text_1:
# 484 "data//scripts/players_house.pory"
	.string "You really ought to have a living\n"
	.string "POKéMON in your party…\p"
	.string "Come on, {PLAYER}.\p"
	.string "Let's send one of your POKéMON to the\n"
	.string "PC.$"
