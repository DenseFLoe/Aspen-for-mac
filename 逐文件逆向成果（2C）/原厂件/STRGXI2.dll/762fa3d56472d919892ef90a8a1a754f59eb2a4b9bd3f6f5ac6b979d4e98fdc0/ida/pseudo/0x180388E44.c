__int64 __fastcall getSystemCP(UINT a1)
{
  UINT OEMCP; // eax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  char v6; // [rsp+38h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v4, nullptr);
  dword_18054FEE0 = 0;
  switch ( a1 )
  {
    case 0xFFFFFFFE:
      dword_18054FEE0 = 1;
      OEMCP = GetOEMCP();
LABEL_5:
      a1 = OEMCP;
      break;
    case 0xFFFFFFFD:
      dword_18054FEE0 = 1;
      OEMCP = GetACP();
      goto LABEL_5;
    case 0xFFFFFFFC:
      dword_18054FEE0 = 1;
      a1 = *(_DWORD *)(v4 + 4);
      break;
    default:
      break;
  }
  if ( v6 != 0 )
    *(_DWORD *)(v5 + 200) &= ~2u;
  return a1;
}
