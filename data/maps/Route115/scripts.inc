Route115_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Route115_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, Route115_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route115_OnFrame
	.byte 0

Route115_OnFrame:
	map_script_2 VAR_ROUTE115_STATE, 1, Route115_EventScript_EndTraning
	.2byte 0
	
Route115_OnLoad:
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_ROUTE_115_WEST, AbnormalWeather_EventScript_PlaceTilesRoute115West
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_ROUTE_115_EAST, AbnormalWeather_EventScript_PlaceTilesRoute115East
	end

Route115_OnTransition:
	call_if_eq VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_HideMapNamePopup
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_ROUTE_115_WEST, AbnormalWeather_StartGroudonWeather
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_ROUTE_115_EAST, AbnormalWeather_StartGroudonWeather
	
	end

Route115_EventScript_Woman::
	msgbox Route115_Text_NeverKnowWhenCavePokemonWillAppear, MSGBOX_NPC
	end

Route115_EventScript_RouteSignRustboro::
	msgbox Route115_Text_RouteSignRustboro, MSGBOX_SIGN
	end

Route115_EventScript_MeteorFallsSign::
	msgbox Route115_Text_MeteorFallsSign, MSGBOX_SIGN
	end

Route115_EventScript_Timothy::
	trainerbattle_single TRAINER_TIMOTHY_1, Route115_Text_TimothyIntro, Route115_Text_TimothyDefeat, Route115_EventScript_RegisterTimothy
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route115_EventScript_RematchTimothy
	msgbox Route115_Text_TimothyPostBattle, MSGBOX_DEFAULT
	release
	end

Route115_EventScript_RegisterTimothy::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route115_Text_TimothyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_TIMOTHY_1
	release
	end

Route115_EventScript_RematchTimothy::
	trainerbattle_rematch TRAINER_TIMOTHY_1, Route115_Text_TimothyRematchIntro, Route115_Text_TimothyRematchDefeat
	msgbox Route115_Text_TimothyPostRematch, MSGBOX_AUTOCLOSE
	end

Route115_EventScript_Koichi::
	trainerbattle_single TRAINER_KOICHI, Route115_Text_KoichiIntro, Route115_Text_KoichiDefeat
	msgbox Route115_Text_KoichiPostBattle, MSGBOX_AUTOCLOSE
	end

Route115_EventScript_Nob::
	trainerbattle_single TRAINER_NOB_1, Route115_Text_NobIntro, Route115_Text_NobDefeat, Route115_EventScript_RegisterNob
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route115_EventScript_RematchNob
	msgbox Route115_Text_NobPostBattle, MSGBOX_DEFAULT
	release
	end

Route115_EventScript_RegisterNob::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route115_Text_NobRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_NOB_1
	release
	end

Route115_EventScript_RematchNob::
	trainerbattle_rematch TRAINER_NOB_1, Route115_Text_NobRematchIntro, Route115_Text_NobRematchDefeat
	msgbox Route115_Text_NobPostRematch, MSGBOX_AUTOCLOSE
	end

Route115_EventScript_Cyndy::
	trainerbattle_single TRAINER_CYNDY_1, Route115_Text_CyndyIntro, Route115_Text_CyndyDefeat, Route115_EventScript_RegisterCyndy
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route115_EventScript_RematchCyndy
	msgbox Route115_Text_CyndyPostBattle, MSGBOX_DEFAULT
	release
	end

Route115_EventScript_RegisterCyndy::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route115_Text_CyndyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_CYNDY_1
	release
	end

Route115_EventScript_RematchCyndy::
	trainerbattle_rematch TRAINER_CYNDY_1, Route115_Text_CyndyRematchIntro, Route115_Text_CyndyRematchDefeat
	msgbox Route115_Text_CyndyPostRematch, MSGBOX_AUTOCLOSE
	end

Route115_EventScript_Hector::
	trainerbattle_single TRAINER_HECTOR, Route115_Text_HectorIntro, Route115_Text_HectorDefeat
	msgbox Route115_Text_HectorPostBattle, MSGBOX_AUTOCLOSE
	end

Route115_EventScript_Kyra::
	trainerbattle_single TRAINER_KYRA, Route115_Text_KyraIntro, Route115_Text_KyraDefeat
	msgbox Route115_Text_KyraPostBattle, MSGBOX_AUTOCLOSE
	end

Route115_EventScript_Jaiden::
	trainerbattle_single TRAINER_JAIDEN, Route115_Text_JaidenIntro, Route115_Text_JaidenDefeat
	msgbox Route115_Text_JaidenPostBattle, MSGBOX_AUTOCLOSE
	end

