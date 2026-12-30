LavaridgeSauna_MapScripts::
# 3 "data//maps/LavaridgeSauna/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, LavaridgeSauna_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

LavaridgeSauna_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 4 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_LAVARBOR_TUNNEL_QUEST_STATE, 17
	goto_if_lt LavaridgeSauna_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 9 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_TEMP_2, 11
LavaridgeSauna_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 11 "data//maps/LavaridgeSauna/scripts.pory"
	setflag FLAG_PROGRESS_BASED_LEVEL_SCALING
	return

LavaridgeSauna_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 5 "data//maps/LavaridgeSauna/scripts.pory"
	random 11
# 6 "data//maps/LavaridgeSauna/scripts.pory"
	copyvar VAR_TEMP_2, VAR_RESULT
	goto LavaridgeSauna_MapScripts_MAP_SCRIPT_ON_TRANSITION_1


LavaridgeSauna_OnResume::
# 26 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_TEMP_4, 5
	goto_if_eq LavaridgeSauna_OnResume_1
	return

LavaridgeSauna_OnResume_1:
# 28 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_OnResume_Text_0, MSGBOX_DEFAULT
# 30 "data//maps/LavaridgeSauna/scripts.pory"
	closemessage
# 31 "data//maps/LavaridgeSauna/scripts.pory"
	warpcontinuescript MAP_LAVARIDGE_TOWN, 10, 7, LavaridgeTown_EventScript_KickedOutOfSauna
# 32 "data//maps/LavaridgeSauna/scripts.pory"
	waitstate
	return


LavaridgeSauna_EventScript_OldMan1::
# 37 "data//maps/LavaridgeSauna/scripts.pory"
	lock
# 38 "data//maps/LavaridgeSauna/scripts.pory"
	faceplayer
# 39 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_TEMP_3, 0
# 40 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_FindTunnelManiac
	return


LavaridgeSauna_EventScript_OldMan2::
# 44 "data//maps/LavaridgeSauna/scripts.pory"
	lock
# 45 "data//maps/LavaridgeSauna/scripts.pory"
	faceplayer
# 46 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_TEMP_3, 1
# 47 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_FindTunnelManiac
	return


LavaridgeSauna_EventScript_OldMan3::
# 51 "data//maps/LavaridgeSauna/scripts.pory"
	lock
# 52 "data//maps/LavaridgeSauna/scripts.pory"
	faceplayer
# 53 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_TEMP_3, 2
# 54 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_FindTunnelManiac
	return


LavaridgeSauna_EventScript_OldMan4::
# 58 "data//maps/LavaridgeSauna/scripts.pory"
	lock
# 59 "data//maps/LavaridgeSauna/scripts.pory"
	faceplayer
# 60 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_TEMP_3, 3
# 61 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_FindTunnelManiac
	return


LavaridgeSauna_EventScript_OldMan5::
# 65 "data//maps/LavaridgeSauna/scripts.pory"
	lock
# 66 "data//maps/LavaridgeSauna/scripts.pory"
	faceplayer
# 67 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_TEMP_3, 4
# 68 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_FindTunnelManiac
	return


LavaridgeSauna_EventScript_OldMan6::
# 72 "data//maps/LavaridgeSauna/scripts.pory"
	lock
# 73 "data//maps/LavaridgeSauna/scripts.pory"
	faceplayer
# 74 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_TEMP_3, 5
# 75 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_FindTunnelManiac
	return


LavaridgeSauna_EventScript_OldMan7::
# 79 "data//maps/LavaridgeSauna/scripts.pory"
	lock
# 80 "data//maps/LavaridgeSauna/scripts.pory"
	faceplayer
# 81 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_TEMP_3, 6
# 82 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_FindTunnelManiac
	return


LavaridgeSauna_EventScript_OldMan8::
# 86 "data//maps/LavaridgeSauna/scripts.pory"
	lock
# 87 "data//maps/LavaridgeSauna/scripts.pory"
	faceplayer
# 88 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_TEMP_3, 7
# 89 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_FindTunnelManiac
	return


LavaridgeSauna_EventScript_OldMan9::
# 93 "data//maps/LavaridgeSauna/scripts.pory"
	lock
# 94 "data//maps/LavaridgeSauna/scripts.pory"
	faceplayer
# 95 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_TEMP_3, 8
# 96 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_FindTunnelManiac
	return


LavaridgeSauna_EventScript_OldMan10::
# 100 "data//maps/LavaridgeSauna/scripts.pory"
	lock
# 101 "data//maps/LavaridgeSauna/scripts.pory"
	faceplayer
# 102 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_TEMP_3, 9
# 103 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_FindTunnelManiac
	return


LavaridgeSauna_EventScript_OldMan11::
# 107 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_TEMP_3, 10
# 108 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_FindTunnelManiac
	return


LavaridgeSauna_EventScript_FindTunnelManiac::
# 112 "data//maps/LavaridgeSauna/scripts.pory"
	goto_if_set FLAG_TEMP_2, LavaridgeSauna_EventScript_FindTunnelManiac_3
LavaridgeSauna_EventScript_FindTunnelManiac_1:
# 297 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_32, MSGBOX_DEFAULT
# 298 "data//maps/LavaridgeSauna/scripts.pory"
	delay 10
# 299 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 300 "data//maps/LavaridgeSauna/scripts.pory"
	playse SE_PIN
# 301 "data//maps/LavaridgeSauna/scripts.pory"
	waitmovement
# 302 "data//maps/LavaridgeSauna/scripts.pory"
	random 3
# 303 "data//maps/LavaridgeSauna/scripts.pory"
	switch VAR_RESULT
# 304 "data//maps/LavaridgeSauna/scripts.pory"
	case 0, LavaridgeSauna_EventScript_FindTunnelManiac_8
# 306 "data//maps/LavaridgeSauna/scripts.pory"
	case 1, LavaridgeSauna_EventScript_FindTunnelManiac_9
# 308 "data//maps/LavaridgeSauna/scripts.pory"
	case 2, LavaridgeSauna_EventScript_FindTunnelManiac_10
LavaridgeSauna_EventScript_FindTunnelManiac_6:
# 311 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_TEMP_2, VAR_TEMP_3
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_20
# 341 "data//maps/LavaridgeSauna/scripts.pory"
	random 3
