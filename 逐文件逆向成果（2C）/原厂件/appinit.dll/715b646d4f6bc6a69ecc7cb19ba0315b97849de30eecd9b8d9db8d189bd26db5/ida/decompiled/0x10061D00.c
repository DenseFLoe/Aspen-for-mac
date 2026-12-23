__int16 __stdcall sub_10061D00(void *a1)
{
  __int16 result; // ax
  int v2; // esi
  __int16 v3; // ax
  _WORD *v4; // esi

  if ( a1 == nullptr )
    return 16;
  v2 = sub_10097470(a1);
  v3 = *(_WORD *)(v2 + 24);
  v4 = (_WORD *)(v2 + 24);
  if ( v3 == 29251 )
  {
    *v4 = 29250;
    result = sub_1009DDB0(a1, 0);
    v4[3] = result;
    *v4 = 29251;
  }
  else if ( v3 == 29250 )
  {
    result = sub_1009DDB0(a1, 1);
    v4[3] = result;
  }
  else
  {
    return sub_1009E620(a1);
  }
  return result;
}
