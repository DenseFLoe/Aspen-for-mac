int *__cdecl sub_101E6EC0(int a1, int a2, int a3, int a4, int a5)
{
  int *v5; // edi
  int *v6; // ebx
  int *v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  _DWORD *v11; // eax
  void *v12; // eax
  void *v14; // [esp+10h] [ebp-8h] BYREF
  int v15; // [esp+14h] [ebp-4h]

  v5 = nullptr;
  v14 = nullptr;
  v6 = sub_10147B00();
  if ( v6 == nullptr )
    goto LABEL_17;
  if ( a2 == 0 )
    goto LABEL_10;
  if ( a3 == 0 )
  {
LABEL_17:
    v7 = nullptr;
    goto LABEL_18;
  }
  v5 = (int *)sub_101E38A0(a3);
  v7 = nullptr;
  if ( v5 == nullptr )
  {
LABEL_18:
    v12 = v14;
    goto LABEL_19;
  }
  if ( sub_10147B80((int)v5) > 0 )
  {
    v15 = a4 + 1;
    do
    {
      v8 = sub_10147D40(v5, (int)v7);
      v9 = sub_101E75A0(*(char **)(v8 + 8), a3, v15, a5);
      if ( v9 == 0 || sub_10147C10(v6, v9) == 0 )
        goto LABEL_17;
      v7 = (int *)((char *)v7 + 1);
    }
    while ( (int)v7 < sub_10147B80((int)v5) );
  }
LABEL_10:
  if ( a1 == 17 )
    v10 = sub_10157400((int)v6, (int)&v14);
  else
    v10 = sub_101573E0((int)v6, (int)&v14);
  v15 = v10;
  if ( v10 < 0 )
    goto LABEL_17;
  v7 = (int *)sub_101572F0();
  if ( v7 == nullptr )
    goto LABEL_18;
  v11 = sub_1015D7C0(a1);
  v7[1] = (int)v11;
  if ( v11 == nullptr )
    goto LABEL_18;
  *v7 = a1;
  v11[2] = v14;
  *(_DWORD *)v7[1] = v15;
  v12 = nullptr;
  v14 = nullptr;
LABEL_19:
  sub_100F4610(v12);
  sub_10147BB0(v6, (void (__cdecl *)(_DWORD))sub_101572D0);
  sub_101E38E0(a3, (int)v5);
  return v7;
}
