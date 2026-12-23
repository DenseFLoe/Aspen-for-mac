__int16 __cdecl sub_100BA800(int a1, _BYTE *a2, _BYTE *a3)
{
  _BYTE *v3; // edi
  int v4; // eax
  __int16 result; // ax
  char v6; // al
  __int16 v7; // [esp+10h] [ebp-4h] BYREF

  v3 = (_BYTE *)sub_10097470(a1);
  if ( a2 == nullptr || a3 == nullptr )
    return 16;
  v4 = (unsigned __int16)(sub_100999B0(a1) - 9);
  if ( (unsigned __int16)v4 >= 0x40u )
  {
    if ( (*v3 & 1) != 0 )
      result = sub_1009B310(a1, v4, &v7);
    else
      result = sub_1009C9D0(a1, v4, 1u, (int)&v7);
    if ( result == 0 )
    {
      v6 = (unsigned __int8)v7 >> 4;
      *a2 = v7 & 0xF;
      *a3 = v6;
      return 0;
    }
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
    return 0;
  }
  return result;
}