# 342 "data//maps/LavaridgeSauna/scripts.pory"
	switch VAR_RESULT
# 343 "data//maps/LavaridgeSauna/scripts.pory"
	case 0, LavaridgeSauna_EventScript_FindTunnelManiac_35
# 345 "data//maps/LavaridgeSauna/scripts.pory"
	case 1, LavaridgeSauna_EventScript_FindTunnelManiac_36
# 347 "data//maps/LavaridgeSauna/scripts.pory"
	case 2, LavaridgeSauna_EventScript_FindTunnelManiac_37
LavaridgeSauna_EventScript_FindTunnelManiac_33:
# 350 "data//maps/LavaridgeSauna/scripts.pory"
	cleartrainerflag TRAINER_RANDOM_SAUNA_OLD_MAN
# 351 "data//maps/LavaridgeSauna/scripts.pory"
	addvar VAR_TEMP_4, 1
# 352 "data//maps/LavaridgeSauna/scripts.pory"
	delay 10
# 353 "data//maps/LavaridgeSauna/scripts.pory"
	fadescreen FADE_TO_BLACK
# 354 "data//maps/LavaridgeSauna/scripts.pory"
	removeobject VAR_LAST_TALKED
# 355 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_TEMP_4, 5
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_46
LavaridgeSauna_EventScript_FindTunnelManiac_45:
# 394 "data//maps/LavaridgeSauna/scripts.pory"
	playse SE_EXIT
# 395 "data//maps/LavaridgeSauna/scripts.pory"
	waitse
# 396 "data//maps/LavaridgeSauna/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 397 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_TEMP_4, 5
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_51
LavaridgeSauna_EventScript_FindTunnelManiac_19:
# 411 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
# 412 "data//maps/LavaridgeSauna/scripts.pory"
	waitmovement
# 413 "data//maps/LavaridgeSauna/scripts.pory"
	release
	end

LavaridgeSauna_EventScript_FindTunnelManiac_2:
# 113 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_LAVARBOR_TUNNEL_QUEST_STATE, 1
	goto_if_gt LavaridgeSauna_EventScript_FindTunnelManiac_16
LavaridgeSauna_EventScript_FindTunnelManiac_15:
# 286 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_LAVARBOR_TUNNEL_QUEST_STATE, 17
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_13
# 290 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_31, MSGBOX_DEFAULT
LavaridgeSauna_EventScript_FindTunnelManiac_11:
# 292 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
# 293 "data//maps/LavaridgeSauna/scripts.pory"
	waitmovement
# 294 "data//maps/LavaridgeSauna/scripts.pory"
	release
	end

LavaridgeSauna_EventScript_FindTunnelManiac_3:
# 112 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_TEMP_2, VAR_TEMP_3
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_2
	goto LavaridgeSauna_EventScript_FindTunnelManiac_1

LavaridgeSauna_EventScript_FindTunnelManiac_8:
# 305 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_33, MSGBOX_DEFAULT
	goto LavaridgeSauna_EventScript_FindTunnelManiac_6

LavaridgeSauna_EventScript_FindTunnelManiac_9:
# 307 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_34, MSGBOX_DEFAULT
	goto LavaridgeSauna_EventScript_FindTunnelManiac_6

LavaridgeSauna_EventScript_FindTunnelManiac_10:
# 309 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_35, MSGBOX_DEFAULT
	goto LavaridgeSauna_EventScript_FindTunnelManiac_6

LavaridgeSauna_EventScript_FindTunnelManiac_12:
# 114 "data//maps/LavaridgeSauna/scripts.pory"
	goto_if_set FLAG_TEMP_3, LavaridgeSauna_EventScript_FindTunnelManiac_24
# 119 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_1, MSGBOX_YESNO
LavaridgeSauna_EventScript_FindTunnelManiac_23:
# 122 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_38
# 282 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_30, MSGBOX_DEFAULT
	goto LavaridgeSauna_EventScript_FindTunnelManiac_11

LavaridgeSauna_EventScript_FindTunnelManiac_13:
# 287 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_23, MSGBOX_DEFAULT
	goto LavaridgeSauna_EventScript_FindTunnelManiac_11

LavaridgeSauna_EventScript_FindTunnelManiac_16:
# 113 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_LAVARBOR_TUNNEL_QUEST_STATE, 16
	goto_if_le LavaridgeSauna_EventScript_FindTunnelManiac_12
	goto LavaridgeSauna_EventScript_FindTunnelManiac_15

LavaridgeSauna_EventScript_FindTunnelManiac_20:
# 312 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_LAVARBOR_TUNNEL_QUEST_STATE, 0
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_28
# 315 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_LAVARBOR_TUNNEL_QUEST_STATE, 1
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_29
# 319 "data//maps/LavaridgeSauna/scripts.pory"
	trainerbattle_no_intro TRAINER_TUNNEL_MANIAC, LavaridgeSauna_Text_TunnelManiacMetDefeated
# 320 "data//maps/LavaridgeSauna/scripts.pory"
	setflag FLAG_TEMP_2
# 321 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_FindTunnelManiac
LavaridgeSauna_EventScript_FindTunnelManiac_27:
# 323 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_LAVARBOR_TUNNEL_QUEST_STATE, 1
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_42
# 336 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_31, MSGBOX_DEFAULT
LavaridgeSauna_EventScript_FindTunnelManiac_41:
# 338 "data//maps/LavaridgeSauna/scripts.pory"
	setflag FLAG_TEMP_2
	goto LavaridgeSauna_EventScript_FindTunnelManiac_19

LavaridgeSauna_EventScript_FindTunnelManiac_24:
# 115 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_0, MSGBOX_YESNO
	goto LavaridgeSauna_EventScript_FindTunnelManiac_23

LavaridgeSauna_EventScript_FindTunnelManiac_28:
# 313 "data//maps/LavaridgeSauna/scripts.pory"
	trainerbattle_no_intro TRAINER_TUNNEL_MANIAC, LavaridgeSauna_Text_TunnelManiacDefeated
	goto LavaridgeSauna_EventScript_FindTunnelManiac_27

LavaridgeSauna_EventScript_FindTunnelManiac_29:
# 316 "data//maps/LavaridgeSauna/scripts.pory"
	trainerbattle_no_intro TRAINER_TUNNEL_MANIAC, LavaridgeSauna_Text_TunnelManiacTunnelDefeated
	goto LavaridgeSauna_EventScript_FindTunnelManiac_27