Route115_EventScript_Alix::
	trainerbattle_single TRAINER_ALIX, Route115_Text_AlixIntro, Route115_Text_AlixDefeat
	msgbox Route115_Text_AlixPostBattle, MSGBOX_AUTOCLOSE
	end

Route115_EventScript_Helene::
	trainerbattle_single TRAINER_HELENE, Route115_Text_HeleneIntro, Route115_Text_HeleneDefeat
	msgbox Route115_Text_HelenePostBattle, MSGBOX_AUTOCLOSE
	end

Route115_EventScript_Marlene::
	trainerbattle_single TRAINER_MARLENE, Route115_Text_MarleneIntro, Route115_Text_MarleneDefeat
	msgbox Route115_Text_MarlenePostBattle, MSGBOX_AUTOCLOSE
	end

Route115_EventScript_Steven::
	lock
	faceplayer
	goto_if_set FLAG_TRAINED_ROCK_CLIMBING, Route115_EventScript_ClimbTrainig
	msgbox Route115_Text_ClimbingIntro, MSGBOX_AUTOCLOSE
	setflag FLAG_TRAINED_ROCK_CLIMBING
	checkpartycanlearnfieldmove FIELD_MOVE_ROCK_CLIMB
	goto_if_eq VAR_RESULT, PARTY_SIZE, Route115_EventScript_CantClimb
	msgbox Route115_Text_ClimbingTraining, MSGBOX_AUTOCLOSE
Route115_EventScript_RockClimbTrainig::
	applymovement LOCALID_PLAYER, Route115__Movement_Player
	applymovement LOCALID_ROUTE_115_STEVEN, Route115_Movement_Steven
	waitmovement 0
	release
	end

Route115_EventScript_EndTraning::
	msgbox Route115_Text_ClimbingTrained, MSGBOX_AUTOCLOSE
	setvar VAR_ROUTE115_STATE 2
	applymovement LOCALID_ROUTE_115_STEVEN, Route115_Movement_StevenLeave
	waitmovement 0
	removeobject LOCALID_ROUTE_115_STEVEN
	release
	end

Route115_EventScript_CantClimb::
	msgbox Route115_Text_CantClimb, MSGBOX_DEFAULT
	release
	end

Route115_EventScript_ClimbTrainig::
	msgbox Route115_Text_TryClimbing, MSGBOX_DEFAULT
	release
	end

Route115_Movement_Steven:
	walk_down
	walk_down
	face_player
	delay_16
	delay_16
	walk_up
	step_end

Route115_Movement_StevenLeave:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_down
	step_end

Route115__Movement_Player:
	walk_right
	delay_16
	walk_left
	walk_up
	delay_16
	face_down
	step_end

Route115_Text_NeverKnowWhenCavePokemonWillAppear:
	.string "Exploring a cave isn't like walking\n"
	.string "on a road.\p"
	.string "You never know when wild POKéMON will\n"
	.string "appear. It's full of suspense.$"

Route115_Text_RouteSignRustboro:
	.string "ROUTE 115\n"
	.string "{DOWN_ARROW} RUSTBORO CITY$"

Route115_Text_MeteorFallsSign:
	.string "METEOR FALLS\n"
	.string "FALLARBOR TOWN THROUGH HERE$"

Route115_Text_ClimbingIntro:
	.string "STEVEN: Hello {PLAYER}{KUN}, It's I STEVEN,\n"
	.string "funny meeting you here.\p"
	.string "You know mountains are one of the best\n"
	.string "places to look for rare stones, it is a\l"
	.string "hell of climb but with the right pokemon\l"
	.string "there is nothing to wory about.\p"
	.string "You se those rocks in the mountain wall,\n"
	.string "some pokemon can use them to climb it\l"
	.string "up and down.$"

Route115_Text_ClimbingTraining:
	.string "STEVEN: You do have the right partner\n"
	.string "for the job, let me teach you the gist\l"
	.string "of it.\p"
	.string "… … … … … …\n"
	.string "… … … … … …$"

Route115_Text_ClimbingTrained:
	.string "STEVEN: There you go, quite the veiw\n"
	.string "from up there don't you say.\p"
	.string "Nice meeting you {PLAYER}{KUN} until next time.$"

Route115_Text_CantClimb:
	.string "STEVEN: Looks like none of your pokemon\n"
	.string "can climb.\p"
	.string "If you bring me the right pokemon\n"
	.string "I can teach tou how to do it.$"

Route115_Text_TryClimbing:
	.string "STEVEN: Now go on and try getting up\n"
	.string "there, practice is important.$"
