__int16 __stdcall sub_10061D70(int a1, int a2, int a3)
{
  __int16 result; // ax
  int v4; // esi
  __int16 v5; // ax
  _WORD *v6; // esi

  if ( a1 == 0 )
    return 16;
  v4 = sub_10097470(a1);
  v5 = *(_WORD *)(v4 + 24);
  v6 = (_WORD *)(v4 + 24);
  if ( v5 == 29251 )
  {
    *v6 = 29250;
    result = sub_1009D690(a1, a2, a3);
    v6[3] = result;
    *v6 = 29251;
  }
  else if ( v5 == 29250 )
  {
    result = sub_1009D690(a1, a2, a3);
    v6[3] = result;
  }
  else
  {
    return sub_1009F8D0(a1, a2, a3);
  }
  return result;
}
