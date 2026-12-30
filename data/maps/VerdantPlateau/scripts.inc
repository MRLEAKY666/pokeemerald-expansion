# 1 "data//maps/VerdantPlateau/scripts.pory"

# 2 "data//maps/VerdantPlateau/scripts.pory"
.set LOCALID_TEAMLEADER, 1
# 3 "data//maps/VerdantPlateau/scripts.pory"

# 4 "data//maps/VerdantPlateau/scripts.pory"

# 5 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_MapScripts::
# 6 "data//maps/VerdantPlateau/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, VerdantPlateau_OnLoad
# 7 "data//maps/VerdantPlateau/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VerdantPlateau_OnFrame
# 8 "data//maps/VerdantPlateau/scripts.pory"
	.byte 0
# 9 "data//maps/VerdantPlateau/scripts.pory"

# 10 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_OnLoad:
# 11 "data//maps/VerdantPlateau/scripts.pory"
	call_if_eq VAR_TIME_OF_DAY, 2, VerdantPlateau_EventScript_SetSun
# 12 "data//maps/VerdantPlateau/scripts.pory"
	call_if_eq VAR_TIME_OF_DAY, 3, VerdantPlateau_EventScript_SetSun
# 13 "data//maps/VerdantPlateau/scripts.pory"
	call_if_eq VAR_TIME_OF_DAY, 4, VerdantPlateau_EventScript_SetSun
# 14 "data//maps/VerdantPlateau/scripts.pory"
	call_if_eq VAR_TIME_OF_DAY, 5, VerdantPlateau_EventScript_SetSun
# 15 "data//maps/VerdantPlateau/scripts.pory"
	call_if_unset FLAG_PLATEAU_LEADER_EVENT, VerdantPlateau_EventScript_SetupTeamLeaderGfxId
# 16 "data//maps/VerdantPlateau/scripts.pory"
	call VerdantPlateau_EventScript_SetupOWMons
# 17 "data//maps/VerdantPlateau/scripts.pory"
	end

VerdantPlateau_EventScript_SetupOWMons::
# 30 "data//maps/VerdantPlateau/scripts.pory"
	compare VAR_TIME_OF_DAY, 1
	goto_if_gt VerdantPlateau_EventScript_SetupOWMons_3
VerdantPlateau_EventScript_SetupOWMons_2:
# 70 "data//maps/VerdantPlateau/scripts.pory"
	generatedailyowmon 4
# 71 "data//maps/VerdantPlateau/scripts.pory"
	switch VAR_0x8007
# 72 "data//maps/VerdantPlateau/scripts.pory"
	case 0, VerdantPlateau_EventScript_SetupOWMons_14
# 76 "data//maps/VerdantPlateau/scripts.pory"
	case 1, VerdantPlateau_EventScript_SetupOWMons_15
# 80 "data//maps/VerdantPlateau/scripts.pory"
	case 2, VerdantPlateau_EventScript_SetupOWMons_16
# 84 "data//maps/VerdantPlateau/scripts.pory"
	case 3, VerdantPlateau_EventScript_SetupOWMons_17
VerdantPlateau_EventScript_SetupOWMons_12:
# 89 "data//maps/VerdantPlateau/scripts.pory"
	generatedailyowmon 4
# 90 "data//maps/VerdantPlateau/scripts.pory"
	switch VAR_0x8007
# 91 "data//maps/VerdantPlateau/scripts.pory"
	case 0, VerdantPlateau_EventScript_SetupOWMons_24
# 95 "data//maps/VerdantPlateau/scripts.pory"
	case 1, VerdantPlateau_EventScript_SetupOWMons_25
# 99 "data//maps/VerdantPlateau/scripts.pory"
	case 2, VerdantPlateau_EventScript_SetupOWMons_26
# 103 "data//maps/VerdantPlateau/scripts.pory"
	case 3, VerdantPlateau_EventScript_SetupOWMons_27
	return

VerdantPlateau_EventScript_SetupOWMons_1:
# 31 "data//maps/VerdantPlateau/scripts.pory"
	generatedailyowmon 4
# 32 "data//maps/VerdantPlateau/scripts.pory"
	switch VAR_0x8007
# 33 "data//maps/VerdantPlateau/scripts.pory"
	case 0, VerdantPlateau_EventScript_SetupOWMons_8
# 37 "data//maps/VerdantPlateau/scripts.pory"
	case 1, VerdantPlateau_EventScript_SetupOWMons_9
# 41 "data//maps/VerdantPlateau/scripts.pory"
	case 2, VerdantPlateau_EventScript_SetupOWMons_10
# 45 "data//maps/VerdantPlateau/scripts.pory"
	case 3, VerdantPlateau_EventScript_SetupOWMons_11
VerdantPlateau_EventScript_SetupOWMons_6:
# 50 "data//maps/VerdantPlateau/scripts.pory"
	generatedailyowmon 4
# 51 "data//maps/VerdantPlateau/scripts.pory"
	switch VAR_0x8007
# 52 "data//maps/VerdantPlateau/scripts.pory"
	case 0, VerdantPlateau_EventScript_SetupOWMons_19
# 56 "data//maps/VerdantPlateau/scripts.pory"
	case 1, VerdantPlateau_EventScript_SetupOWMons_20
# 60 "data//maps/VerdantPlateau/scripts.pory"
	case 2, VerdantPlateau_EventScript_SetupOWMons_21
# 64 "data//maps/VerdantPlateau/scripts.pory"
	case 3, VerdantPlateau_EventScript_SetupOWMons_22
	return

VerdantPlateau_EventScript_SetupOWMons_3:
# 30 "data//maps/VerdantPlateau/scripts.pory"
	compare VAR_TIME_OF_DAY, 5
	goto_if_le VerdantPlateau_EventScript_SetupOWMons_1
	goto VerdantPlateau_EventScript_SetupOWMons_2

VerdantPlateau_EventScript_SetupOWMons_8:
# 33 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( IVYSAUR )
# 34 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_1, VAR_TEMP_5
# 35 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_IVYSAUR
# 36 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_3, 2
	goto VerdantPlateau_EventScript_SetupOWMons_6

