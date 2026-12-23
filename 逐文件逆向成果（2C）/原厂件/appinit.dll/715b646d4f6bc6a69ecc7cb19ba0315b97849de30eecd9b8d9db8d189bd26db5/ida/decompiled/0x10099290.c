__int16 __stdcall sub_10099290(int a1, int a2)
{
  _WORD *v2; // eax
  _WORD *v3; // esi
  __int16 result; // ax

  sub_10097470(a1);
  if ( a1 == 0 || a2 == 0 )
    return 16;
  v2 = (_WORD *)sub_10097470(a1);
  v3 = v2 + 12;
  if ( v2[12] != 29250 )
    return 2;
  v2[36] = 3;
  v2[15] = sub_100A8BC0(v2 + 12);
  *((_BYTE *)v3 + 10) = *(_BYTE *)(a2 + 8);
  v3[27] = *(_WORD *)a2;
  v3[28] = *(_WORD *)(a2 + 4);
  *((_BYTE *)v3 + 67) = *(_BYTE *)(a2 + 10);
  *((_BYTE *)v3 + 52) = *(_BYTE *)(a2 + 11);
  v3[32] = *(_WORD *)(a2 + 12);
  *((_BYTE *)v3 + 53) = *(_BYTE *)(a2 + 14);
  v3[24] = 2;
  result = sub_100A8BC0(v3);
  v3[3] = result;
  if ( result == 259 )
    return 274;
  else
    return (unsigned __int8)result;
}