LavaridgeSauna_EventScript_FindTunnelManiac_35:
# 344 "data//maps/LavaridgeSauna/scripts.pory"
	trainerbattle_no_intro TRAINER_RANDOM_SAUNA_OLD_MAN, LavaridgeSauna_Text_RandomSaunaOldManDefeated1
	goto LavaridgeSauna_EventScript_FindTunnelManiac_33

LavaridgeSauna_EventScript_FindTunnelManiac_36:
# 346 "data//maps/LavaridgeSauna/scripts.pory"
	trainerbattle_no_intro TRAINER_RANDOM_SAUNA_OLD_MAN, LavaridgeSauna_Text_RandomSaunaOldManDefeated2
	goto LavaridgeSauna_EventScript_FindTunnelManiac_33

LavaridgeSauna_EventScript_FindTunnelManiac_37:
# 348 "data//maps/LavaridgeSauna/scripts.pory"
	trainerbattle_no_intro TRAINER_RANDOM_SAUNA_OLD_MAN, LavaridgeSauna_Text_RandomSaunaOldManDefeated3
	goto LavaridgeSauna_EventScript_FindTunnelManiac_33

LavaridgeSauna_EventScript_FindTunnelManiac_38:
# 123 "data//maps/LavaridgeSauna/scripts.pory"
	goto_if_set FLAG_TEMP_3, LavaridgeSauna_EventScript_FindTunnelManiac_49
LavaridgeSauna_EventScript_FindTunnelManiac_48:
# 126 "data//maps/LavaridgeSauna/scripts.pory"
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
# 127 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_le LavaridgeSauna_EventScript_FindTunnelManiac_68
# 140 "data//maps/LavaridgeSauna/scripts.pory"
	hidefollower
# 141 "data//maps/LavaridgeSauna/scripts.pory"
	special ChoosePartyMon
# 142 "data//maps/LavaridgeSauna/scripts.pory"
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
# 143 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, SPECIES_DIGLETT
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_70
# 143 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, SPECIES_DUGTRIO
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_70
# 144 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, SPECIES_BUNNELBY
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_70
# 144 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, SPECIES_DIGGERSBY
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_70
# 145 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, SPECIES_DRILBUR
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_70
# 145 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, SPECIES_EXCADRILL
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_70
# 268 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_0x8004, PARTY_NOTHING_CHOSEN
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_71
# 274 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_29, MSGBOX_DEFAULT
	goto LavaridgeSauna_EventScript_FindTunnelManiac_11

LavaridgeSauna_EventScript_FindTunnelManiac_42:
# 324 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_36, MSGBOX_DEFAULT
# 333 "data//maps/LavaridgeSauna/scripts.pory"
	setvar VAR_LAVARBOR_TUNNEL_QUEST_STATE, 2
	goto LavaridgeSauna_EventScript_FindTunnelManiac_41

LavaridgeSauna_EventScript_FindTunnelManiac_46:
# 356 "data//maps/LavaridgeSauna/scripts.pory"
	hidefollower
# 357 "data//maps/LavaridgeSauna/scripts.pory"
	getplayerxy VAR_TEMP_E, VAR_TEMP_F
# 358 "data//maps/LavaridgeSauna/scripts.pory"
	getobjectfacingdirection LOCALID_PLAYER, VAR_RESULT
# 359 "data//maps/LavaridgeSauna/scripts.pory"
	addobject LOCALID_SAUNA_SAUNAATTENDANT
# 360 "data//maps/LavaridgeSauna/scripts.pory"
	showobjectat LOCALID_SAUNA_SAUNAATTENDANT, MAP_LAVARIDGE_SAUNA
# 361 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_NORTH
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_64
LavaridgeSauna_EventScript_FindTunnelManiac_62:
# 369 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_NORTH
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_61
LavaridgeSauna_EventScript_FindTunnelManiac_59:
# 377 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_WEST
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_55
# 377 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_EAST
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_55
# 385 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_SOUTH
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_56
	goto LavaridgeSauna_EventScript_FindTunnelManiac_45

LavaridgeSauna_EventScript_FindTunnelManiac_49:
# 124 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon
	goto LavaridgeSauna_EventScript_FindTunnelManiac_48

LavaridgeSauna_EventScript_FindTunnelManiac_51:
# 398 "data//maps/LavaridgeSauna/scripts.pory"
	delay 40
# 399 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_37, MSGBOX_DEFAULT
# 402 "data//maps/LavaridgeSauna/scripts.pory"
	closemessage
# 403 "data//maps/LavaridgeSauna/scripts.pory"
	delay 15
# 404 "data//maps/LavaridgeSauna/scripts.pory"
	fadescreen FADE_TO_BLACK
# 405 "data//maps/LavaridgeSauna/scripts.pory"
	delay 15
# 406 "data//maps/LavaridgeSauna/scripts.pory"
	playse SE_EXIT
# 407 "data//maps/LavaridgeSauna/scripts.pory"
	warp MAP_LAVARIDGE_TOWN, 10, 7
# 408 "data//maps/LavaridgeSauna/scripts.pory"
	waitstate
	goto LavaridgeSauna_EventScript_FindTunnelManiac_19

LavaridgeSauna_EventScript_FindTunnelManiac_53:
# 362 "data//maps/LavaridgeSauna/scripts.pory"
	addvar VAR_TEMP_E, 1
# 364 "data//maps/LavaridgeSauna/scripts.pory"
	setobjectxy LOCALID_SAUNA_SAUNAATTENDANT, VAR_TEMP_E, VAR_TEMP_F
# 365 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_SAUNA_SAUNAATTENDANT, Common_Movement_WalkInPlaceLeft
# 366 "data//maps/LavaridgeSauna/scripts.pory"
	waitmovement
# 367 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceRight
	goto LavaridgeSauna_EventScript_FindTunnelManiac_45

LavaridgeSauna_EventScript_FindTunnelManiac_54:
# 370 "data//maps/LavaridgeSauna/scripts.pory"
	addvar VAR_TEMP_E, -1
# 372 "data//maps/LavaridgeSauna/scripts.pory"
	setobjectxy LOCALID_SAUNA_SAUNAATTENDANT, VAR_TEMP_E, VAR_TEMP_F
