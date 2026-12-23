int __cdecl sub_101A0670(int a1, _DWORD *a2, _DWORD *a3, unsigned int a4)
{
  int v4; // eax
  _DWORD *v5; // ebx
  _DWORD *v6; // eax
  int v7; // eax
  size_t v8; // esi
  void *v9; // eax
  int v10; // eax
  _DWORD *v11; // ebp
  char *v12; // edi
  bool v13; // zf
  int v14; // eax
  int v15; // eax
  int v17; // eax
  int v18; // [esp-8h] [ebp-28h]
  int v19; // [esp-4h] [ebp-24h]
  _BYTE v20[16]; // [esp+10h] [ebp-10h] BYREF

  v4 = sub_10141F70(a1);
  v5 = (_DWORD *)v4;
  if ( a2 == a3 && a4 >= *(_DWORD *)(v4 + 268) + 8 )
  {
    if ( sub_100F6140(a1) != 0 )
    {
      v6 = (_DWORD *)sub_10141F60(a1);
      *a2 = *v6;
      a2[1] = v6[1];
    }
    v7 = sub_10141F90(a1);
    *(_DWORD *)(v7 + 4) = *a3;
    *(_DWORD *)(v7 + 8) = a3[1];
    v8 = -8 - v5[67] + a4;
    v18 = 15 - v5[66];
    v9 = (void *)sub_10141F90(a1);
    if ( sub_101BFC40((int)(v5 + 70), v9, v18, v8) == 0 )
    {
      v19 = v5[68];
      v10 = sub_10141F60(a1);
      sub_101BF3C0(v5 + 70, v10, v19);
      v11 = a3 + 2;
      v12 = (char *)(a2 + 2);
      v13 = sub_100F6140(a1) == 0;
      v14 = v5[82];
      if ( v13 )
      {
        if ( v14 != 0 )
          v17 = sub_101BF670(v5 + 70, v11, v12, v8, v5[82]);
        else
          v17 = sub_101BF480(v5 + 70, v11, v12, v8);
        if ( v17 == 0 && sub_101BFCB0((int)(v5 + 70), v20, v5[67]) != 0 && sub_10141BB0(v20, (int)v11 + v8, v5[67]) == 0 )
          return v8;
        sub_10141B90(v12, v8);
      }
      else
      {
        if ( v14 != 0 )
          v15 = sub_101BFA20(v5 + 70, a3 + 2, v12, v8, v5[82]);
        else
          v15 = sub_101BF810(v5 + 70, a3 + 2, v12, v8);
        if ( v15 == 0 && sub_101BFCB0((int)(v5 + 70), &v12[v8], v5[67]) != 0 )
          return v8 + v5[67] + 8;
      }
    }
  }
  return -1;
}
