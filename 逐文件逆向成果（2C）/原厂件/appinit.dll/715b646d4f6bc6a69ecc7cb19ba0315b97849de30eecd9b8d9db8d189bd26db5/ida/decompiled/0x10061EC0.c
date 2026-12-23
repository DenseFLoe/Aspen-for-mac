__int16 __stdcall sub_10061EC0(int a1, int a2, int a3)
{
  int v4; // esi
  __int16 v5; // ax
  _WORD *v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // edi

  if ( a1 == 0 )
    return 16;
  v4 = sub_10097470(a1);
  v5 = *(_WORD *)(v4 + 24);
  v6 = (_WORD *)(v4 + 24);
  if ( v5 == 29251 )
  {
    *v6 = 29250;
    v6[3] = sub_1009E2A0(a1, a2, a3, 0);
    *v6 = 29251;
  }
  else
  {
    if ( v5 == 29250 )
      v6[3] = sub_1009E2A0(a1, a2, a3, 1);
    if ( *v6 != 29251 && *v6 != 29250 )
      return sub_100A5700(a1, a2, a3);
  }
  if ( (_WORD)a2 == 0 )
  {
    v7 = sub_10097C90(a1);
    v8 = sub_1009F750(v7, dword_1054E268);
    v9 = v8;
    if ( v8 == 0 )
      return 2;
    *v6 = -29251;
    sub_10097A60(v8, 1);
    sub_1009F7C0(v9);
    sub_1009B2A0(0);
  }
  return v6[3];
}