# 373 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_SAUNA_SAUNAATTENDANT, Common_Movement_WalkInPlaceRight
# 374 "data//maps/LavaridgeSauna/scripts.pory"
	waitmovement
# 375 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceLeft
	goto LavaridgeSauna_EventScript_FindTunnelManiac_45

LavaridgeSauna_EventScript_FindTunnelManiac_55:
# 378 "data//maps/LavaridgeSauna/scripts.pory"
	addvar VAR_TEMP_F, 1
# 380 "data//maps/LavaridgeSauna/scripts.pory"
	setobjectxy LOCALID_SAUNA_SAUNAATTENDANT, VAR_TEMP_E, VAR_TEMP_F
# 381 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_SAUNA_SAUNAATTENDANT, Common_Movement_WalkInPlaceUp
# 382 "data//maps/LavaridgeSauna/scripts.pory"
	waitmovement
# 383 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceDown
	goto LavaridgeSauna_EventScript_FindTunnelManiac_45

LavaridgeSauna_EventScript_FindTunnelManiac_56:
# 386 "data//maps/LavaridgeSauna/scripts.pory"
	addvar VAR_TEMP_E, 1
# 388 "data//maps/LavaridgeSauna/scripts.pory"
	setobjectxy LOCALID_SAUNA_SAUNAATTENDANT, VAR_TEMP_E, VAR_TEMP_F
# 389 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_SAUNA_SAUNAATTENDANT, Common_Movement_WalkInPlaceLeft
# 390 "data//maps/LavaridgeSauna/scripts.pory"
	waitmovement
# 391 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceRight
	goto LavaridgeSauna_EventScript_FindTunnelManiac_45

LavaridgeSauna_EventScript_FindTunnelManiac_61:
# 369 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_TEMP_E, 12
	goto_if_gt LavaridgeSauna_EventScript_FindTunnelManiac_54
	goto LavaridgeSauna_EventScript_FindTunnelManiac_59

LavaridgeSauna_EventScript_FindTunnelManiac_64:
# 361 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_TEMP_E, 12
	goto_if_lt LavaridgeSauna_EventScript_FindTunnelManiac_53
	goto LavaridgeSauna_EventScript_FindTunnelManiac_62

LavaridgeSauna_EventScript_FindTunnelManiac_68:
# 128 "data//maps/LavaridgeSauna/scripts.pory"
	delay 30
# 129 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 130 "data//maps/LavaridgeSauna/scripts.pory"
	playse SE_PIN
# 131 "data//maps/LavaridgeSauna/scripts.pory"
	waitse
# 132 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_2, MSGBOX_DEFAULT
# 135 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
# 136 "data//maps/LavaridgeSauna/scripts.pory"
	waitmovement
# 137 "data//maps/LavaridgeSauna/scripts.pory"
	release
	end

LavaridgeSauna_EventScript_FindTunnelManiac_70:
# 146 "data//maps/LavaridgeSauna/scripts.pory"
	special BufferMonNickname
# 147 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_3, MSGBOX_YESNO
# 153 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_85
# 264 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_27, MSGBOX_DEFAULT
	goto LavaridgeSauna_EventScript_FindTunnelManiac_11

LavaridgeSauna_EventScript_FindTunnelManiac_71:
# 269 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_28
	goto LavaridgeSauna_EventScript_FindTunnelManiac_11

LavaridgeSauna_EventScript_FindTunnelManiac_85:
# 154 "data//maps/LavaridgeSauna/scripts.pory"
	delay 10
# 155 "data//maps/LavaridgeSauna/scripts.pory"
	getobjectfacingdirection LOCALID_PLAYER, VAR_RESULT
# 156 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_NORTH
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_89
LavaridgeSauna_EventScript_FindTunnelManiac_88:
# 159 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_SOUTH
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_92
LavaridgeSauna_EventScript_FindTunnelManiac_91:
# 162 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_EAST
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_95
LavaridgeSauna_EventScript_FindTunnelManiac_94:
# 165 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_WEST
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_98
LavaridgeSauna_EventScript_FindTunnelManiac_97:
# 168 "data//maps/LavaridgeSauna/scripts.pory"
	waitmovement
# 169 "data//maps/LavaridgeSauna/scripts.pory"
	message LavaridgeSauna_EventScript_FindTunnelManiac_Text_4
# 171 "data//maps/LavaridgeSauna/scripts.pory"
	playfanfare MUS_TOO_BAD
# 172 "data//maps/LavaridgeSauna/scripts.pory"
	waitfanfare
# 173 "data//maps/LavaridgeSauna/scripts.pory"
	setflag FLAG_TEMP_3
# 174 "data//maps/LavaridgeSauna/scripts.pory"
	callnative DeleteMonFromParty
# 175 "data//maps/LavaridgeSauna/scripts.pory"
	updatefollowingmon
# 176 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_LAVARBOR_TUNNEL_QUEST_STATE, 16
	goto_if_le LavaridgeSauna_EventScript_FindTunnelManiac_101
LavaridgeSauna_EventScript_FindTunnelManiac_100:
# 231 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_LAVARBOR_TUNNEL_QUEST_STATE, 17
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_103
# 250 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_24, MSGBOX_DEFAULT
# 254 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_25, MSGBOX_YESNO
# 255 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq LavaridgeSauna_EventScript_FindTunnelManiac_125
# 259 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_26, MSGBOX_DEFAULT
	goto LavaridgeSauna_EventScript_FindTunnelManiac_11

LavaridgeSauna_EventScript_FindTunnelManiac_89:
# 157 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceUp
	goto LavaridgeSauna_EventScript_FindTunnelManiac_88

LavaridgeSauna_EventScript_FindTunnelManiac_92:
# 160 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceDown
	goto LavaridgeSauna_EventScript_FindTunnelManiac_91

LavaridgeSauna_EventScript_FindTunnelManiac_95:
# 163 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceRight
	goto LavaridgeSauna_EventScript_FindTunnelManiac_94

LavaridgeSauna_EventScript_FindTunnelManiac_98:
# 166 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceLeft
	goto LavaridgeSauna_EventScript_FindTunnelManiac_97

LavaridgeSauna_EventScript_FindTunnelManiac_101:
# 177 "data//maps/LavaridgeSauna/scripts.pory"
	addvar VAR_LAVARBOR_TUNNEL_QUEST_STATE, 1
