-- file:	UI_MP_MAIN.SCRIPT
-- description:	MP dialog with Join Game/Create Server/Options
-- created:	26.04.2005
-- author:	Serge Vynnychenko
-- mail:	narrator@gsc-game.kiev.ua
--
-- copyright 2005 GSC Game World

class "mp_main" (CUIScriptWnd)

function mp_main:__init(online_mode) super()
end

function mp_main:__finalize()

end


function mp_main:InitControls(online_mode)
end

function mp_main:UpdateControls()
end

function mp_main:InitCallBacks()
end

function mp_main:OnBtn_DirectIP()
end

function mp_main:OnDirectIP_yes()
end

function mp_main:OnCDKeyChanged()
	local cmdstr = ""
	tmp	= self.cdkey:GetText()

	if tmp=="" then
	 tmp = "clear"
	end

	cmdstr = "cdkey " .. tmp
	local console = get_console()
	console:execute(cmdstr)
end

function mp_main:OnPlayerNameChanged()
end

function mp_main:ChangeNickOperationResult(profile, descr)
end

function mp_main:OnBtn_SrvInfo()
end

function mp_main:OnGameModeChange()
end

function mp_main:OnFilterChange()
end

function mp_main:OnDemoSaveChange()
end

function mp_main:OnTabChange()
end

function mp_main:OnRadio_NetChanged()
end

function mp_main:OnBtn_Refresh()
end

function mp_main:OnBtn_RefreshQuick()
end

function mp_main:OnBtn_Calncel()
end

function mp_main:OnBtn_Create()
end

function mp_main:GatherServerData()
end

function mp_main:GoToProfileTab()
end

function mp_main:OnConnectError(err_code, descr)	
end

function mp_main:OnBtn_Join()
end

function mp_main:OnKeyboard(dik, keyboard_action)
end

function mp_main:Update()
end



function mp_main:OnBtn_CancelDownload()
end