VerdantPlateau_EventScript_SetupOWMons_9:
# 37 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( LILLIGANT_HISUI )
# 38 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_1, VAR_TEMP_5
# 39 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_LILLIGANT_HISUI
# 40 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_3, 0
	goto VerdantPlateau_EventScript_SetupOWMons_6

VerdantPlateau_EventScript_SetupOWMons_10:
# 41 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( SCOVILLAIN )
# 42 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_1, VAR_TEMP_5
# 43 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_SCOVILLAIN
# 44 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_3, 0
	goto VerdantPlateau_EventScript_SetupOWMons_6

VerdantPlateau_EventScript_SetupOWMons_11:
# 45 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( ESPEON )
# 46 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_1, VAR_TEMP_5
# 47 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_ESPEON
# 48 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_3, 2
	goto VerdantPlateau_EventScript_SetupOWMons_6

VerdantPlateau_EventScript_SetupOWMons_14:
# 72 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( SYLVEON )
# 73 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_1, VAR_TEMP_5
# 74 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_SYLVEON
# 75 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_3, 2
	goto VerdantPlateau_EventScript_SetupOWMons_12

VerdantPlateau_EventScript_SetupOWMons_15:
# 76 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( WHIMSICOTT )
# 77 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_1, VAR_TEMP_5
# 78 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_WHIMSICOTT
# 79 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_3, 2
	goto VerdantPlateau_EventScript_SetupOWMons_12

VerdantPlateau_EventScript_SetupOWMons_16:
# 80 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( TOGETIC )
# 81 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_1, VAR_TEMP_5
# 82 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_TOGETIC
# 83 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_3, 2
	goto VerdantPlateau_EventScript_SetupOWMons_12

VerdantPlateau_EventScript_SetupOWMons_17:
# 84 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( UMBREON )
# 85 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_1, VAR_TEMP_5
# 86 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_UMBREON
# 87 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_3, 0
	goto VerdantPlateau_EventScript_SetupOWMons_12

VerdantPlateau_EventScript_SetupOWMons_19:
# 52 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( LILLIGANT_HISUI )
# 53 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_2, VAR_TEMP_5
# 54 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_2, SPECIES_LILLIGANT_HISUI
# 55 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_4, 0
	return

VerdantPlateau_EventScript_SetupOWMons_20:
# 56 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( SCOVILLAIN )
# 57 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_2, VAR_TEMP_5
# 58 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_2, SPECIES_SCOVILLAIN
# 59 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_4, 0
	return

VerdantPlateau_EventScript_SetupOWMons_21:
# 60 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( WHIMSICOTT )
# 61 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_2, VAR_TEMP_5
# 62 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_2, SPECIES_WHIMSICOTT
# 63 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_4, 2
	return

VerdantPlateau_EventScript_SetupOWMons_22:
# 64 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( CHERRIM )
# 65 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_2, VAR_TEMP_5
# 66 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_2, SPECIES_CHERRIM
	return

VerdantPlateau_EventScript_SetupOWMons_24:
# 91 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( WHIMSICOTT )
# 92 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_2, VAR_TEMP_5
# 93 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_2, SPECIES_WHIMSICOTT
# 94 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_4, 0
	return

VerdantPlateau_EventScript_SetupOWMons_25:
# 95 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( RIBOMBEE )
# 96 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_2, VAR_TEMP_5
# 97 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_2, SPECIES_RIBOMBEE
# 98 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_4, 2
	return

VerdantPlateau_EventScript_SetupOWMons_26:
# 99 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( CLEFABLE )
# 100 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_2, VAR_TEMP_5
# 101 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_2, SPECIES_CLEFABLE
# 102 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_4, 1
	return

VerdantPlateau_EventScript_SetupOWMons_27:
# 103 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_5, OBJ_EVENT_GFX_SPECIES ( AZUMARILL )
# 104 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_2, VAR_TEMP_5
# 105 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_2, SPECIES_AZUMARILL
# 106 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_TEMP_4, 1
	return


# 111 "data//maps/VerdantPlateau/scripts.pory"

# 112 "data//maps/VerdantPlateau/scripts.pory"

# 113 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_DefeatedWildMon::
# 114 "data//maps/VerdantPlateau/scripts.pory"
    goto Common_EventScript_RemoveStaticPokemon
# 115 "data//maps/VerdantPlateau/scripts.pory"
	release
# 116 "data//maps/VerdantPlateau/scripts.pory"
	end
# 117 "data//maps/VerdantPlateau/scripts.pory"

# 118 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_RanWildMon::
# 119 "data//maps/VerdantPlateau/scripts.pory"
	goto Common_EventScript_WildMonFled
# 120 "data//maps/VerdantPlateau/scripts.pory"
	release
# 121 "data//maps/VerdantPlateau/scripts.pory"
	end
# 122 "data//maps/VerdantPlateau/scripts.pory"

# 123 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_SetSun::
# 124 "data//maps/VerdantPlateau/scripts.pory"
	setweather WEATHER_SUNNY_CLOUDS
# 125 "data//maps/VerdantPlateau/scripts.pory"
	doweather
# 126 "data//maps/VerdantPlateau/scripts.pory"
	return
# 127 "data//maps/VerdantPlateau/scripts.pory"

# 128 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_SetSunOnFrame::
# 129 "data//maps/VerdantPlateau/scripts.pory"
	addvar VAR_TIME_OF_DAY, 1
# 130 "data//maps/VerdantPlateau/scripts.pory"
	setweather WEATHER_SUNNY_CLOUDS
# 131 "data//maps/VerdantPlateau/scripts.pory"
	doweather
# 132 "data//maps/VerdantPlateau/scripts.pory"
	return
# 133 "data//maps/VerdantPlateau/scripts.pory"

# 134 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_ClearSun::
# 135 "data//maps/VerdantPlateau/scripts.pory"
	setweather WEATHER_NONE
# 136 "data//maps/VerdantPlateau/scripts.pory"
	doweather