# 178 "data//maps/LavaridgeSauna/scripts.pory"
	switch VAR_LAVARBOR_TUNNEL_QUEST_STATE
# 179 "data//maps/LavaridgeSauna/scripts.pory"
	case 0, LavaridgeSauna_EventScript_FindTunnelManiac_107
# 181 "data//maps/LavaridgeSauna/scripts.pory"
	case 1, LavaridgeSauna_EventScript_FindTunnelManiac_108
# 183 "data//maps/LavaridgeSauna/scripts.pory"
	case 2, LavaridgeSauna_EventScript_FindTunnelManiac_109
# 185 "data//maps/LavaridgeSauna/scripts.pory"
	case 3, LavaridgeSauna_EventScript_FindTunnelManiac_110
# 188 "data//maps/LavaridgeSauna/scripts.pory"
	case 4, LavaridgeSauna_EventScript_FindTunnelManiac_111
# 191 "data//maps/LavaridgeSauna/scripts.pory"
	case 5, LavaridgeSauna_EventScript_FindTunnelManiac_112
# 194 "data//maps/LavaridgeSauna/scripts.pory"
	case 6, LavaridgeSauna_EventScript_FindTunnelManiac_113
# 197 "data//maps/LavaridgeSauna/scripts.pory"
	case 7, LavaridgeSauna_EventScript_FindTunnelManiac_114
# 200 "data//maps/LavaridgeSauna/scripts.pory"
	case 8, LavaridgeSauna_EventScript_FindTunnelManiac_115
# 203 "data//maps/LavaridgeSauna/scripts.pory"
	case 9, LavaridgeSauna_EventScript_FindTunnelManiac_116
# 206 "data//maps/LavaridgeSauna/scripts.pory"
	case 10, LavaridgeSauna_EventScript_FindTunnelManiac_117
# 209 "data//maps/LavaridgeSauna/scripts.pory"
	case 11, LavaridgeSauna_EventScript_FindTunnelManiac_118
# 212 "data//maps/LavaridgeSauna/scripts.pory"
	case 12, LavaridgeSauna_EventScript_FindTunnelManiac_119
# 215 "data//maps/LavaridgeSauna/scripts.pory"
	case 13, LavaridgeSauna_EventScript_FindTunnelManiac_120
# 218 "data//maps/LavaridgeSauna/scripts.pory"
	case 14, LavaridgeSauna_EventScript_FindTunnelManiac_121
# 221 "data//maps/LavaridgeSauna/scripts.pory"
	case 15, LavaridgeSauna_EventScript_FindTunnelManiac_122
# 224 "data//maps/LavaridgeSauna/scripts.pory"
	case 16, LavaridgeSauna_EventScript_FindTunnelManiac_123
# 227 "data//maps/LavaridgeSauna/scripts.pory"
	case 17, LavaridgeSauna_EventScript_FindTunnelManiac_124
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_103:
# 232 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 233 "data//maps/LavaridgeSauna/scripts.pory"
	playse SE_PIN
# 234 "data//maps/LavaridgeSauna/scripts.pory"
	waitse
# 235 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_21, MSGBOX_DEFAULT
# 239 "data//maps/LavaridgeSauna/scripts.pory"
	closemessage
# 240 "data//maps/LavaridgeSauna/scripts.pory"
	delay 60
# 241 "data//maps/LavaridgeSauna/scripts.pory"
	message LavaridgeSauna_EventScript_FindTunnelManiac_Text_22
# 242 "data//maps/LavaridgeSauna/scripts.pory"
	waitmessage
# 243 "data//maps/LavaridgeSauna/scripts.pory"
	delay 45
# 244 "data//maps/LavaridgeSauna/scripts.pory"
	closemessage
# 245 "data//maps/LavaridgeSauna/scripts.pory"
	delay 60
# 246 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_23, MSGBOX_DEFAULT
	goto LavaridgeSauna_EventScript_FindTunnelManiac_11

LavaridgeSauna_EventScript_FindTunnelManiac_107:
# 180 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_5
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_108:
# 182 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_5
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_109:
# 184 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_5
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_110:
# 186 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_6
# 187 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_7
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_111:
# 189 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_8
# 190 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_9
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_112:
# 192 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_10
# 193 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_11
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_113:
# 195 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_12
# 196 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_13
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_114:
# 198 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_14
# 199 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_15
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_115:
# 201 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_16
# 202 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_17
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_116:
# 204 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_18
# 205 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_19
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_117:
# 207 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_19
# 208 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_18
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_118:
# 210 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_17
# 211 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_16
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_119:
# 213 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_15
# 214 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_14
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_120:
# 216 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_13
# 217 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_12
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_121:
# 219 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_11
# 220 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_10
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_122:
# 222 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_9
# 223 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_8
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_123:
# 225 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_7
# 226 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_6
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_124:
# 228 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_20
	goto LavaridgeSauna_EventScript_FindTunnelManiac_100

LavaridgeSauna_EventScript_FindTunnelManiac_125:
# 256 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon
	goto LavaridgeSauna_EventScript_FindTunnelManiac_11


LavaridgeSauna_EventScript_GiveAnotherDiggingMon::
# 418 "data//maps/LavaridgeSauna/scripts.pory"
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
# 419 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_le LavaridgeSauna_EventScript_GiveAnotherDiggingMon_2
# 432 "data//maps/LavaridgeSauna/scripts.pory"
	hidefollower
# 433 "data//maps/LavaridgeSauna/scripts.pory"
	special ChoosePartyMon
# 434 "data//maps/LavaridgeSauna/scripts.pory"
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
# 435 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, SPECIES_DIGLETT
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_5
# 435 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, SPECIES_DUGTRIO
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_5
# 436 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, SPECIES_BUNNELBY
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_5
# 436 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, SPECIES_DIGGERSBY
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_5
# 437 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, SPECIES_DRILBUR
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_5
# 437 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, SPECIES_EXCADRILL
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_5
# 555 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_0x8004, PARTY_NOTHING_CHOSEN
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_6
# 561 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_29, MSGBOX_DEFAULT
LavaridgeSauna_EventScript_GiveAnotherDiggingMon_4:
# 566 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
# 567 "data//maps/LavaridgeSauna/scripts.pory"
	waitmovement
# 568 "data//maps/LavaridgeSauna/scripts.pory"
	release
	end

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_2:
# 420 "data//maps/LavaridgeSauna/scripts.pory"
	delay 30
