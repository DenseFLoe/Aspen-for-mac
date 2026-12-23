int __cdecl sub_101ABF00(char **a1, int *a2, int a3, int a4)
{
  char *v5; // ebp
  int v6; // eax
  int result; // eax
  char *v8; // esi
  _DWORD *v9; // ecx
  int v10; // edi
  int i; // edx
  unsigned int v12; // edx
  int j; // ecx
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // edx
  int k; // ecx
  unsigned int v19[17]; // [esp+8h] [ebp-44h] BYREF
  int v20; // [esp+54h] [ebp+8h]

  v5 = (char *)*a2;
  v20 = a2[1];
  if ( sub_10153540((int)a2) || sub_10153910(a2, off_103AFF08) >= 0 )
    return sub_101858A0((int)a1, (int)a2, (int)&off_103B034C, a4);
  v6 = sub_10153910(&off_103B034C, a2);
  if ( v6 == 0 )
  {
    sub_101538B0((int)a1, 0);
    return 1;
  }
  if ( v6 <= 0 )
  {
    if ( a1 == (char **)a2 )
    {
      v8 = v5;
    }
    else
    {
      result = (int)sub_10153D90((int)a1, 17);
      if ( result == 0 )
        return result;
      v8 = *a1;
      v9 = *a1;
      v10 = v5 - *a1;
      for ( i = 17; i != 0; --i )
      {
        *v9 = *(_DWORD *)((char *)v9 + v10);
        ++v9;
      }
    }
    sub_101AC130(v19, v5 + 64, v20 - 16, 17);
    v12 = v19[0];
    for ( j = 0; j < 16; ++j )
    {
      v14 = v19[j + 1];
      v19[j] = (v12 >> 9) | (v14 << 23);
      v12 = v14;
    }
    v19[j] = v14 >> 9;
    *(_DWORD *)&v8[4 * j] &= 0x1FFu;
    sub_1018B850(v8, v8, v19, 17);
    v15 = sub_1018CB70((char *)v19, v8, byte_103B0248, 17);
    v16 = ((unsigned int)v8 & -v15 | (unsigned int)v19 & (v15 - 1)) - (_DWORD)v8;
    for ( k = 17; k != 0; --k )
    {
      *(_DWORD *)v8 = *(_DWORD *)&v8[v16];
      v8 += 4;
    }
    a1[1] = (char *)17;
    sub_10153BE0(a1);
    return 1;
  }
  else
  {
    if ( a1 == (char **)a2 )
      return 1;
    return sub_10153360((int)a1, (int)a2) != 0;
  }
}
