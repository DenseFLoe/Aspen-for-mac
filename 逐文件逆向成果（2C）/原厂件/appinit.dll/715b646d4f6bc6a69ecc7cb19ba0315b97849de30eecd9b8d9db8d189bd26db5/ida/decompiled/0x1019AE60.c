int __cdecl sub_1019AE60(_DWORD *a1, int a2, int a3)
{
  unsigned int v3; // esi
  _DWORD *v4; // edi
  int v5; // edx
  int v6; // eax
  bool v7; // cf
  unsigned int v8; // eax
  unsigned __int64 v9; // kr10_8
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // rax
  _DWORD *v13; // edi
  unsigned int i; // ebp
  int v15; // kr30_4
  _DWORD *v16; // ebp
  unsigned int v17; // ebx
  unsigned int j; // edi
  int v19; // ecx
  int v20; // ecx
  int result; // eax
  int v22; // kr48_4
  int v23; // [esp+Ch] [ebp-14h]
  __int64 v24; // 0:edx.4,4:esi.4

  v3 = 0;
  v4 = a1;
  v5 = a3 + 4;
  v23 = 7;
  do
  {
    v6 = *(_DWORD *)((char *)v4 + a2 - (_DWORD)a1);
    v7 = __CFADD__(*(_DWORD *)(v5 - 4), v6);
    v8 = *(_DWORD *)(v5 - 4) + v6;
    v5 += 8;
    *v4 = v8 + v3;
    v4 += 2;
    v9 = *(unsigned int *)(v5 - 8) + ((v8 + __PAIR64__(v7, v3)) >> 32) + *(unsigned int *)(a2 - a3 + v5 - 8);
    v3 = HIDWORD(v9);
    v10 = v23-- == 1;
    *(_DWORD *)((char *)a1 + v5 - a3 - 8) = v9;
  }
  while ( !v10 );
  HIDWORD(v11) = 0;
  LODWORD(v12) = 0;
  v13 = a1 + 1;
  for ( i = 0; i < 14; i += 2 )
  {
    LODWORD(v11) = *(v13 - 1);
    v13 += 2;
    HIDWORD(v12) = ((unsigned int)v11 - (unsigned __int64)(unsigned int)dword_1039628C[i]) >> 32;
    LODWORD(v11) = v11 - dword_1039628C[i];
    *(v13 - 3) = v11 + v12;
    v15 = *(v13 - 2)
        + ((unsigned __int64)(v11 + v12) >> 32)
        - *(_DWORD *)((char *)v13 + (char *)dword_1039628C - (char *)a1 - 8);
    LODWORD(v12) = ((unsigned int)*(v13 - 2)
                  + (int)((unsigned __int64)(v11 + v12) >> 32)
                  - (unsigned __int64)*(unsigned int *)((char *)v13 + (char *)dword_1039628C - (char *)a1 - 8)) >> 32;
    *(v13 - 2) = v15;
    HIDWORD(v11) = (int)v12 >> 31;
  }
  v16 = a1 + 1;
  v24 = 0;
  v17 = v12 + HIDWORD(v9);
  for ( j = 0; j < 14; j += 2 )
  {
    v19 = v17 & dword_1039628C[j];
    v7 = __CFADD__(*(v16 - 1), v19);
    v20 = *(v16 - 1) + v19;
    v16 += 2;
    *(v16 - 3) = v20 + v24;
    result = (int)((__PAIR64__(v7, v20) + v24) >> 32) >> 31;
    v22 = *(v16 - 2)
        + ((__PAIR64__(v7, v20) + v24) >> 32)
        + (v17 & *(_DWORD *)((char *)v16 + (char *)dword_1039628C - (char *)a1 - 8));
    LODWORD(v24) = ((unsigned int)*(v16 - 2)
                  + (int)((__PAIR64__(v7, v20) + v24) >> 32)
                  + (unsigned __int64)(v17 & *(_DWORD *)((char *)v16 + (char *)dword_1039628C - (char *)a1 - 8))) >> 32;
    *(v16 - 2) = v22;
    HIDWORD(v24) = (int)v24 >> 31;
  }
  return result;
}
