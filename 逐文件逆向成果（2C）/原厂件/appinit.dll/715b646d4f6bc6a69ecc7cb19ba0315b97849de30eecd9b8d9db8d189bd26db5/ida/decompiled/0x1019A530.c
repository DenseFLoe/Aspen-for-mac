unsigned int __cdecl sub_1019A530(_DWORD *a1)
{
  int v2; // edi
  int i; // esi
  int v4; // ecx
  int v5; // eax
  _DWORD *v6; // esi
  unsigned int j; // ebp
  unsigned int v8; // ecx
  int v9; // ecx
  unsigned int v10; // ebp
  unsigned int v11; // esi
  unsigned int *v12; // edi
  unsigned int v13; // edx
  unsigned __int64 v14; // kr10_8
  unsigned int v15; // ecx
  unsigned int v16; // esi
  unsigned __int64 v17; // kr30_8
  unsigned int result; // eax
  char *v19; // [esp+10h] [ebp-1Ch]
  unsigned int v20; // [esp+14h] [ebp-18h]
  char *v21; // [esp+20h] [ebp-Ch]
  unsigned int *v22; // [esp+30h] [ebp+4h]
  __int64 v23; // 0:ebx.4,4:eax.4
  __int64 v24; // 0:ebx.4,4:eax.4
  __int64 v25; // 0:ebx.4,4:eax.4
  __int64 v26; // 0:ebx.4,4:eax.4
  unsigned __int64 v27; // 0:ebx.4,4:eax.4
  unsigned __int64 v28; // 0:edi.4,4:edx.4

  v2 = a1[15] >> 28;
  a1[8] += v2;
  for ( i = 15; i != 0; a1[i + 1] = v5 + v4 )
  {
    v4 = a1[i - 1] >> 28;
    v5 = a1[i--] & 0xFFFFFFF;
  }
  *a1 = v2 + (*a1 & 0xFFFFFFF);
  v22 = a1 + 2;
  v6 = a1 + 2;
  v23 = 0;
  v19 = (char *)((char *)dword_103960DC - (char *)a1);
  v21 = (char *)((char *)dword_103960D8 - (char *)a1);
  for ( j = 0; j < 16; j += 4 )
  {
    v8 = *(v6 - 2);
    v6 += 4;
    v24 = v8 - (unsigned __int64)(unsigned int)dword_103960D8[j] + v23;
    *(v6 - 6) = v24 & 0xFFFFFFF;
    v25 = (unsigned int)*(v6 - 5) + (v24 >> 28) - (unsigned int)dword_103960DC[j];
    *(v6 - 5) = v25 & 0xFFFFFFF;
    v26 = (unsigned int)*(v6 - 4)
        + (v25 >> 28)
        - *(unsigned int *)((char *)v6 + (char *)dword_103960D8 - (char *)a1 - 16);
    *(v6 - 4) = v26 & 0xFFFFFFF;
    v27 = (unsigned int)*(v6 - 3) + (v26 >> 28) - *(unsigned int *)&v19[(_DWORD)v6 - 16];
    v9 = v27;
    LODWORD(v23) = v27 >> 28;
    HIDWORD(v23) = SHIDWORD(v27) >> 28;
    *(v6 - 3) = v9 & 0xFFFFFFF;
  }
  v10 = 0;
  v11 = 0;
  v12 = v22;
  v13 = 0;
  v20 = 0;
  do
  {
    v14 = *(v12 - 2)
        + (unsigned __int64)((unsigned int)v23 & *(int *)((char *)dword_103960D8 + v13))
        + __PAIR64__(v10, v11);
    *(v12 - 2) = v14 & 0xFFFFFFF;
    v15 = (*(v12 - 1) + (v14 >> 28) + ((unsigned int)v23 & *(int *)((char *)dword_103960DC + v13))) >> 32;
    v16 = *(v12 - 1) + (v14 >> 28) + (v23 & *(int *)((char *)dword_103960DC + v13));
    *(v12 - 1) = v16 & 0xFFFFFFF;
    v28 = *v22 + ((unsigned int)v23 & *(unsigned int *)((_BYTE *)v12 + (_DWORD)v21)) + (__PAIR64__(v15, v16) >> 28);
    *v22 = v28 & 0xFFFFFFF;
    v17 = ((unsigned int)v23 & *(_DWORD *)&v19[(_DWORD)v22]) + (v28 >> 28) + v22[1];
    v11 = v17 >> 28;
    result = ((v23 & *(_DWORD *)&v19[(_DWORD)v22]) + (v28 >> 28) + v22[1]) & 0xFFFFFFF;
    v13 = v20 + 16;
    v22[1] = result;
    v12 = v22 + 4;
    v10 = HIDWORD(v17) >> 28;
    v20 = v13;
    v22 += 4;
  }
  while ( v13 < 0x40 );
  return result;
}
