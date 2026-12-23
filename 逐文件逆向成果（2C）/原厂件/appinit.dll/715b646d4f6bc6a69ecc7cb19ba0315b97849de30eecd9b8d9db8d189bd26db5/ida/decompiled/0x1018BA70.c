unsigned __int64 __cdecl sub_1018BA70(int a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int v4; // ecx
  unsigned int v5; // kr08_4
  __int64 v6; // kr50_8
  int v7; // edi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // kr10_8
  int v10; // edi
  unsigned __int64 v11; // rax
  unsigned int v12; // ecx
  unsigned __int64 v13; // kr18_8
  unsigned __int64 v14; // kr20_8
  unsigned int v15; // edi
  int v16; // esi
  unsigned __int64 v17; // rax
  unsigned int v18; // edi
  unsigned __int64 v19; // kr28_8
  unsigned int v20; // edi
  unsigned __int64 v21; // kr30_8
  unsigned int v22; // edi
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned int v25; // kr04_4
  unsigned __int64 v27; // kr38_8
  unsigned int v28; // esi
  unsigned __int64 v29; // rax
  unsigned int v30; // esi
  unsigned __int64 v31; // kr40_8
  unsigned int v32; // esi
  unsigned __int64 v33; // kr48_8
  unsigned int v34; // ebx
  unsigned int v35; // esi
  unsigned __int64 v36; // rax
  unsigned int v37; // ebx
  unsigned __int64 result; // rax
  BOOL v39; // [esp+18h] [ebp+8h]
  unsigned int v40; // [esp+1Ch] [ebp+Ch]

  v5 = *a3;
  v6 = *a2;
  v4 = ((unsigned __int64)*a3 * v6) >> 32;
  *(_DWORD *)a1 = *a3 * *a2;
  v7 = (a3[1] * (unsigned __int64)*a2 + v4) >> 32;
  v8 = ((__PAIR64__(a3[1], v5) * v6) >> 32) + a2[1] * (unsigned __int64)*a3;
  v39 = (unsigned int)(HIDWORD(v8) + v7) < HIDWORD(v8);
  *(_DWORD *)(a1 + 4) = v8;
  v9 = (unsigned int)(HIDWORD(v8) + v7) + a2[2] * (unsigned __int64)*a3;
  v10 = (unsigned int)(HIDWORD(v9) + v39) < HIDWORD(v9);
  v11 = (unsigned int)v9 + a3[1] * (unsigned __int64)a2[1];
  v12 = HIDWORD(v11) + HIDWORD(v9) + v39;
  if ( v12 < HIDWORD(v11) )
    ++v10;
  v13 = (unsigned int)v9 + a3[1] * a2[1] + *a2 * (unsigned __int64)a3[2];
  if ( HIDWORD(v13) + v12 < HIDWORD(v13) )
    ++v10;
  *(_DWORD *)(a1 + 8) = v13;
  v14 = HIDWORD(v13) + v12 + *a2 * (unsigned __int64)a3[3];
  v15 = HIDWORD(v14) + v10;
  v16 = v15 < HIDWORD(v14);
  v17 = (unsigned int)v14 + a2[1] * (unsigned __int64)a3[2];
  v18 = HIDWORD(v17) + v15;
  if ( v18 < HIDWORD(v17) )
    ++v16;
  v19 = (unsigned int)v14 + a2[1] * a3[2] + a3[1] * (unsigned __int64)a2[2];
  v20 = HIDWORD(v19) + v18;
  if ( v20 < HIDWORD(v19) )
    ++v16;
  v21 = (unsigned int)v19 + *a3 * (unsigned __int64)a2[3];
  v22 = HIDWORD(v21) + v20;
  if ( v22 < HIDWORD(v21) )
    ++v16;
  *(_DWORD *)(a1 + 12) = v21;
  v23 = a3[1] * (unsigned __int64)a2[3];
  v24 = (unsigned int)v23;
  v25 = v22;
  v27 = v23 + v25;
  v28 = HIDWORD(v27) + v16;
  if ( v28 < HIDWORD(v27) )
    HIDWORD(v24) = 1;
  v29 = (unsigned int)v27 + a2[2] * (unsigned __int64)a3[2];
  v30 = HIDWORD(v29) + v28;
  v40 = v27 + a2[2] * a3[2];
  if ( v30 < HIDWORD(v29) )
    ++HIDWORD(v24);
  v31 = v40 + a2[1] * (unsigned __int64)a3[3];
  v32 = HIDWORD(v31) + v30;
  if ( v32 < HIDWORD(v31) )
    ++HIDWORD(v24);
  *(_DWORD *)(a1 + 16) = v31;
  v33 = v32 + a2[2] * (unsigned __int64)a3[3];
  v34 = HIDWORD(v33) + HIDWORD(v24);
  v35 = v34 < HIDWORD(v33);
  v36 = (unsigned int)v33 + a2[3] * (unsigned __int64)a3[2];
  v37 = HIDWORD(v36) + v34;
  if ( v37 < HIDWORD(v36) )
    ++v35;
  *(_DWORD *)(a1 + 20) = v36;
  result = __PAIR64__(v35, v37) + a2[3] * (unsigned __int64)a3[3];
  *(_QWORD *)(a1 + 24) = result;
  return result;
}