# 421 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 422 "data//maps/LavaridgeSauna/scripts.pory"
	playse SE_PIN
# 423 "data//maps/LavaridgeSauna/scripts.pory"
	waitse
# 424 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_2, MSGBOX_DEFAULT
# 427 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
# 428 "data//maps/LavaridgeSauna/scripts.pory"
	waitmovement
# 429 "data//maps/LavaridgeSauna/scripts.pory"
	release
	end

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_5:
# 438 "data//maps/LavaridgeSauna/scripts.pory"
	special BufferMonNickname
# 439 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_GiveAnotherDiggingMon_Text_0, MSGBOX_YESNO
# 442 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_20
# 551 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_27, MSGBOX_DEFAULT
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_4

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_6:
# 556 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_28
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_4

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_20:
# 443 "data//maps/LavaridgeSauna/scripts.pory"
	delay 10
# 444 "data//maps/LavaridgeSauna/scripts.pory"
	getobjectfacingdirection LOCALID_PLAYER, VAR_RESULT
# 445 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_NORTH
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_24
LavaridgeSauna_EventScript_GiveAnotherDiggingMon_23:
# 448 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_SOUTH
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_27
LavaridgeSauna_EventScript_GiveAnotherDiggingMon_26:
# 451 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_EAST
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_30
LavaridgeSauna_EventScript_GiveAnotherDiggingMon_29:
# 454 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, DIR_WEST
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_33
LavaridgeSauna_EventScript_GiveAnotherDiggingMon_32:
# 457 "data//maps/LavaridgeSauna/scripts.pory"
	waitmovement
# 458 "data//maps/LavaridgeSauna/scripts.pory"
	message LavaridgeSauna_EventScript_FindTunnelManiac_Text_4
# 460 "data//maps/LavaridgeSauna/scripts.pory"
	playfanfare MUS_TOO_BAD
# 461 "data//maps/LavaridgeSauna/scripts.pory"
	waitfanfare
# 462 "data//maps/LavaridgeSauna/scripts.pory"
	callnative DeleteMonFromParty
# 463 "data//maps/LavaridgeSauna/scripts.pory"
	updatefollowingmon
# 464 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_LAVARBOR_TUNNEL_QUEST_STATE, 16
	goto_if_le LavaridgeSauna_EventScript_GiveAnotherDiggingMon_36
LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35:
# 519 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_LAVARBOR_TUNNEL_QUEST_STATE, 17
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_38
# 538 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_GiveAnotherDiggingMon_Text_1, MSGBOX_DEFAULT
# 541 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_25, MSGBOX_YESNO
# 542 "data//maps/LavaridgeSauna/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq LavaridgeSauna_EventScript_GiveAnotherDiggingMon_60
# 546 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_26, MSGBOX_DEFAULT
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_4

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_24:
# 446 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceUp
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_23

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_27:
# 449 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceDown
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_26

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_30:
# 452 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceRight
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_29

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_33:
# 455 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceLeft
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_32

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_36:
# 465 "data//maps/LavaridgeSauna/scripts.pory"
	addvar VAR_LAVARBOR_TUNNEL_QUEST_STATE, 1
# 466 "data//maps/LavaridgeSauna/scripts.pory"
	switch VAR_LAVARBOR_TUNNEL_QUEST_STATE
# 467 "data//maps/LavaridgeSauna/scripts.pory"
	case 0, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_42
# 469 "data//maps/LavaridgeSauna/scripts.pory"
	case 1, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_43
# 471 "data//maps/LavaridgeSauna/scripts.pory"
	case 2, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_44
# 473 "data//maps/LavaridgeSauna/scripts.pory"
	case 3, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_45
# 476 "data//maps/LavaridgeSauna/scripts.pory"
	case 4, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_46
# 479 "data//maps/LavaridgeSauna/scripts.pory"
	case 5, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_47
# 482 "data//maps/LavaridgeSauna/scripts.pory"
	case 6, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_48
# 485 "data//maps/LavaridgeSauna/scripts.pory"
	case 7, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_49
# 488 "data//maps/LavaridgeSauna/scripts.pory"
	case 8, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_50
# 491 "data//maps/LavaridgeSauna/scripts.pory"
	case 9, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_51
# 494 "data//maps/LavaridgeSauna/scripts.pory"
	case 10, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_52
# 497 "data//maps/LavaridgeSauna/scripts.pory"
	case 11, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_53
# 500 "data//maps/LavaridgeSauna/scripts.pory"
	case 12, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_54
# 503 "data//maps/LavaridgeSauna/scripts.pory"
	case 13, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_55
# 506 "data//maps/LavaridgeSauna/scripts.pory"
	case 14, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_56
# 509 "data//maps/LavaridgeSauna/scripts.pory"
	case 15, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_57
# 512 "data//maps/LavaridgeSauna/scripts.pory"
	case 16, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_58
# 515 "data//maps/LavaridgeSauna/scripts.pory"
	case 17, LavaridgeSauna_EventScript_GiveAnotherDiggingMon_59
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_38:
# 520 "data//maps/LavaridgeSauna/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 521 "data//maps/LavaridgeSauna/scripts.pory"
	playse SE_PIN
# 522 "data//maps/LavaridgeSauna/scripts.pory"
	waitse
# 523 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_21, MSGBOX_DEFAULT
# 527 "data//maps/LavaridgeSauna/scripts.pory"
	closemessage
# 528 "data//maps/LavaridgeSauna/scripts.pory"
	delay 60
# 529 "data//maps/LavaridgeSauna/scripts.pory"
	message LavaridgeSauna_EventScript_FindTunnelManiac_Text_22
# 530 "data//maps/LavaridgeSauna/scripts.pory"
	waitmessage
# 531 "data//maps/LavaridgeSauna/scripts.pory"
	delay 45
# 532 "data//maps/LavaridgeSauna/scripts.pory"
	closemessage
# 533 "data//maps/LavaridgeSauna/scripts.pory"
	delay 60
