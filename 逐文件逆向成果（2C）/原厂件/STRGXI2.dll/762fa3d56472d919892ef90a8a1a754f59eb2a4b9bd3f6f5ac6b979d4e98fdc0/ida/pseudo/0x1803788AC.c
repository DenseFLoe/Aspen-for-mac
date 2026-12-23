int __cdecl iswctype(wint_t C, wctype_t Type)
{
  WORD v4; // ax
  BOOL StringTypeW; // eax
  WORD v6; // cx
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+40h] [rbp+18h] BYREF

  SrcStr = C;
  if ( C == 0xFFFF )
    return 0;
  if ( C >= 0x100u )
  {
    StringTypeW = GetStringTypeW(1u, &SrcStr, 1, &CharType);
    v6 = 0;
    if ( StringTypeW )
      v6 = CharType;
    v4 = v6;
  }
  else
  {
    v4 = *((_WORD *)off_1804D71F8 + C);
  }
  return Type & v4;
}