# 137 "data//maps/VerdantPlateau/scripts.pory"
	return
# 138 "data//maps/VerdantPlateau/scripts.pory"

# 139 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_SetupTeamLeaderGfxId::
# 140 "data//maps/VerdantPlateau/scripts.pory"
	call_if_set FLAG_HIDE_PLATEAU_LEADER, VerdantPlateau_EventScript_ShowPlateauLeader
# 141 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_le VAR_TIME_OF_DAY, 1, VerdantPlateau_EventScript_ShowArchie
# 142 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_le VAR_TIME_OF_DAY, 5, VerdantPlateau_EventScript_ShowMaxie
# 143 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_ge VAR_TIME_OF_DAY, 6, VerdantPlateau_EventScript_ShowArchie
# 144 "data//maps/VerdantPlateau/scripts.pory"
	return
# 145 "data//maps/VerdantPlateau/scripts.pory"

# 146 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_ShowPlateauLeader::
# 147 "data//maps/VerdantPlateau/scripts.pory"
	clearflag FLAG_HIDE_PLATEAU_LEADER
# 148 "data//maps/VerdantPlateau/scripts.pory"
	return
# 149 "data//maps/VerdantPlateau/scripts.pory"

# 150 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_ShowMaxie::
# 151 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MAXIE
# 152 "data//maps/VerdantPlateau/scripts.pory"
	call_if_eq VAR_TIME_OF_DAY, 2, VerdantPlateau_EventScript_IncrementTimeOfDay
# 153 "data//maps/VerdantPlateau/scripts.pory"
	call_if_eq VAR_TIME_OF_DAY, 4, VerdantPlateau_EventScript_IncrementTimeOfDay
# 154 "data//maps/VerdantPlateau/scripts.pory"
	return
# 155 "data//maps/VerdantPlateau/scripts.pory"

# 156 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_ShowArchie::
# 157 "data//maps/VerdantPlateau/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ARCHIE
# 158 "data//maps/VerdantPlateau/scripts.pory"
	call_if_eq VAR_TIME_OF_DAY, 0, VerdantPlateau_EventScript_IncrementTimeOfDay
# 159 "data//maps/VerdantPlateau/scripts.pory"
	call_if_eq VAR_TIME_OF_DAY, 6, VerdantPlateau_EventScript_IncrementTimeOfDay
# 160 "data//maps/VerdantPlateau/scripts.pory"
	return
# 161 "data//maps/VerdantPlateau/scripts.pory"

# 162 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_IncrementTimeOfDay::
# 163 "data//maps/VerdantPlateau/scripts.pory"
	addvar VAR_TIME_OF_DAY, 1
# 164 "data//maps/VerdantPlateau/scripts.pory"
	return
# 165 "data//maps/VerdantPlateau/scripts.pory"

# 166 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_OnFrame:
# 167 "data//maps/VerdantPlateau/scripts.pory"
	map_script_2 VAR_TIME_OF_DAY, 2, VerdantPlateau_EventScript_SwitchToDaytime
# 168 "data//maps/VerdantPlateau/scripts.pory"
	@ map_script_2 VAR_TIME_OF_DAY, 2, VerdantPlateau_EventScript_SetSunOnFrame
# 169 "data//maps/VerdantPlateau/scripts.pory"
	map_script_2 VAR_TIME_OF_DAY, 6, VerdantPlateau_EventScript_SwitchToNighttime
# 170 "data//maps/VerdantPlateau/scripts.pory"
	.2byte 0
# 171 "data//maps/VerdantPlateau/scripts.pory"

# 172 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_SwitchToDaytime::
# 173 "data//maps/VerdantPlateau/scripts.pory"
	@ goto VerdantPlateau_EventScript_SwitchToDaytimeNew
# 174 "data//maps/VerdantPlateau/scripts.pory"
	@ setflag FLAG_FORCE_LOAD_OFFSCREEN_OBJEV
# 175 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, VerdantPlateau_Movement_LeaderLeavesNormal
# 176 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 177 "data//maps/VerdantPlateau/scripts.pory"
	removeobject LOCALID_TEAMLEADER
# 178 "data//maps/VerdantPlateau/scripts.pory"
	setflag FLAG_HIDE_PLATEAU_LEADER
# 179 "data//maps/VerdantPlateau/scripts.pory"
	addvar VAR_TIME_OF_DAY, 1
# 180 "data//maps/VerdantPlateau/scripts.pory"
	call VerdantPlateau_EventScript_SetSun
# 181 "data//maps/VerdantPlateau/scripts.pory"
	@ clearflag FLAG_FORCE_LOAD_OFFSCREEN_OBJEV
# 182 "data//maps/VerdantPlateau/scripts.pory"
	releaseall
# 183 "data//maps/VerdantPlateau/scripts.pory"
	end
# 184 "data//maps/VerdantPlateau/scripts.pory"

# 185 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_SwitchToNighttime::
# 186 "data//maps/VerdantPlateau/scripts.pory"
	@ warpcontinuescript MAP_VERDANT_PLATEAU, 49, 4, VerdantPlateau_EventScript_SwitchToNighttimeNew
# 187 "data//maps/VerdantPlateau/scripts.pory"
	@ setflag FLAG_FORCE_LOAD_OFFSCREEN_OBJEV
# 188 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, VerdantPlateau_Movement_LeaderLeavesNormal
# 189 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 190 "data//maps/VerdantPlateau/scripts.pory"
	removeobject LOCALID_TEAMLEADER
# 191 "data//maps/VerdantPlateau/scripts.pory"
	setflag FLAG_HIDE_PLATEAU_LEADER
# 192 "data//maps/VerdantPlateau/scripts.pory"
	addvar VAR_TIME_OF_DAY, 1
# 193 "data//maps/VerdantPlateau/scripts.pory"
	call VerdantPlateau_EventScript_ClearSun
# 194 "data//maps/VerdantPlateau/scripts.pory"
	@ clearflag FLAG_FORCE_LOAD_OFFSCREEN_OBJEV
