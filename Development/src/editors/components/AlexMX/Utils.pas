unit Utils;

interface

function AnsiStringToWideStringCP(const AString: AnsiString; const CP:  Cardinal): WideString;
function WideStringToAnsiStringCP(const AWString: WideString; const CP: Cardinal): AnsiString;

implementation

uses Windows, SysUtils;

 function AnsiStringToWideStringCP(const AString: AnsiString; const CP:  Cardinal): WideString;
var
  Len: Integer;
begin
  Len := MultiByteToWideChar(CP, 0, PAnsiChar(AString), Length(AString), nil, 0);
  SetLength(Result, Len);
  if Len > 0 then
  begin
    Len := MultiByteToWideChar(CP, 0, PAnsiChar(AString), Length(AString),
      PWideChar(Result), Len);
    if Len = 0 then Abort;
  end;
end;


function WideStringToAnsiStringCP(const AWString: WideString; const CP: Cardinal): AnsiString;
var
  Len: Integer;
  lpUseDef: Boolean;
begin
  lpUseDef := False;
  Len := WideCharToMultiByte(CP, 0, PWideChar(AWString),
    Length(AWString), nil, 0, nil, @lpUseDef);
  Result := '';
  SetLength(Result, Len);
  if Len > 0 then
  begin
    Len := WideCharToMultiByte(CP, 0, PWideChar(AWString),
      Length(AWString), PAnsiChar(Result), Len, nil, @lpUseDef);
    if Len = 0 then Abort;
  end;
end;
end.
