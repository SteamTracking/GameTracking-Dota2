

function OnStartTouch( trigger )
	local triggerName = thisEntity:GetName()
	--printf( "OnStartTouch - trigger \"%s\"", triggerName )

	local event = {}
	event["trigger_name"] = triggerName
	if trigger.activator ~= nil then
		event["activator_entindex"] = trigger.activator:GetEntityIndex()
	end
	if trigger.caller ~= nil then
		event["caller_entindex"] = trigger.caller:GetEntityIndex()
	end
	FireGameEvent( "trigger_start_touch", event )
end

--------------------------------------------------------------------------------

function OnEndTouch( trigger )
	local triggerName = thisEntity:GetName()
	--printf( "OnEndTouch - trigger \"%s\"", triggerName )
	
	local event = {}
	event["trigger_name"] = triggerName
	if trigger.activator ~= nil then
		event["activator_entindex"] = trigger.activator:GetEntityIndex()
	end
	if trigger.caller ~= nil then
		event["caller_entindex"] = trigger.caller:GetEntityIndex()
	end
	FireGameEvent( "trigger_end_touch", event )
end

--------------------------------------------------------------------------------