# 195 "data//maps/VerdantPlateau/scripts.pory"
	releaseall
# 196 "data//maps/VerdantPlateau/scripts.pory"
	end

VerdantPlateau_EventScript_SwitchToDaytimeNew::
# 201 "data//maps/VerdantPlateau/scripts.pory"
	lock
# 202 "data//maps/VerdantPlateau/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 203 "data//maps/VerdantPlateau/scripts.pory"
	waitbuttonpress
# 204 "data//maps/VerdantPlateau/scripts.pory"
	delay 10
# 206 "data//maps/VerdantPlateau/scripts.pory"
	getplayerxy VAR_TEMP_E, VAR_TEMP_F
# 207 "data//maps/VerdantPlateau/scripts.pory"
	special SpawnCameraObject
# 208 "data//maps/VerdantPlateau/scripts.pory"
	setobjectxy OBJ_EVENT_ID_CAMERA, 49, 4
# 209 "data//maps/VerdantPlateau/scripts.pory"
	special DrawWholeMapView
# 211 "data//maps/VerdantPlateau/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 213 "data//maps/VerdantPlateau/scripts.pory"
	waitbuttonpress
# 215 "data//maps/VerdantPlateau/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 216 "data//maps/VerdantPlateau/scripts.pory"
	waitbuttonpress
# 217 "data//maps/VerdantPlateau/scripts.pory"
	delay 10
# 219 "data//maps/VerdantPlateau/scripts.pory"
	setobjectxy OBJ_EVENT_ID_CAMERA, VAR_TEMP_E, VAR_TEMP_F
# 220 "data//maps/VerdantPlateau/scripts.pory"
	special DrawWholeMapView
# 221 "data//maps/VerdantPlateau/scripts.pory"
	special RemoveCameraObject
# 222 "data//maps/VerdantPlateau/scripts.pory"
	removeobject LOCALID_TEAMLEADER
# 223 "data//maps/VerdantPlateau/scripts.pory"
	setflag FLAG_HIDE_PLATEAU_LEADER
# 224 "data//maps/VerdantPlateau/scripts.pory"
	addvar VAR_TIME_OF_DAY, 1
# 226 "data//maps/VerdantPlateau/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 227 "data//maps/VerdantPlateau/scripts.pory"
	call VerdantPlateau_EventScript_SetSun
# 228 "data//maps/VerdantPlateau/scripts.pory"
	releaseall
	end


VerdantPlateau_EventScript_SwitchToNighttimeNew::
# 233 "data//maps/VerdantPlateau/scripts.pory"
	waitstate
# 234 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_SetInvisible
# 238 "data//maps/VerdantPlateau/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 241 "data//maps/VerdantPlateau/scripts.pory"
	waitbuttonpress
# 243 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, VerdantPlateau_Movement_LeaderLeavesNormal
# 244 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement
# 246 "data//maps/VerdantPlateau/scripts.pory"
	waitbuttonpress
# 248 "data//maps/VerdantPlateau/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 250 "data//maps/VerdantPlateau/scripts.pory"
	delay 10
# 252 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_SetVisible
# 253 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement
# 254 "data//maps/VerdantPlateau/scripts.pory"
	setobjectxy LOCALID_PLAYER, VAR_TEMP_E, VAR_TEMP_F
# 258 "data//maps/VerdantPlateau/scripts.pory"
	removeobject LOCALID_TEAMLEADER
# 259 "data//maps/VerdantPlateau/scripts.pory"
	setflag FLAG_HIDE_PLATEAU_LEADER
# 260 "data//maps/VerdantPlateau/scripts.pory"
	addvar VAR_TIME_OF_DAY, 1
# 262 "data//maps/VerdantPlateau/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 263 "data//maps/VerdantPlateau/scripts.pory"
	call VerdantPlateau_EventScript_ClearSun
# 264 "data//maps/VerdantPlateau/scripts.pory"
	releaseall
	end


# 268 "data//maps/VerdantPlateau/scripts.pory"

# 269 "data//maps/VerdantPlateau/scripts.pory"

# 270 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_TeamLeaderX::
# 271 "data//maps/VerdantPlateau/scripts.pory"
	setflag FLAG_PLATEAU_LEADER_EVENT
# 272 "data//maps/VerdantPlateau/scripts.pory"
	@goto_if_eq VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MAXIE, VerdantPlateau_EventScript_Maxie
# 273 "data//maps/VerdantPlateau/scripts.pory"
	@goto_if_eq VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ARCHIE, VerdantPlateau_EventScript_Archie
# 274 "data//maps/VerdantPlateau/scripts.pory"
	end
# 275 "data//maps/VerdantPlateau/scripts.pory"

# 276 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_Maxie::
# 277 "data//maps/VerdantPlateau/scripts.pory"
	lock
# 278 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_ExclamationMark
# 279 "data//maps/VerdantPlateau/scripts.pory"
	playse SE_PIN
# 280 "data//maps/VerdantPlateau/scripts.pory"
	waitse
# 281 "data//maps/VerdantPlateau/scripts.pory"
	faceplayer
# 282 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie, MSGBOX_DEFAULT
# 283 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 284 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceUp
# 285 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 286 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 287 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie2, MSGBOX_DEFAULT 
# 288 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 289 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 290 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie3, MSGBOX_DEFAULT
# 291 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 292 "data//maps/VerdantPlateau/scripts.pory"
	delay 30
# 293 "data//maps/VerdantPlateau/scripts.pory"
	faceplayer
# 294 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 295 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie4, MSGBOX_DEFAULT
# 296 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 297 "data//maps/VerdantPlateau/scripts.pory"
	@ setflag FLAG_HIDE_PLATEAU_LEADER
# 298 "data//maps/VerdantPlateau/scripts.pory"
	switch VAR_FACING
# 299 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_WEST, VerdantPlateau_EventScript_MaxieLeavesWest
# 300 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_NORTH, VerdantPlateau_EventScript_MaxieLeavesNorth
# 301 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_EAST, VerdantPlateau_EventScript_MaxieLeavesEast
# 302 "data//maps/VerdantPlateau/scripts.pory"
	release
