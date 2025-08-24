// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Dcllmdelcore.pas' rev: 20.00

#ifndef DcllmdelcoreHPP
#define DcllmdelcoreHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmd_regelcore.hpp>	// Pascal unit
#include <Plmdelce.hpp>	// Pascal unit
#include <Plmdelpe.hpp>	// Pascal unit
#include <Plmdelformpers.hpp>	// Pascal unit
#include <Plmdelimglistedit.hpp>	// Pascal unit
#include <Plmdelimglisteditdlg.hpp>	// Pascal unit
#include <Plmdelitemcol.hpp>	// Pascal unit
#include <Plmdelitemsprop.hpp>	// Pascal unit
#include <Plmdelmenudsgn.hpp>	// Pascal unit
#include <Plmdelmlcapprop.hpp>	// Pascal unit
#include <Plmdelsectedit.hpp>	// Pascal unit
#include <Plmdelsectprop.hpp>	// Pascal unit
#include <Plmdelsoundmap.hpp>	// Pascal unit
#include <Plmdelstrpooledit.hpp>	// Pascal unit
#include <Plmdelstyleimageselect.hpp>	// Pascal unit
#include <Plmdelstylemanprop.hpp>	// Pascal unit
#include <Plmdelhtmleditordlg.hpp>	// Pascal unit
#include <Plmdelxitemcol.hpp>	// Pascal unit
#include <Plmdelxitemsprop.hpp>	// Pascal unit
#include <Plmdelxsectedit.hpp>	// Pascal unit
#include <Plmdelxsectprop.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Varutils.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Inifiles.hpp>	// Pascal unit
#include <Registry.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Syncobjs.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Multimon.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Dwmapi.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Helpintfs.hpp>	// Pascal unit
#include <Flatsb.hpp>	// Pascal unit
#include <Printers.hpp>	// Pascal unit
#include <Graphutil.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Clipbrd.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Proxies.hpp>	// Pascal unit
#include <Idemessages.hpp>	// Pascal unit
#include <Captioneddocktree.hpp>	// Pascal unit
#include <Tabs.hpp>	// Pascal unit
#include <Docktabset.hpp>	// Pascal unit
#include <Percentagedocktree.hpp>	// Pascal unit
#include <Comobj.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Extdlgs.hpp>	// Pascal unit
#include <Mapi.hpp>	// Pascal unit
#include <Extactns.hpp>	// Pascal unit
#include <Actnmenus.hpp>	// Pascal unit
#include <Actnman.hpp>	// Pascal unit
#include <Platformdefaultstyleactnctrls.hpp>	// Pascal unit
#include <Tabdock.hpp>	// Pascal unit
#include <Basedock.hpp>	// Pascal unit
#include <Deskutil.hpp>	// Pascal unit
#include <Deskform.hpp>	// Pascal unit
#include <Dockform.hpp>	// Pascal unit
#include <Msxmldom.hpp>	// Pascal unit
#include <Xmldom.hpp>	// Pascal unit
#include <Xmlintf.hpp>	// Pascal unit
#include <Toolsapi.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Axctrls.hpp>	// Pascal unit
#include <Appevnts.hpp>	// Pascal unit
#include <Treeintf.hpp>	// Pascal unit
#include <Toplevels.hpp>	// Pascal unit
#include <Widestrings.hpp>	// Pascal unit
#include <Stfilsys.hpp>	// Pascal unit
#include <Idehelp.hpp>	// Pascal unit
#include <Componentdesigner.hpp>	// Pascal unit
#include <Vcleditors.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Ansistrings.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdinictrl.hpp>	// Pascal unit
#include <Lmdshutils.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdzcompressunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elcrc32.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Elregutils.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdbuttonbase.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Eltools.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Elhook.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit
#include <Lmdhookcomponent.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Eltimers.hpp>	// Pascal unit
#include <Eltoolbar.hpp>	// Pascal unit
#include <Elmenubar.hpp>	// Pascal unit
#include <Elmenus.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elprocessutils.hpp>	// Pascal unit
#include <Elsbhook.hpp>	// Pascal unit
#include <Elsbctrl.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Eltopmost.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elscrollbar.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Elxtree.hpp>	// Pascal unit
#include <Lmdregexpr.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elcalc.hpp>	// Pascal unit
#include <Lmddateutils.hpp>	// Pascal unit
#include <Elclock.hpp>	// Pascal unit
#include <Elcalendar.hpp>	// Pascal unit
#include <Eldtpick.hpp>	// Pascal unit
#include <Elclrcmb.hpp>	// Pascal unit
#include <Elhotkey.hpp>	// Pascal unit
#include <Elinputdlg.hpp>	// Pascal unit
#include <Eloneinst.hpp>	// Pascal unit
#include <Elshellutils.hpp>	// Pascal unit
#include <Elfontlistbox.hpp>	// Pascal unit
#include <Elfontcombo.hpp>	// Pascal unit
#include <Eladvpanel.hpp>	// Pascal unit
#include <Elsidebar.hpp>	// Pascal unit
#include <Elsyshotkey.hpp>	// Pascal unit
#include <Eltray.hpp>	// Pascal unit
#include <Elverinfo.hpp>	// Pascal unit
#include <Elfolderdlg.hpp>	// Pascal unit
#include <Elhtmlhint.hpp>	// Pascal unit
#include <Pngimage.hpp>	// Pascal unit
#include <Lmdcont.hpp>	// Pascal unit
#include <Plmdactionsdata.hpp>	// Pascal unit
#include <Lmdformpersistent.hpp>	// Pascal unit
#include <Lmdextdialogs.hpp>	// Pascal unit
#include <Plmdstdlisteditordlg.hpp>	// Pascal unit
#include <Plmdextimagelisteditordlg.hpp>	// Pascal unit
#include <Plmddsgncpgetx.hpp>	// Pascal unit
#include <Toolwnds.hpp>	// Pascal unit
#include <Colnedit.hpp>	// Pascal unit
#include <Lmddatetime.hpp>	// Pascal unit
#include <Plmdcommon.hpp>	// Pascal unit
#include <Plmdcpgetbase.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Dcllmdelcore
{
//-- type declarations -------------------------------------------------------
//-- var, const, procedure ---------------------------------------------------

}	/* namespace Dcllmdelcore */
using namespace Dcllmdelcore;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// DcllmdelcoreHPP
