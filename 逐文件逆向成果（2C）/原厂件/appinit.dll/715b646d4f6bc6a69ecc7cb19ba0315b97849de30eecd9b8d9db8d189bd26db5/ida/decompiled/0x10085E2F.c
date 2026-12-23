int __cdecl sub_10085E2F(int a1, int a2, int a3, int a4, char a5)
{
  int v5; // esi
  int v7; // eax
  _DWORD *v8; // edi
  int *v9; // esi
  _DWORD *v10; // ebx
  _DWORD *v11; // eax
  int v12; // edx
  int v13; // [esp+8h] [ebp+4h]

  v5 = (int)*(&dword_1054F360 + a1);
  if ( v5 == 0 )
  {
    sub_100149D8(4, off_10408BD4[0], 657, (const char *)0x13);
    return 1;
  }
  v7 = sub_10044715(a1);
  v8 = (_DWORD *)(v5 + 8080);
  v9 = *(int **)(v5 + 8080);
  v13 = v7;
  v10 = v8;
  if ( v9 == nullptr )
    return 1;
  while ( v9[2] != 0 || v9[3] != a2 || sub_1004BFEC(a4, *v9) != 0 )
  {
    v10 = v9 + 15;
    v9 = (int *)v9[15];
    if ( v9 == nullptr )
      return 1;
  }
  *v10 = v9[15];
  sub_10024411((void **)*v9);
  free(v9);
  v11 = sub_10014645(0x40u);
  if ( v11 == nullptr )
  {
    sub_100149D8(4, off_10408BD4[0], 691, (const char *)0x12);
    return 1;
  }
  v12 = *v8;
  *v11 = a3;
  v11[2] = 1;
  v11[3] = a2;
  v11[1] = v13;
  if ( v13 != 0 )
    v11[5] = a5 & 1;
  else
    v11[5] = -1;
  v11[6] = 1;
  v11[15] = v12;
  *v8 = v11;
  return 0;
}