# 303 "data//maps/VerdantPlateau/scripts.pory"
	end
# 304 "data//maps/VerdantPlateau/scripts.pory"

# 305 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_MaxieLeavesWest::
# 306 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceUp
# 307 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 308 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 309 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceLeft
# 310 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 311 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 312 "data//maps/VerdantPlateau/scripts.pory"
	faceplayer
# 313 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 314 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie5, MSGBOX_DEFAULT
# 315 "data//maps/VerdantPlateau/scripts.pory"
	giveitem ITEM_SUN_STONE, 1
# 316 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_eq VAR_RESULT, 0, Common_EventScript_BagIsFull
# 317 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie6, MSGBOX_DEFAULT
# 318 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 319 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, VerdantPlateau_Movement_LeaderLeavesNormal
# 320 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 321 "data//maps/VerdantPlateau/scripts.pory"
	removeobject LOCALID_TEAMLEADER
# 322 "data//maps/VerdantPlateau/scripts.pory"
	@ setflag FLAG_HIDE_PLATEAU_LEADER
# 323 "data//maps/VerdantPlateau/scripts.pory"
	return
# 324 "data//maps/VerdantPlateau/scripts.pory"

# 325 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_MaxieLeavesEast::
# 326 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceUp
# 327 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 328 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 329 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceRight
# 330 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 331 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 332 "data//maps/VerdantPlateau/scripts.pory"
	faceplayer
# 333 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 334 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie5, MSGBOX_DEFAULT
# 335 "data//maps/VerdantPlateau/scripts.pory"
	giveitem ITEM_SUN_STONE, 1
# 336 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_eq VAR_RESULT, 0, Common_EventScript_BagIsFull
# 337 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie6, MSGBOX_DEFAULT
# 338 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 339 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, VerdantPlateau_Movement_LeaderLeavesNormal
# 340 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 341 "data//maps/VerdantPlateau/scripts.pory"
	removeobject LOCALID_TEAMLEADER
# 342 "data//maps/VerdantPlateau/scripts.pory"
	@ setflag FLAG_HIDE_PLATEAU_LEADER
# 343 "data//maps/VerdantPlateau/scripts.pory"
	return
# 344 "data//maps/VerdantPlateau/scripts.pory"

# 345 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_EventScript_MaxieLeavesNorth::
# 346 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceUp
# 347 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 348 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 349 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceLeft
# 350 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 351 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 352 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceRight
# 353 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 354 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 355 "data//maps/VerdantPlateau/scripts.pory"
	faceplayer
# 356 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 357 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie5, MSGBOX_DEFAULT
# 358 "data//maps/VerdantPlateau/scripts.pory"
	giveitem ITEM_SUN_STONE, 1
# 359 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_eq VAR_RESULT, 0, Common_EventScript_BagIsFull
# 360 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie6, MSGBOX_DEFAULT
# 361 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 362 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, VerdantPlateau_Movement_LeaderLeavesNorth
# 363 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 364 "data//maps/VerdantPlateau/scripts.pory"
	removeobject LOCALID_TEAMLEADER
# 365 "data//maps/VerdantPlateau/scripts.pory"
	@ setflag FLAG_HIDE_PLATEAU_LEADER
# 366 "data//maps/VerdantPlateau/scripts.pory"
	return

VerdantPlateau_EventScript_TeamLeader::
# 371 "data//maps/VerdantPlateau/scripts.pory"
	lock
# 372 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_ExclamationMark
# 373 "data//maps/VerdantPlateau/scripts.pory"
	playse SE_PIN
# 374 "data//maps/VerdantPlateau/scripts.pory"
	waitse
# 375 "data//maps/VerdantPlateau/scripts.pory"
	setflag FLAG_PLATEAU_LEADER_EVENT
# 376 "data//maps/VerdantPlateau/scripts.pory"
	switch VAR_FACING
# 377 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_NORTH, VerdantPlateau_EventScript_TeamLeader_3
# 378 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_SOUTH, VerdantPlateau_EventScript_TeamLeader_4
# 379 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_EAST, VerdantPlateau_EventScript_TeamLeader_5
# 380 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_WEST, VerdantPlateau_EventScript_TeamLeader_6
VerdantPlateau_EventScript_TeamLeader_1:
# 382 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement
# 383 "data//maps/VerdantPlateau/scripts.pory"
	compare VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ARCHIE
	goto_if_eq VerdantPlateau_EventScript_TeamLeader_8
# 387 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie, MSGBOX_DEFAULT
VerdantPlateau_EventScript_TeamLeader_7:
# 389 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 390 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceUp
# 391 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 392 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 393 "data//maps/VerdantPlateau/scripts.pory"
	compare VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ARCHIE
	goto_if_eq VerdantPlateau_EventScript_TeamLeader_12
# 399 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie2, MSGBOX_DEFAULT
VerdantPlateau_EventScript_TeamLeader_11:
# 401 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 402 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 403 "data//maps/VerdantPlateau/scripts.pory"
	compare VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ARCHIE
	goto_if_eq VerdantPlateau_EventScript_TeamLeader_16
# 410 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie3, MSGBOX_DEFAULT
VerdantPlateau_EventScript_TeamLeader_15:
# 412 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 413 "data//maps/VerdantPlateau/scripts.pory"
	delay 30
# 414 "data//maps/VerdantPlateau/scripts.pory"
	faceplayer
# 415 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 416 "data//maps/VerdantPlateau/scripts.pory"
	compare VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ARCHIE
	goto_if_eq VerdantPlateau_EventScript_TeamLeader_20
# 420 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie4, MSGBOX_DEFAULT
VerdantPlateau_EventScript_TeamLeader_19:
# 422 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 424 "data//maps/VerdantPlateau/scripts.pory"
	switch VAR_FACING