# 534 "data//maps/LavaridgeSauna/scripts.pory"
	msgbox LavaridgeSauna_EventScript_FindTunnelManiac_Text_23, MSGBOX_DEFAULT
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_4

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_42:
# 468 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_5
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_43:
# 470 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_5
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_44:
# 472 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_5
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_45:
# 474 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_6
# 475 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_7
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_46:
# 477 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_8
# 478 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_9
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_47:
# 480 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_10
# 481 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_11
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_48:
# 483 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_12
# 484 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_13
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_49:
# 486 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_14
# 487 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_15
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_50:
# 489 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_16
# 490 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_17
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_51:
# 492 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_18
# 493 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_19
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_52:
# 495 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_19
# 496 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_18
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_53:
# 498 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_17
# 499 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_16
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_54:
# 501 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_15
# 502 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_14
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_55:
# 504 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_13
# 505 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_12
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_56:
# 507 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_11
# 508 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_10
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_57:
# 510 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_9
# 511 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_8
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_58:
# 513 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_7
# 514 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_3, LavaridgeSauna_EventScript_FindTunnelManiac_Text_6
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_59:
# 516 "data//maps/LavaridgeSauna/scripts.pory"
	bufferstring STR_VAR_2, LavaridgeSauna_EventScript_FindTunnelManiac_Text_20
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_35

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_60:
# 543 "data//maps/LavaridgeSauna/scripts.pory"
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon
	goto LavaridgeSauna_EventScript_GiveAnotherDiggingMon_4


# 572 "data//maps/LavaridgeSauna/scripts.pory"

# 573 "data//maps/LavaridgeSauna/scripts.pory"

# 574 "data//maps/LavaridgeSauna/scripts.pory"
LavaridgeSauna_Text_RandomSaunaOldManDefeated1:
# 575 "data//maps/LavaridgeSauna/scripts.pory"
    .string "Look what you've done!\p"
# 576 "data//maps/LavaridgeSauna/scripts.pory"
    .string "All that commotion from your POKéMON\n"
# 577 "data//maps/LavaridgeSauna/scripts.pory"
    .string "made the steam disperse!$"
# 578 "data//maps/LavaridgeSauna/scripts.pory"

# 579 "data//maps/LavaridgeSauna/scripts.pory"
LavaridgeSauna_Text_RandomSaunaOldManDefeated2:
# 580 "data//maps/LavaridgeSauna/scripts.pory"
    .string "Grrr…\p"
# 581 "data//maps/LavaridgeSauna/scripts.pory"
    .string "Let me relax in peace!$"
# 582 "data//maps/LavaridgeSauna/scripts.pory"

# 583 "data//maps/LavaridgeSauna/scripts.pory"
LavaridgeSauna_Text_RandomSaunaOldManDefeated3:
# 584 "data//maps/LavaridgeSauna/scripts.pory"
    .string "Why are you in here causing a ruckus?!$"
# 585 "data//maps/LavaridgeSauna/scripts.pory"

# 586 "data//maps/LavaridgeSauna/scripts.pory"
LavaridgeSauna_Text_TunnelManiacDefeated:
# 587 "data//maps/LavaridgeSauna/scripts.pory"
    .string "Just let me retire in peace!$"
# 588 "data//maps/LavaridgeSauna/scripts.pory"

# 589 "data//maps/LavaridgeSauna/scripts.pory"
LavaridgeSauna_Text_TunnelManiacTunnelDefeated:
# 590 "data//maps/LavaridgeSauna/scripts.pory"
    .string "Wait a second…\l"
# 591 "data//maps/LavaridgeSauna/scripts.pory"
    .string "Did you say something about a tunnel?$"
# 592 "data//maps/LavaridgeSauna/scripts.pory"

# 593 "data//maps/LavaridgeSauna/scripts.pory"
LavaridgeSauna_Text_TunnelManiacMetDefeated:
# 594 "data//maps/LavaridgeSauna/scripts.pory"
    .string "Oh,\l"
# 595 "data//maps/LavaridgeSauna/scripts.pory"
    .string "It's you again.$"

LavaridgeSauna_OnResume_Text_0:
# 28 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Excuse me, but I've gotten several\n"
	.string "reports that you're disturbing other\l"
	.string "guests.\p"
	.string "I'm going to have to ask you to leave\n"
	.string "now.$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_0:
# 115 "data//maps/LavaridgeSauna/scripts.pory"
	.string "TUNNEL MANIAC: Ah, you're back.\p"
	.string "Did you bring any digging POKéMON to\n"
	.string "help dig the tunnel?$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_1:
# 119 "data//maps/LavaridgeSauna/scripts.pory"
	.string "TUNNEL MANIAC: I think I can complete\n"
	.string "the LAVARBOR TUNNEL if I have a\l"
	.string "reliable crew.\p"
	.string "Did you bring any digging POKéMON to\n"
	.string "help dig the tunnel?$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_2:
# 132 "data//maps/LavaridgeSauna/scripts.pory"
	.string "That's your last POKéMON…\p"
	.string "If this POKéMON joins the tunnel crew\n"
	.string "right now, you'll be defenseless!\p"
	.string "But I won't be able to work on the\n"
	.string "tunnel without POKéMON…\p"
	.string "Well, it's fine with me!\n"
	.string "I'll just keep enjoying the sauna!$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_3:
# 147 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Hmm…\l"
	.string "This is a digging POKéMON!\p"
	.string "But it will be hard work…\p"
	.string "I doubt your {STR_VAR_1} will\n"
	.string "survive.\p"
	.string "Even if it does, the grueling labor will\n"
	.string "change it for good…\p"
	.string "It won't ever want to come back.\p"
	.string "Are you sure you want {STR_VAR_1}\n"
	.string "to work on the LAVARBOR TUNNEL?$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_4:
# 169 "data//maps/LavaridgeSauna/scripts.pory"
	.string "{PLAYER} handed over {STR_VAR_1}\nto the TUNNEL MANIAC.$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_5:
# 180 "data//maps/LavaridgeSauna/scripts.pory"
	.string "no$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_6:
# 186 "data//maps/LavaridgeSauna/scripts.pory"
	.string "one$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_7:
# 187 "data//maps/LavaridgeSauna/scripts.pory"
	.string "14$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_8:
# 189 "data//maps/LavaridgeSauna/scripts.pory"
	.string "two$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_9:
# 190 "data//maps/LavaridgeSauna/scripts.pory"
	.string "13$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_10:
# 192 "data//maps/LavaridgeSauna/scripts.pory"
	.string "three$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_11:
# 193 "data//maps/LavaridgeSauna/scripts.pory"
	.string "12$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_12:
