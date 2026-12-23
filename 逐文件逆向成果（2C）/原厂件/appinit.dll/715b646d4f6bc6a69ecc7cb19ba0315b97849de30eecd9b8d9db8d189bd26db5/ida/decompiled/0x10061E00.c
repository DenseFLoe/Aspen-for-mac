__int16 __stdcall sub_10061E00(int a1, int a2, int a3, int a4, int a5, int a6)
{
  __int16 result; // ax
  int v7; // esi
  __int16 v8; // ax
  _WORD *v9; // esi

  if ( a1 == 0 )
    return 16;
  v7 = sub_10097470(a1);
  v8 = *(_WORD *)(v7 + 24);
  v9 = (_WORD *)(v7 + 24);
  if ( v8 == 29251 )
  {
    *v9 = 29250;
    result = sub_1009D6A0(a1, a2, a3, a4, a5, a6);
    v9[3] = result;
    *v9 = 29251;
  }
  else if ( v8 == 29250 )
  {
    result = sub_1009D6A0(a1, a2, a3, a4, a5, a6);
    v9[3] = result;
  }
  else
  {
    return sub_100A0670(a1, a2, a3, a4, a5, a6);
  }
  return result;
}