# 425 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_WEST, VerdantPlateau_EventScript_TeamLeader_25
# 433 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_NORTH, VerdantPlateau_EventScript_TeamLeader_26
# 444 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_EAST, VerdantPlateau_EventScript_TeamLeader_27
VerdantPlateau_EventScript_TeamLeader_23:
# 453 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 454 "data//maps/VerdantPlateau/scripts.pory"
	compare VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ARCHIE
	goto_if_eq VerdantPlateau_EventScript_TeamLeader_29
# 459 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie5, MSGBOX_DEFAULT
VerdantPlateau_EventScript_TeamLeader_28:
# 461 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 462 "data//maps/VerdantPlateau/scripts.pory"
	switch VAR_FACING
# 463 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_NORTH, VerdantPlateau_EventScript_TeamLeader_34
# 464 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_SOUTH, VerdantPlateau_EventScript_TeamLeader_35
# 465 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_EAST, VerdantPlateau_EventScript_TeamLeader_36
# 466 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_WEST, VerdantPlateau_EventScript_TeamLeader_37
VerdantPlateau_EventScript_TeamLeader_32:
# 468 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement
# 469 "data//maps/VerdantPlateau/scripts.pory"
	compare VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ARCHIE
	goto_if_eq VerdantPlateau_EventScript_TeamLeader_39
# 473 "data//maps/VerdantPlateau/scripts.pory"
	giveitem ITEM_SUN_STONE, 1
VerdantPlateau_EventScript_TeamLeader_38:
# 475 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_eq VAR_RESULT, 0, Common_EventScript_BagIsFull
# 476 "data//maps/VerdantPlateau/scripts.pory"
	compare VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ARCHIE
	goto_if_eq VerdantPlateau_EventScript_TeamLeader_43
# 480 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_Text_Maxie6, MSGBOX_DEFAULT
VerdantPlateau_EventScript_TeamLeader_42:
# 482 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 483 "data//maps/VerdantPlateau/scripts.pory"
	switch VAR_FACING
# 484 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_NORTH, VerdantPlateau_EventScript_TeamLeader_48
# 485 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_SOUTH, VerdantPlateau_EventScript_TeamLeader_49
# 486 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_EAST, VerdantPlateau_EventScript_TeamLeader_50
# 487 "data//maps/VerdantPlateau/scripts.pory"
	case DIR_WEST, VerdantPlateau_EventScript_TeamLeader_51
VerdantPlateau_EventScript_TeamLeader_46:
# 489 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 490 "data//maps/VerdantPlateau/scripts.pory"
	removeobject LOCALID_TEAMLEADER
# 491 "data//maps/VerdantPlateau/scripts.pory"
	release
	end

VerdantPlateau_EventScript_TeamLeader_3:
# 377 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceDown
	goto VerdantPlateau_EventScript_TeamLeader_1

VerdantPlateau_EventScript_TeamLeader_4:
# 378 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceUp
	goto VerdantPlateau_EventScript_TeamLeader_1

VerdantPlateau_EventScript_TeamLeader_5:
# 379 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceLeft
	goto VerdantPlateau_EventScript_TeamLeader_1

VerdantPlateau_EventScript_TeamLeader_6:
# 380 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceRight
	goto VerdantPlateau_EventScript_TeamLeader_1

VerdantPlateau_EventScript_TeamLeader_8:
# 384 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_EventScript_TeamLeader_Text_0, MSGBOX_DEFAULT
	goto VerdantPlateau_EventScript_TeamLeader_7

VerdantPlateau_EventScript_TeamLeader_12:
# 394 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_EventScript_TeamLeader_Text_1, MSGBOX_DEFAULT
	goto VerdantPlateau_EventScript_TeamLeader_11

VerdantPlateau_EventScript_TeamLeader_16:
# 404 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_EventScript_TeamLeader_Text_2, MSGBOX_DEFAULT
	goto VerdantPlateau_EventScript_TeamLeader_15

VerdantPlateau_EventScript_TeamLeader_20:
# 417 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_EventScript_TeamLeader_Text_3, MSGBOX_DEFAULT
	goto VerdantPlateau_EventScript_TeamLeader_19

VerdantPlateau_EventScript_TeamLeader_25:
# 426 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceUp
# 427 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 428 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 429 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceLeft
# 430 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 431 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 432 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_WalkInPlaceRight
	goto VerdantPlateau_EventScript_TeamLeader_23

VerdantPlateau_EventScript_TeamLeader_26:
# 434 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceUp
# 435 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 436 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 437 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceLeft
# 438 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 439 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 440 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceRight
# 441 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 442 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 443 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_WalkInPlaceDown
	goto VerdantPlateau_EventScript_TeamLeader_23

VerdantPlateau_EventScript_TeamLeader_27:
# 445 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceUp
# 446 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 447 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 448 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_FaceRight
# 449 "data//maps/VerdantPlateau/scripts.pory"
	waitmovement LOCALID_TEAMLEADER
# 450 "data//maps/VerdantPlateau/scripts.pory"
	delay 60
# 451 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_WalkInPlaceLeft
	goto VerdantPlateau_EventScript_TeamLeader_23

VerdantPlateau_EventScript_TeamLeader_29:
# 455 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_EventScript_TeamLeader_Text_4, MSGBOX_DEFAULT
	goto VerdantPlateau_EventScript_TeamLeader_28

VerdantPlateau_EventScript_TeamLeader_34:
# 463 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_WalkInPlaceDown
	goto VerdantPlateau_EventScript_TeamLeader_32

VerdantPlateau_EventScript_TeamLeader_35:
# 464 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_WalkInPlaceUp
	goto VerdantPlateau_EventScript_TeamLeader_32

VerdantPlateau_EventScript_TeamLeader_36:
# 465 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_WalkInPlaceLeft
	goto VerdantPlateau_EventScript_TeamLeader_32

VerdantPlateau_EventScript_TeamLeader_37:
# 466 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, Common_Movement_WalkInPlaceRight
	goto VerdantPlateau_EventScript_TeamLeader_32

