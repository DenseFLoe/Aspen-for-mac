int __cdecl sub_1019B490(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v5; // esi
  unsigned int v6; // edx
  _DWORD *v7; // ebx
  int v8; // edi
  unsigned int v9; // eax
  bool v10; // cf
  unsigned int v11; // eax
  unsigned __int64 v12; // kr10_8
  bool v13; // zf
  int v14; // ecx
  unsigned int v15; // ebx
  _DWORD *v16; // esi
  int v17; // ecx
  int v18; // ecx
  int result; // eax
  unsigned __int64 v20; // kr20_8
  int v21; // [esp+Ch] [ebp-14h]
  unsigned int v22; // [esp+34h] [ebp+14h]
  __int64 v23; // 0:edx.4,4:edi.4

  v5 = 0;
  v6 = 0;
  v7 = a1;
  v8 = a3 + 4;
  v21 = 7;
  do
  {
    v9 = *(_DWORD *)((char *)v7 + a2 - (_DWORD)a1);
    v10 = v9 < *(_DWORD *)(v8 - 4);
    v11 = v9 - *(_DWORD *)(v8 - 4);
    v8 += 8;
    *v7 = v11 + v6;
    v12 = (int)((__PAIR64__(v5, v11) + __PAIR64__(-v10, v6)) >> 32)
        + (unsigned __int64)*(unsigned int *)(a2 - a3 + v8 - 8)
        - *(unsigned int *)(v8 - 8);
    v6 = HIDWORD(v12);
    v5 = SHIDWORD(v12) >> 31;
    v13 = v21-- == 1;
    *(_DWORD *)((char *)a1 + v8 - a3 - 8) = v12;
    v7 += 2;
  }
  while ( !v13 );
  v14 = a4;
  v22 = HIDWORD(v12) + a5;
  v23 = 0;
  v15 = 0;
  v16 = a1 + 1;
  do
  {
    v17 = v22 & *(_DWORD *)(v14 + 4 * v15);
    v10 = __CFADD__(*(v16 - 1), v17);
    v18 = *(v16 - 1) + v17;
    v16 += 2;
    *(v16 - 3) = v18 + v23;
    result = (int)((__PAIR64__(v10, v18) + v23) >> 32) >> 31;
    v20 = (int)((__PAIR64__(v10, v18) + v23) >> 32)
        + (unsigned __int64)(v22 & *(_DWORD *)((char *)v16 + a4 - (_DWORD)a1 - 8));
    v10 = __CFADD__((_DWORD)v20, *(v16 - 2));
    *(v16 - 2) += v20;
    v14 = a4;
    LODWORD(v23) = v10 + HIDWORD(v20);
    v15 += 2;
    HIDWORD(v23) = (int)v23 >> 31;
  }
  while ( v15 < 0xE );
  return result;
}
