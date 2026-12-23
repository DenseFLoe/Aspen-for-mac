int __cdecl sub_100521D0(int *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  _DWORD *v8; // eax
  void *v9; // edi
  int v11; // ebx
  int v12; // eax
  int v13; // edx
  int v14; // eax
  int v15; // eax

  *a1 = -1;
  v8 = sub_10014645(0x44u);
  v9 = v8;
  if ( v8 == nullptr )
    return 14;
  sub_1003061D(v8);
  if ( a3 == 1 && (a6 == 0 || a7 == 0) )
  {
    v11 = 11;
LABEL_8:
    free(v9);
    return v11;
  }
  v11 = sub_10051DAF(a1);
  if ( v11 != 0 )
    goto LABEL_8;
  dword_1054E3EC[9 * *a1] = a3;
  dword_1054E3E4[9 * *a1] = (int)v9;
  v12 = 9 * *a1;
  if ( a3 == 1 )
  {
    dword_1054E3F8[v12] = a6;
    dword_1054E3FC[9 * *a1] = a7;
  }
  else
  {
    dword_1054E3F8[v12] = (int)sub_10051D82;
    dword_1054E3FC[9 * *a1] = (int)sub_10051D65;
  }
  v13 = dword_10405DF8;
  v14 = *a1;
  if ( a4 != 0 )
  {
    dword_1054E3F0[9 * v14] = a4;
    dword_1054E3E8[9 * *a1] = a2;
  }
  else
  {
    dword_1054E3F0[9 * v14] = (int)sub_1005517B;
    dword_1054E3E8[9 * *a1] = v13;
  }
  v15 = 9 * *a1;
  if ( a5 != 0 )
  {
    dword_1054E3F4[v15] = a5;
    dword_1054E3E8[9 * *a1] = a2;
  }
  else
  {
    dword_1054E3F4[v15] = (int)sub_1005511B;
    dword_1054E3E8[9 * *a1] = v13;
  }
  dword_1054E3E0[9 * *a1] = *a1;
  dword_1054E400[9 * *a1] = a8;
  return 0;
}