VerdantPlateau_EventScript_TeamLeader_39:
# 470 "data//maps/VerdantPlateau/scripts.pory"
	giveitem ITEM_MOON_STONE, 1
	goto VerdantPlateau_EventScript_TeamLeader_38

VerdantPlateau_EventScript_TeamLeader_43:
# 477 "data//maps/VerdantPlateau/scripts.pory"
	msgbox VerdantPlateau_EventScript_TeamLeader_Text_5, MSGBOX_DEFAULT
	goto VerdantPlateau_EventScript_TeamLeader_42

VerdantPlateau_EventScript_TeamLeader_48:
# 484 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, VerdantPlateau_Movement_LeaderLeavesNorth
	goto VerdantPlateau_EventScript_TeamLeader_46

VerdantPlateau_EventScript_TeamLeader_49:
# 485 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, VerdantPlateau_Movement_LeaderLeavesNorth
	goto VerdantPlateau_EventScript_TeamLeader_46

VerdantPlateau_EventScript_TeamLeader_50:
# 486 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, VerdantPlateau_Movement_LeaderLeavesNormal
	goto VerdantPlateau_EventScript_TeamLeader_46

VerdantPlateau_EventScript_TeamLeader_51:
# 487 "data//maps/VerdantPlateau/scripts.pory"
	applymovement LOCALID_TEAMLEADER, VerdantPlateau_Movement_LeaderLeavesNormal
	goto VerdantPlateau_EventScript_TeamLeader_46


VerdantPlateau_EventScript_OWMon1::
# 496 "data//maps/VerdantPlateau/scripts.pory"
	lock
# 497 "data//maps/VerdantPlateau/scripts.pory"
	faceplayer
# 498 "data//maps/VerdantPlateau/scripts.pory"
	waitse
# 499 "data//maps/VerdantPlateau/scripts.pory"
	playmoncry VAR_TEMP_1, CRY_MODE_ENCOUNTER
# 500 "data//maps/VerdantPlateau/scripts.pory"
	createmon 1, 0, VAR_TEMP_1, 40, abilityNum = VAR_TEMP_3
# 501 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 502 "data//maps/VerdantPlateau/scripts.pory"
	delay 10
# 503 "data//maps/VerdantPlateau/scripts.pory"
	waitmoncry
# 504 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 505 "data//maps/VerdantPlateau/scripts.pory"
	setwildbossmon 1
# 506 "data//maps/VerdantPlateau/scripts.pory"
	setflag FLAG_SYS_CTRL_OBJ_DELETE
# 507 "data//maps/VerdantPlateau/scripts.pory"
	dowildbattle
# 508 "data//maps/VerdantPlateau/scripts.pory"
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
# 509 "data//maps/VerdantPlateau/scripts.pory"
	endwildbossmon
# 510 "data//maps/VerdantPlateau/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 511 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, VerdantPlateau_EventScript_DefeatedWildMon
# 512 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, VerdantPlateau_EventScript_RanWildMon
# 513 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, VerdantPlateau_EventScript_RanWildMon
# 514 "data//maps/VerdantPlateau/scripts.pory"
	release
	end


VerdantPlateau_EventScript_OWMon2::
# 519 "data//maps/VerdantPlateau/scripts.pory"
	lock
# 520 "data//maps/VerdantPlateau/scripts.pory"
	faceplayer
# 521 "data//maps/VerdantPlateau/scripts.pory"
	waitse
# 522 "data//maps/VerdantPlateau/scripts.pory"
	playmoncry VAR_TEMP_2, CRY_MODE_ENCOUNTER
# 523 "data//maps/VerdantPlateau/scripts.pory"
	createmon 1, 0, VAR_TEMP_2, 30, abilityNum = VAR_TEMP_4
# 524 "data//maps/VerdantPlateau/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_2
# 525 "data//maps/VerdantPlateau/scripts.pory"
	delay 10
# 526 "data//maps/VerdantPlateau/scripts.pory"
	waitmoncry
# 527 "data//maps/VerdantPlateau/scripts.pory"
	closemessage
# 528 "data//maps/VerdantPlateau/scripts.pory"
	setwildbossmon 1
# 529 "data//maps/VerdantPlateau/scripts.pory"
	setflag FLAG_SYS_CTRL_OBJ_DELETE
# 530 "data//maps/VerdantPlateau/scripts.pory"
	dowildbattle
# 531 "data//maps/VerdantPlateau/scripts.pory"
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
# 532 "data//maps/VerdantPlateau/scripts.pory"
	endwildbossmon
# 533 "data//maps/VerdantPlateau/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 534 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, VerdantPlateau_EventScript_DefeatedWildMon
# 535 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, VerdantPlateau_EventScript_RanWildMon
# 536 "data//maps/VerdantPlateau/scripts.pory"
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, VerdantPlateau_EventScript_RanWildMon
# 537 "data//maps/VerdantPlateau/scripts.pory"
	release
	end


# 541 "data//maps/VerdantPlateau/scripts.pory"

# 542 "data//maps/VerdantPlateau/scripts.pory"

# 543 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_Movement_LeaderLeavesNormal:
# 544 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 545 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 546 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 547 "data//maps/VerdantPlateau/scripts.pory"
	walk_left
# 548 "data//maps/VerdantPlateau/scripts.pory"
	walk_left
# 549 "data//maps/VerdantPlateau/scripts.pory"
	walk_left
# 550 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 551 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 552 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 553 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 554 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 555 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 556 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 557 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 558 "data//maps/VerdantPlateau/scripts.pory"
	delay_8
# 559 "data//maps/VerdantPlateau/scripts.pory"
	step_end
# 560 "data//maps/VerdantPlateau/scripts.pory"

# 561 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_Movement_LeaderLeavesNorth:
# 562 "data//maps/VerdantPlateau/scripts.pory"
	walk_left
# 563 "data//maps/VerdantPlateau/scripts.pory"
	walk_left
# 564 "data//maps/VerdantPlateau/scripts.pory"
	walk_left
