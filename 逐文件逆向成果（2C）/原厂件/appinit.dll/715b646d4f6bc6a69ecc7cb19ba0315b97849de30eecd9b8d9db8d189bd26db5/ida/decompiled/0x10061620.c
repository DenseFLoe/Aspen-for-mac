__int16 __stdcall sub_10061620(int a1, __int16 a2)
{
  int v3; // eax
  __int16 v4; // cx
  _WORD *v5; // eax

  if ( a1 == 0 )
    return 16;
  v3 = sub_10097470(a1);
  v4 = *(_WORD *)(v3 + 24);
  v5 = (_WORD *)(v3 + 24);
  if ( v4 == 29250 || v4 == 29251 )
    *v5 = -29251;
  return sub_10096B70(a1, a2);
}