# 195 "data//maps/LavaridgeSauna/scripts.pory"
	.string "four$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_13:
# 196 "data//maps/LavaridgeSauna/scripts.pory"
	.string "11$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_14:
# 198 "data//maps/LavaridgeSauna/scripts.pory"
	.string "five$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_15:
# 199 "data//maps/LavaridgeSauna/scripts.pory"
	.string "10$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_16:
# 201 "data//maps/LavaridgeSauna/scripts.pory"
	.string "six$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_17:
# 202 "data//maps/LavaridgeSauna/scripts.pory"
	.string "nine$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_18:
# 204 "data//maps/LavaridgeSauna/scripts.pory"
	.string "seven$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_19:
# 205 "data//maps/LavaridgeSauna/scripts.pory"
	.string "eight$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_20:
# 228 "data//maps/LavaridgeSauna/scripts.pory"
	.string "15$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_21:
# 235 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Ah!\l"
	.string "This is excellent!\p"
	.string "To be completely honest, I didn't really\n"
	.string "expect to have to go back to work.\p"
	.string "But you've brought me 15 digging\n"
	.string "POKéMON!\p"
	.string "That means we can start work on\n"
	.string "finishing the LAVARBOR TUNNEL.$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_22:
# 241 "data//maps/LavaridgeSauna/scripts.pory"
	.string "… … … … … … … … … … …$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_23:
# 246 "data//maps/LavaridgeSauna/scripts.pory"
	.string "What?\p"
	.string "I can't start immediately,\l"
	.string "I have to finish my sauna session!$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_24:
# 250 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Ah yes, it will be difficult, but\n"
	.string "{STR_VAR_1}'s help will surely speed\l"
	.string "things up.\p"
	.string "In total, you've volunteered\n"
	.string "{STR_VAR_2} digging POKéMON for the\l"
	.string "tunnel crew.\p"
	.string "That means we still need\n"
	.string "{STR_VAR_3} more to join the team\l"
	.string "before we can start working.\p"
	.string "But you seem reliable and motivated!\l"
	.string "Unlike my boys…\p"
	.string "So I'm sure you'll be back with more\n"
	.string "POKéMON soon enough.$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_25:
# 254 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Do you have any more POKéMON to\n"
	.string "volunteer for the crew right now?$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_26:
# 259 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Well when you do, you know where to find\n"
	.string "me!$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_27:
# 264 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Right, then.\n"
	.string "I don't blame you.\p"
	.string "Digging that tunnel will be very\n"
	.string "grueling work.$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_28:
# 269 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Oh, you don't want to volunteer any\n"
	.string "POKéMON for the tunnel crew right now?\p"
	.string "Well, I won't be able to work on the\n"
	.string "tunnel without POKéMON…\p"
	.string "So I'll just keep enjoying the sauna!$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_29:
# 274 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Hmm…\l"
	.string "This is not a digging POKéMON…\p"
	.string "Digging POKéMON are the only POKéMON\n"
	.string "I use, because they're so hardy!\p"
	.string "Completing the LAVARBOR TUNNEL will be\n"
	.string "brutal work…\p"
	.string "To dig this tunnel, we'll need none but\n"
	.string "the best digging POKéMON.$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_30:
# 282 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Well, I won't be able to work on the\n"
	.string "tunnel without POKéMON…\p"
	.string "It's fine with me!\n"
	.string "I'll just keep enjoying the sauna!$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_31:
# 290 "data//maps/LavaridgeSauna/scripts.pory"
	.string "They used to call me the\n"
	.string "TUNNEL MANIAC.\p"
	.string "But these days I've left the tunneling\n"
	.string "to my two boys in FALLARBOR.$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_32:
# 297 "data//maps/LavaridgeSauna/scripts.pory"
	.string "… … … … … … … …$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_33:
# 305 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Hey! You're blocking the warm air!\p"
	.string "It's creating a cold pocket!$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_34:
# 307 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Huh?\n"
	.string "Some kid?\p"
	.string "You're blocking the warm air!$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_35:
# 309 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Get outta my way!\p"
	.string "You're bringing in a draft!$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_36:
# 324 "data//maps/LavaridgeSauna/scripts.pory"
	.string "You say you're here looking for someone\n"
	.string "who can complete the LAVARBOR TUNNEL?\p"
	.string "Well, they used to call me the TUNNEL\n"
	.string "MANIAC.\p"
	.string "I was originally supposed to lead the\n"
	.string "project, but our funding fell through.\p"
	.string "Then it came time for me to retire, so\n"
	.string "I left the digging to my two sons in\l"
	.string "FALLARBOR…\p"
	.string "Though they seem more interested in\n"
	.string "digging for fossils…\p"
	.string "… … … … … … … …\p"
	.string "If I could visit them more often, maybe\n"
	.string "I could inspire them to use their\l"
	.string "talents for something more productive…\p"
	.string "But since we can't rely on outside\n"
	.string "funding to complete the tunnel,\l"
	.string "I'll need quite a bit of help.\p"
	.string "If you bring me 15 digging POKéMON, and\n"
	.string "give us enough time, I think I may be\l"
	.string "able to make some progress.$"

LavaridgeSauna_EventScript_FindTunnelManiac_Text_37:
# 399 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Excuse me…\p"
	.string "I've gotten several reports that you're\n"
	.string "disturbing other guests.\p"
	.string "I'm going to have to ask you to leave\n"
	.string "the sauna now.$"

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_Text_0:
# 439 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Hmm…\l"
	.string "This is a digging POKéMON!\p"
	.string "But once it's immersed in the tunnel\n"
	.string "lifestyle, it won't ever come back.\p"
	.string "Are you sure you want {STR_VAR_1}\n"
	.string "to work on the LAVARBOR TUNNEL?$"

LavaridgeSauna_EventScript_GiveAnotherDiggingMon_Text_1:
# 538 "data//maps/LavaridgeSauna/scripts.pory"
	.string "Ah yes, it will be tough, but\n"
	.string "{STR_VAR_1}'s help will surely speed\l"
	.string "things up.\p"
	.string "In total, you've volunteered\n"
	.string "{STR_VAR_2} digging POKéMON for the\l"
	.string "tunnel crew.\p"
	.string "That means we still need\n"
	.string "{STR_VAR_3} more to join the team\l"
	.string "before we can start working.$"
