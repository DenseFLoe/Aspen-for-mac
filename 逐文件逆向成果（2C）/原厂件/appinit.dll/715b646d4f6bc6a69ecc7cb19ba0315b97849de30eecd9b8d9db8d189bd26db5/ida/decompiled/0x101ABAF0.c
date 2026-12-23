int __cdecl sub_101ABAF0(int *a1, int *a2, int a3, int a4)
{
  char *v5; // ebp
  int v6; // eax
  int result; // eax
  int v8; // edi
  _DWORD *v9; // ecx
  char *v10; // esi
  int i; // edx
  unsigned int v12; // ebp
  unsigned __int64 v13; // kr10_8
  unsigned __int64 v14; // kr20_8
  unsigned __int64 v15; // kr38_8
  __int64 v16; // kr50_8
  unsigned __int64 v17; // kr68_8
  unsigned int v18; // kr00_4
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned int v21; // ebp
  unsigned int v22; // esi
  int v23; // ecx
  unsigned int v24; // ebx
  unsigned __int64 v25; // kr80_8
  unsigned int v26; // ecx
  unsigned __int64 v27; // kr98_8
  unsigned int v28; // kr04_4
  unsigned int v29; // esi
  unsigned __int64 v30; // krB0_8
  unsigned int v31; // kr08_4
  unsigned __int64 v32; // krC0_8
  unsigned __int64 v33; // krD0_8
  __int64 v34; // krE8_8
  __int64 v35; // krF8_8
  int v36; // ebx
  int v37; // eax
  unsigned int v38; // ecx
  int j; // edx
  unsigned int v41; // [esp+8h] [ebp-60h] BYREF
  unsigned int v42; // [esp+Ch] [ebp-5Ch]
  unsigned int v43; // [esp+10h] [ebp-58h]
  unsigned int v44; // [esp+14h] [ebp-54h]
  unsigned int v45; // [esp+18h] [ebp-50h]
  unsigned int v46; // [esp+1Ch] [ebp-4Ch]
  unsigned int v47; // [esp+20h] [ebp-48h]
  unsigned int v48; // [esp+24h] [ebp-44h]
  unsigned int v49; // [esp+28h] [ebp-40h]
  unsigned int v50; // [esp+2Ch] [ebp-3Ch]
  unsigned int v51; // [esp+30h] [ebp-38h]
  unsigned int v52; // [esp+34h] [ebp-34h]
  char v53[48]; // [esp+38h] [ebp-30h] BYREF
  int v54; // [esp+70h] [ebp+8h]

  v5 = (char *)*a2;
  v54 = a2[1];
  if ( sub_10153540((int)a2) || sub_10153910(a2, off_103B039C) >= 0 )
    return sub_101858A0((int)a1, (int)a2, (int)&off_103B0338, a4);
  v6 = sub_10153910(&off_103B0338, a2);
  if ( v6 == 0 )
  {
    sub_101538B0((int)a1, 0);
    return 1;
  }
  if ( v6 <= 0 )
  {
    if ( a1 == a2 )
    {
      v8 = (int)v5;
    }
    else
    {
      result = (int)sub_10153D90((int)a1, 12);
      if ( result == 0 )
        return result;
      v8 = *a1;
      v9 = (_DWORD *)*a1;
      v10 = &v5[-*a1];
      for ( i = 12; i != 0; --i )
      {
        *v9 = *(_DWORD *)((char *)v9 + (_DWORD)v10);
        ++v9;
      }
    }
    sub_101AC130(&v41, v5 + 48, v54 - 12, 12);
    v12 = v41;
    v13 = v50 - (unsigned __int64)v52;
    v14 = v13 + v49 + v41 + (unsigned __int64)*(unsigned int *)v8;
    *(_DWORD *)v8 = v14;
    v15 = v52 + v51 + v42 + *(unsigned int *)(v8 + 4) + SHIDWORD(v14) - (unsigned __int64)v12 - v49;
    *(_DWORD *)(v8 + 4) = v15;
    v16 = v52 + v43 + *(unsigned int *)(v8 + 8) + (__int64)SHIDWORD(v15) - v42 - v50;
    *(_DWORD *)(v8 + 8) = v16;
    v17 = v13 + v49 + v12 + v44 + *(unsigned int *)(v8 + 12) + (__int64)SHIDWORD(v16) - v43 - v51;
    v18 = *(_DWORD *)(v8 + 16);
    *(_DWORD *)(v8 + 12) = v17;
    v19 = v12 + v51 + v42 + v45 + 2 * v13 + SHIDWORD(v17) + v18 - v44;
    v21 = v46;
    v20 = v49 + v19;
    v22 = (unsigned __int64)v51 >> 31;
    v23 = 2 * v51;
    *(_DWORD *)(v8 + 16) = v20;
    LODWORD(v20) = v52;
    v24 = v47;
    v25 = v52 + v50 + v42 + v43 + v21 + *(unsigned int *)(v8 + 20) + SHIDWORD(v20) + __PAIR64__(v22, v23) - v45;
    *(_DWORD *)(v8 + 20) = v25;
    v26 = (unsigned __int64)(unsigned int)v20 >> 31;
    LODWORD(v20) = 2 * v20;
    HIDWORD(v20) = SHIDWORD(v25) >> 31;
    v27 = v51 + v43 + v44 + v24 + *(unsigned int *)(v8 + 24) + v20 + __PAIR64__(v26, HIDWORD(v25)) - v21;
    v28 = *(_DWORD *)(v8 + 28);
    *(_DWORD *)(v8 + 24) = v27;
    v29 = v48;
    v30 = v52 + v44 + v45 + v48 + SHIDWORD(v27) + (unsigned __int64)v28 - v24;
    v31 = *(_DWORD *)(v8 + 32);
    *(_DWORD *)(v8 + 28) = v30;
    v32 = v49 + v45 + v21 + SHIDWORD(v30) + (unsigned __int64)v31 - v29;
    *(_DWORD *)(v8 + 32) = v32;
    v33 = v50 + v21 + v24 + *(unsigned int *)(v8 + 36) + SHIDWORD(v32) - (unsigned __int64)v49;
    *(_DWORD *)(v8 + 36) = v33;
    v34 = v51 + v24 + v29 + *(unsigned int *)(v8 + 40) + (__int64)SHIDWORD(v33) - v50;
    *(_DWORD *)(v8 + 40) = v34;
    v35 = v52 + v49 + v29 + *(unsigned int *)(v8 + 44) + (__int64)SHIDWORD(v34) - v51;
    *(_DWORD *)(v8 + 44) = v35;
    if ( SHIDWORD(v35) <= 0 )
    {
      if ( v35 < 0 )
      {
        v36 = sub_1018B850((_DWORD *)v8, (char *)v8, (unsigned int *)&byte_103B00F8[-48 * HIDWORD(v35) - 48], 12);
        v37 = ((BOOL (__cdecl *)(char *, char *, char *, int))((unsigned int)sub_1018CB70 & -v36
                                                             | (unsigned int)sub_1018B850 & (v36 - 1)))(
                v53,
                (char *)v8,
                byte_103B00F8,
                12);
        goto LABEL_21;
      }
      v36 = 1;
    }
    else
    {
      v36 = sub_1018CB70((char *)v8, (char *)v8, &byte_103B00C8[48 * HIDWORD(v35)], 12);
    }
    v37 = sub_1018CB70(v53, (char *)v8, byte_103B00F8, 12);
LABEL_21:
    v38 = (v8 & -v36 & -v37 | (unsigned int)v53 & ~(-v36 & -v37)) - v8;
    for ( j = 12; j != 0; --j )
    {
      *(_DWORD *)v8 = *(_DWORD *)(v38 + v8);
      v8 += 4;
    }
    a1[1] = 12;
    sub_10153BE0(a1);
    return 1;
  }
  if ( a1 == a2 )
    return 1;
  return sub_10153360((int)a1, (int)a2) != 0;
}