# 565 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 566 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 567 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 568 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 569 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 570 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 571 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 572 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 573 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 574 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 575 "data//maps/VerdantPlateau/scripts.pory"
	walk_down
# 576 "data//maps/VerdantPlateau/scripts.pory"
	delay_8
# 577 "data//maps/VerdantPlateau/scripts.pory"
	step_end
# 578 "data//maps/VerdantPlateau/scripts.pory"

# 579 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_Text_Maxie:
# 580 "data//maps/VerdantPlateau/scripts.pory"
	.string "Hm?\p"
# 581 "data//maps/VerdantPlateau/scripts.pory"
	.string "My apologies, it's unusual to run into\n"
# 582 "data//maps/VerdantPlateau/scripts.pory"
	.string "another trainer up here.$"
# 583 "data//maps/VerdantPlateau/scripts.pory"

# 584 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_Text_Maxie2:
# 585 "data//maps/VerdantPlateau/scripts.pory"
	.string "From up here there is such a clear view\n"
# 586 "data//maps/VerdantPlateau/scripts.pory"
	.string "of the land extending all around us…\p"
# 587 "data//maps/VerdantPlateau/scripts.pory"
	.string "And the way the sunlight seems to burn\n"
# 588 "data//maps/VerdantPlateau/scripts.pory"
	.string "so bright…$" 
# 589 "data//maps/VerdantPlateau/scripts.pory"

# 590 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_Text_Maxie3:
# 591 "data//maps/VerdantPlateau/scripts.pory"
	.string "Can you imagine an entire region as\n"
# 592 "data//maps/VerdantPlateau/scripts.pory"
	.string "beautiful as this plateau?\p"
# 593 "data//maps/VerdantPlateau/scripts.pory"
	.string "What if the whole world could be this\n"
# 594 "data//maps/VerdantPlateau/scripts.pory"
	.string "brilliant?$"
# 595 "data//maps/VerdantPlateau/scripts.pory"

# 596 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_Text_Maxie4:
# 597 "data//maps/VerdantPlateau/scripts.pory"
	.string "That's the type of world I want to see.$"
# 598 "data//maps/VerdantPlateau/scripts.pory"

# 599 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_Text_Maxie5:
# 600 "data//maps/VerdantPlateau/scripts.pory"
	.string "And to that end, I must depart.\p"
# 601 "data//maps/VerdantPlateau/scripts.pory"
	.string "What was your name?\p"
# 602 "data//maps/VerdantPlateau/scripts.pory"
	.string "{PLAYER} is it?\p"
# 603 "data//maps/VerdantPlateau/scripts.pory"
	.string "Well {PLAYER}, maybe we'll cross paths again\n"
# 604 "data//maps/VerdantPlateau/scripts.pory"
	.string "someday.\p"
# 605 "data//maps/VerdantPlateau/scripts.pory"
	.string "I wonder if we'll be living in a new world\n"
# 606 "data//maps/VerdantPlateau/scripts.pory"
	.string "when that time comes…\p"
# 607 "data//maps/VerdantPlateau/scripts.pory"
	.string "Thank you for listening, {PLAYER}.\n"
# 608 "data//maps/VerdantPlateau/scripts.pory"
	.string "Take this as a parting gift.$"
# 609 "data//maps/VerdantPlateau/scripts.pory"

# 610 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_Text_Maxie6:
# 611 "data//maps/VerdantPlateau/scripts.pory"
	.string "Goodbye for now…$"
# 612 "data//maps/VerdantPlateau/scripts.pory"

# 613 "data//maps/VerdantPlateau/scripts.pory"
VerdantPlateau_Text_Archie:
# 614 "data//maps/VerdantPlateau/scripts.pory"
	.string "Talk to me again when I have my scripts\n"
# 615 "data//maps/VerdantPlateau/scripts.pory"
	.string "written!$"

VerdantPlateau_EventScript_TeamLeader_Text_0:
# 384 "data//maps/VerdantPlateau/scripts.pory"
	.string "Oh?\p"
	.string "Look at that…{PAUSE 20}\n"
	.string "another trainer all the way up here!$"

VerdantPlateau_EventScript_TeamLeader_Text_1:
# 394 "data//maps/VerdantPlateau/scripts.pory"
	.string "Gaze out on the vast expanse of\n"
	.string "wilderness that is central HOENN…\p"
	.string "Observe the great MT. CHIMNEY that\n"
	.string "created it looming over the horizon…\p"
	.string "It's certainly impressive, but it's also\n"
	.string "frightening.$"

VerdantPlateau_EventScript_TeamLeader_Text_2:
# 404 "data//maps/VerdantPlateau/scripts.pory"
	.string "It's right to be frightened.\p"
	.string "The fire in that mountain paved the way\n"
	.string "for human life…\p"
	.string "Lives that we've used to build our own\n"
	.string "monuments of fire;\p"
	.string "our wasteful technologies that ooze\n"
	.string "over the earth like lava in our quest\l"
	.string "for expansion…$"

VerdantPlateau_EventScript_TeamLeader_Text_3:
# 417 "data//maps/VerdantPlateau/scripts.pory"
	.string "But imagine…{PAUSE 20}{PAUSE 20}{PAUSE 20}\n"
	.string "Imagine if it could all be washed away.\p"
	.string "Imagine the vast sea\n"
	.string "of possibility…{PAUSE 20} …{PAUSE 20} …{PAUSE 20} …{PAUSE 20} …{PAUSE 20}$"

VerdantPlateau_EventScript_TeamLeader_Text_4:
# 455 "data//maps/VerdantPlateau/scripts.pory"
	.string "Ah shoot,\n"
	.string "but I got lost in my thoughts!\p"
	.string "I need to get going.\n"
	.string "Thanks for listening to my rambling, kid.\p"
	.string "You can have this as a parting gift.$"

VerdantPlateau_EventScript_TeamLeader_Text_5:
# 477 "data//maps/VerdantPlateau/scripts.pory"
	.string "Maybe I'll see you around again out\n"
	.string "there!\p"
	.string "But look alive, kid;\n"
	.string "things are about to get interesting!$"
