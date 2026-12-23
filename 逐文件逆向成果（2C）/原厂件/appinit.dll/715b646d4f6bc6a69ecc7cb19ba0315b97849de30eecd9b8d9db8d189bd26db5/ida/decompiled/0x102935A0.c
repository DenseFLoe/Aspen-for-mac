int __stdcall sub_102935A0(LPCSTR lpFileName)
{
  char v2[4]; // [esp+4h] [ebp-10h] BYREF
  char SubStr[4]; // [esp+8h] [ebp-Ch] BYREF
  int v4; // [esp+Ch] [ebp-8h]

  *(_DWORD *)SubStr = -481111581;
  v4 = -87902994;
  sub_1027BF70((unsigned __int8 *)SubStr, nullptr, nullptr, 0);
  if ( sub_10293760(lpFileName, SubStr) != 0 )
    return 1;
  *(_DWORD *)v2 = -1637949981;
  *(_DWORD *)SubStr = -1450774709;
  v4 = 2027540146;
  sub_1027BF70((unsigned __int8 *)v2, nullptr, nullptr, 0);
  if ( sub_10293760(lpFileName, v2) != 0 )
    return 2;
  *(_DWORD *)v2 = -1637949981;
  *(_DWORD *)SubStr = 1002696522;
  v4 = 2111416413;
  sub_1027BF70((unsigned __int8 *)v2, nullptr, nullptr, 0);
  if ( sub_10293760(lpFileName, v2) != 0 )
    return 3;
  *(_DWORD *)v2 = 458300250;
  *(_DWORD *)SubStr = -1092413553;
  LOWORD(v4) = -26896;
  BYTE2(v4) = -39;
  sub_1027BF70((unsigned __int8 *)v2, nullptr, nullptr, 0);
  if ( sub_10293760(lpFileName, v2) != 0 )
    return 4;
  *(_DWORD *)v2 = -1637949981;
  *(_DWORD *)SubStr = 94170932;
  v4 = 601442513;
  sub_1027BF70((unsigned __int8 *)v2, nullptr, nullptr, 0);
  if ( sub_10293760(lpFileName, v2) != 0 )
    return 5;
  *(_DWORD *)v2 = -464460860;
  *(_DWORD *)SubStr = 558264651;
  LOWORD(v4) = 2905;
  sub_1027BF70((unsigned __int8 *)v2, nullptr, nullptr, 0);
  return (sub_10293760(lpFileName, v2) != 0) + 6;
}
