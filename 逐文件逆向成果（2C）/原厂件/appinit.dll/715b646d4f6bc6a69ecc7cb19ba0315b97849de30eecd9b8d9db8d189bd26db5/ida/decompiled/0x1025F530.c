int __stdcall sub_1025F530(int a1, int a2, int a3, int a4)
{
  int v4; // eax
  int v5; // esi
  int v7; // eax
  int (*v8)(void); // eax
  int v9; // ebx
  unsigned __int16 v10; // di
  __int16 v11; // si
  int (*v13)(void); // eax
  int (*v14)(); // ebx
  int v15; // esi
  int v16; // esi
  int v17; // ecx
  int v18; // esi
  int v19; // esi
  int v20; // esi
  int v21; // esi
  int v22; // esi
  int v23; // esi
  int v24; // esi
  int v25; // esi
  int v26; // eax
  __int16 v27; // [esp-Ch] [ebp-14h]
  __int16 v28; // [esp-8h] [ebp-10h]
  int (*v29)(void); // [esp+18h] [ebp+10h]

  sub_102611B0();
  v4 = dword_10413774;
  if ( dword_10413774 == 0 )
    v4 = 1;
  dword_10413774 = v4;
  sub_10261060();
  if ( dword_1041376C != 0 )
  {
    sub_102611B0();
    v5 = dword_103D7520;
    sub_10261060();
    return v5;
  }
  if ( sub_10261F10() == 1 )
  {
    dword_1041376C = 1;
    sub_102611B0();
    dword_103D7520 = 30;
    sub_10261060();
    return 30;
  }
  sub_102611B0();
  v7 = dword_10413774;
  if ( dword_10413774 == 0 )
    v7 = 1;
  dword_10413774 = v7;
  sub_10261060();
  if ( sub_10275290() == 0 )
    goto LABEL_32;
  if ( sub_10260070() == 0 )
  {
    dword_1041376C = 1;
    sub_102611B0();
    dword_103D7520 = 11;
    sub_10261060();
    return 11;
  }
  v8 = (int (*)(void))sub_10273E30();
  if ( v8 == nullptr )
    goto LABEL_32;
  v9 = v8();
  v10 = sub_102601A0();
  v11 = 0;
  if ( v10 == 0 )
  {
LABEL_16:
    v13 = sub_10267A70;
    if ( a3 == 0 )
      v13 = nullptr;
    v29 = v13;
    v14 = nullptr;
    if ( sub_10260230() != 0 )
      v14 = sub_1025F940;
    v15 = sub_1026E100();
    v16 = sub_1025FE50() | v15;
    sub_102611B0();
    v17 = dword_10413774;
    if ( dword_10413774 == 0 )
      v17 = 1;
    dword_10413774 = v17;
    sub_10261060();
    sub_1026E160(v16);
    v18 = sub_1026E080(a1, a2) & 1;
    v19 = sub_10267BE0() & v18;
    v20 = sub_1026D810() & v19;
    v21 = sub_1026DE00() & v20;
    v22 = sub_102604C0() & v21;
    v23 = sub_102614C0() & v22;
    v24 = sub_10260CF0() & v23;
    v25 = sub_1014E1E0() & v24;
    if ( (sub_10260BE0() & v25) != 0 )
    {
      dword_10413770 = 0;
      if ( a4 != 0 )
        goto LABEL_29;
      if ( sub_10260230() != 0 )
      {
        v28 = sub_10260000();
        v27 = sub_10260010();
        v26 = sub_10260020();
        dword_10413770 = sub_10260DE0(sub_1025F8B0, v29, v14, v26, v27, v28);
        if ( dword_10413770 == 0 )
        {
          sub_102611B0();
          dword_103D7520 = 21;
          sub_10261060();
          return 21;
        }
        goto LABEL_31;
      }
      if ( dword_10413770 == 0 )
      {
LABEL_29:
        if ( a3 != 0 )
          sub_10267A70();
      }
LABEL_31:
      dword_1041376C = 1;
      sub_102611B0();
      dword_103D7520 = 0;
      sub_10261060();
      return 0;
    }
LABEL_32:
    dword_1041376C = 1;
    sub_102611B0();
    dword_103D7520 = 20;
    sub_10261060();
    return 20;
  }
  while ( v9 != sub_1025FE10(v11) )
  {
    if ( (unsigned __int16)++v11 >= v10 )
      goto LABEL_16;
  }
  dword_1041376C = 1;
  sub_102611B0();
  dword_103D7520 = 12;
  sub_10261060();
  return 12;
}
