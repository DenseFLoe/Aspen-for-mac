unsigned __int64 __cdecl sub_1018C390(int a1, unsigned int *a2)
{
  unsigned int v2; // ecx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // kr00_8
  unsigned __int64 v5; // rax
  BOOL v6; // ebx
  unsigned __int64 v7; // rax
  unsigned int v8; // ebx
  int v9; // edi
  __int64 v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // ebx
  __int64 v13; // kr10_8
  unsigned int v14; // ebx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // kr18_8
  unsigned int v17; // edi
  int v18; // esi
  unsigned __int64 v19; // rax
  unsigned int v20; // edi
  unsigned int v21; // ecx
  unsigned int v22; // edi
  unsigned __int64 v23; // kr28_8
  unsigned int v24; // edi
  __int64 v25; // rax
  unsigned int v26; // esi
  int v27; // ebx
  __int64 v28; // rax
  unsigned int v29; // ecx
  unsigned int v30; // esi
  __int64 v31; // kr38_8
  unsigned int v32; // esi
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // kr40_8
  unsigned int v35; // ebx
  unsigned int v36; // edi
  unsigned __int64 v37; // rax
  unsigned int v38; // ebx
  unsigned __int64 result; // rax
  __int64 v40; // [esp-8h] [ebp-18h]

  v2 = (*a2 * (unsigned __int64)*a2) >> 32;
  *(_DWORD *)a1 = *a2 * *a2;
  v3 = *a2 * (unsigned __int64)a2[1];
  v4 = v3 + v2;
  v5 = (unsigned int)v4 + v3;
  *(_DWORD *)(a1 + 4) = v5;
  v6 = (unsigned int)(HIDWORD(v5) + HIDWORD(v4)) < HIDWORD(v5);
  v7 = (unsigned int)(HIDWORD(v5) + HIDWORD(v4)) + a2[1] * (unsigned __int64)a2[1];
  v8 = HIDWORD(v7) + v6;
  v9 = v8 < HIDWORD(v7);
  HIDWORD(v10) = (*a2 * (unsigned __int64)a2[2]) >> 32;
  v11 = ((unsigned int)v7 + *a2 * (unsigned __int64)a2[2]) >> 32;
  LODWORD(v10) = v7 + *a2 * a2[2];
  v12 = v11 + v8;
  if ( v12 < v11 )
    ++v9;
  v13 = v10 + *a2 * a2[2];
  v14 = HIDWORD(v13) + v12;
  if ( v14 < HIDWORD(v13) )
    ++v9;
  *(_DWORD *)(a1 + 8) = v13;
  v15 = *a2 * (unsigned __int64)a2[3];
  v16 = v15 + v14;
  v17 = HIDWORD(v16) + v9;
  v18 = v17 < HIDWORD(v16);
  v19 = (unsigned int)v16 + v15;
  v20 = HIDWORD(v19) + v17;
  if ( v20 < HIDWORD(v19) )
    ++v18;
  HIDWORD(v19) = (a2[1] * (unsigned __int64)a2[2]) >> 32;
  v21 = ((unsigned int)v19 + a2[1] * (unsigned __int64)a2[2]) >> 32;
  LODWORD(v19) = v19 + a2[1] * a2[2];
  v22 = v21 + v20;
  if ( v22 < v21 )
    ++v18;
  v23 = v19 + a2[1] * a2[2];
  v24 = HIDWORD(v23) + v22;
  if ( v24 < HIDWORD(v23) )
    ++v18;
  *(_DWORD *)(a1 + 12) = v23;
  v40 = a2[2];
  v25 = v24 + v40 * v40;
  v26 = HIDWORD(v25) + v18;
  v27 = v26 < HIDWORD(v25);
  v29 = (v24 + (_DWORD)v40 * (_DWORD)v40 + a2[1] * (unsigned __int64)a2[3]) >> 32;
  v30 = v29 + v26;
  if ( v30 < v29 )
    ++v27;
  LODWORD(v28) = v24 + v40 * v40 + a2[1] * a2[3];
  HIDWORD(v28) = (a2[1] * (unsigned __int64)a2[3]) >> 32;
  v31 = v28 + a2[1] * a2[3];
  v32 = HIDWORD(v31) + v30;
  if ( v32 < HIDWORD(v31) )
    ++v27;
  *(_DWORD *)(a1 + 16) = v31;
  v33 = a2[3] * (unsigned __int64)a2[2];
  v34 = v33 + v32;
  v35 = HIDWORD(v34) + v27;
  v36 = v35 < HIDWORD(v34);
  v37 = (unsigned int)v34 + v33;
  v38 = HIDWORD(v37) + v35;
  if ( v38 < HIDWORD(v37) )
    ++v36;
  *(_DWORD *)(a1 + 20) = v37;
  result = __PAIR64__(v36, v38) + a2[3] * (unsigned __int64)a2[3];
  *(_QWORD *)(a1 + 24) = result;
  return result;
}
