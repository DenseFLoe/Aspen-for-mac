int __cdecl sub_1019B330(int a1, int a2, unsigned int *a3)
{
  unsigned int *v3; // edx
  unsigned int v4; // eax
  unsigned int v5; // ebp
  unsigned int v6; // esi
  unsigned int *v7; // edi
  unsigned int v8; // ebx
  int v9; // eax
  bool v10; // cf
  int v11; // ebp
  unsigned int v12; // edi
  unsigned int j; // esi
  unsigned __int64 v14; // kr18_8
  unsigned __int64 v15; // kr20_8
  __int64 v17; // [esp-20h] [ebp-78h]
  int i; // [esp+0h] [ebp-58h]
  unsigned int v19; // [esp+4h] [ebp-54h]
  unsigned int v20; // [esp+8h] [ebp-50h]
  char *v21; // [esp+Ch] [ebp-4Ch]
  char *v22; // [esp+10h] [ebp-48h]
  __int64 v23; // [esp+14h] [ebp-44h]
  int v24; // [esp+1Ch] [ebp-3Ch] BYREF
  _DWORD v25[14]; // [esp+20h] [ebp-38h] BYREF

  v24 = 0;
  memset(v25, 0, sizeof(v25));
  v3 = a3;
  v21 = (char *)((char *)&v24 - (char *)a3);
  v4 = 0;
  v19 = 0;
  v20 = 0;
  v22 = (char *)((char *)v25 - (char *)a3);
  do
  {
    v5 = *(_DWORD *)(a2 + 4 * v4);
    HIDWORD(v23) = 0;
    v6 = 0;
    v7 = v3;
    for ( i = 7; i != 0; --i )
    {
      v17 = v7[1];
      v8 = (*v7 * (unsigned __int64)v5 + *(unsigned int *)((char *)v7 + (_DWORD)v21) + v6) >> 32;
      *(unsigned int *)((char *)v7 + (_DWORD)v21) += *v7 * v5 + v6;
      v9 = v8 + v17 * v5;
      v10 = __CFADD__(v9, *(unsigned int *)((char *)v7 + (_DWORD)v22));
      *(unsigned int *)((char *)v7 + (_DWORD)v22) += v9;
      v7 += 2;
      v6 = v10 + ((v8 + v17 * (unsigned __int64)v5) >> 32);
    }
    v11 = -1366193211 * v24;
    HIDWORD(v23) = 0;
    v12 = 0;
    v25[13] = v6;
    for ( j = 0; j < 0xE; ++j )
    {
      v14 = (unsigned int)v25[j - 1] + (unsigned int)dword_1039628C[j] * (unsigned __int64)(unsigned int)v11 + v12;
      if ( j != 0 )
        *((_DWORD *)&v23 + j + 1) = v14;
      v12 = HIDWORD(v14);
    }
    v3 = a3;
    v15 = v19 + (unsigned __int64)(unsigned int)v25[j - 1] + HIDWORD(v14);
    v4 = v20 + 1;
    *((_DWORD *)&v23 + j + 1) = v15;
    v19 = HIDWORD(v15);
    v20 = v4;
  }
  while ( v4 < 0xE );
  return sub_1019B490(a1, &v24, dword_1039628C, dword_1039628C, HIDWORD(v15));
}
