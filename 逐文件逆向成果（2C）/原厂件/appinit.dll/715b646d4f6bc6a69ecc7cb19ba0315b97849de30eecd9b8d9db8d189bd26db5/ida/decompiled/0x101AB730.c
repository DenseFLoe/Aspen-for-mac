int __cdecl sub_101AB730(int *a1, int *a2, int a3, int a4)
{
  int v4; // ebp
  char *v5; // edi
  int v6; // eax
  int result; // eax
  char *v8; // esi
  unsigned int v9; // edi
  unsigned __int64 v10; // kr20_8
  unsigned __int64 v11; // kr38_8
  unsigned int v12; // ebx
  __int64 v13; // rax
  bool v14; // cf
  unsigned int v15; // ecx
  __int64 v16; // rt0
  __int64 v17; // kr50_8
  unsigned __int64 v18; // kr68_8
  unsigned __int64 v19; // kr80_8
  __int64 v20; // kr98_8
  __int64 v21; // krB0_8
  int v22; // ebx
  int v23; // eax
  int v24; // ebx
  unsigned int v25; // [esp+10h] [ebp-40h] BYREF
  unsigned int v26; // [esp+14h] [ebp-3Ch]
  unsigned int v27; // [esp+18h] [ebp-38h]
  unsigned int v28; // [esp+1Ch] [ebp-34h]
  unsigned int v29; // [esp+20h] [ebp-30h]
  unsigned int v30; // [esp+24h] [ebp-2Ch]
  unsigned int v31; // [esp+28h] [ebp-28h]
  unsigned int v32; // [esp+2Ch] [ebp-24h]
  char v33[32]; // [esp+30h] [ebp-20h] BYREF
  unsigned int v34; // [esp+58h] [ebp+8h]

  v4 = a2[1];
  v5 = (char *)*a2;
  if ( sub_10153540((int)a2) || sub_10153910(a2, off_103B0388) >= 0 )
    return sub_101858A0((int)a1, (int)a2, (int)&off_103B0324, a4);
  v6 = sub_10153910(&off_103B0324, a2);
  if ( v6 == 0 )
  {
    sub_101538B0((int)a1, 0);
    return 1;
  }
  if ( v6 <= 0 )
  {
    if ( a1 == a2 )
    {
      v8 = v5;
      v34 = (unsigned int)v5;
    }
    else
    {
      result = (int)sub_10153D90((int)a1, 8);
      if ( result == 0 )
        return result;
      v8 = (char *)*a1;
      *(_DWORD *)v8 = *(_DWORD *)v5;
      *((_DWORD *)v8 + 1) = *((_DWORD *)v5 + 1);
      *((_DWORD *)v8 + 2) = *((_DWORD *)v5 + 2);
      *((_DWORD *)v8 + 3) = *((_DWORD *)v5 + 3);
      *((_DWORD *)v8 + 4) = *((_DWORD *)v5 + 4);
      *((_DWORD *)v8 + 5) = *((_DWORD *)v5 + 5);
      *((_DWORD *)v8 + 6) = *((_DWORD *)v5 + 6);
      v34 = (unsigned int)v8;
      *((_DWORD *)v8 + 7) = *((_DWORD *)v5 + 7);
    }
    sub_101AC130(&v25, v5 + 32, v4 - 8, 8);
    v9 = v27;
    v10 = v26 + v25 + *(unsigned int *)v8 - (unsigned __int64)v28 - v29 - v30 - v31;
    *(_DWORD *)v8 = v10;
    v11 = v26 + v9 + *(unsigned int *)(v34 + 4) + SHIDWORD(v10) - (unsigned __int64)v32 - v29 - v30 - v31;
    *(_DWORD *)(v34 + 4) = v11;
    v12 = v31;
    v13 = v28 + v9 + *(unsigned int *)(v34 + 8) + (__int64)SHIDWORD(v11) - v32 - v30 - v31;
    v14 = __CFADD__(v29, v28);
    v15 = v29 + v28;
    *(_DWORD *)(v34 + 8) = v13;
    HIDWORD(v16) = v14;
    LODWORD(v16) = v15;
    v17 = v30 + *(unsigned int *)(v34 + 12) + SHIDWORD(v13) + 2 * v16 - v32 - v25 - v26;
    *(_DWORD *)(v34 + 12) = v17;
    v18 = v12 + *(unsigned int *)(v34 + 16) + SHIDWORD(v17) + 2 * (v30 + (unsigned __int64)v29) - v9 - v26;
    *(_DWORD *)(v34 + 16) = v18;
    v19 = v32 + *(unsigned int *)(v34 + 20) + SHIDWORD(v18) + 2 * (v12 + (unsigned __int64)v30) - v9 - v28;
    *(_DWORD *)(v34 + 20) = v19;
    v20 = v30 + *(unsigned int *)(v34 + 24) + SHIDWORD(v19) + 3LL * v12 + 2LL * v32 - v25 - v26;
    *(_DWORD *)(v34 + 24) = v20;
    v21 = v25 + *(unsigned int *)(v34 + 28) + SHIDWORD(v20) + 3LL * v32 - v27 - v28 - v29 - v30;
    *(_DWORD *)(v34 + 28) = v21;
    if ( SHIDWORD(v21) <= 0 )
    {
      if ( v21 < 0 )
      {
        v22 = sub_1018B850((_DWORD *)v34, (char *)v34, (unsigned int *)&byte_103B0018[-32 * HIDWORD(v21) - 32], 8);
        v23 = ((BOOL (__cdecl *)(char *, char *, char *, int))((unsigned int)sub_1018CB70 & -v22
                                                             | (unsigned int)sub_1018B850 & (v22 - 1)))(
                v33,
                (char *)v34,
                byte_103B0018,
                8);
LABEL_19:
        v24 = -v22;
        *(_DWORD *)v34 = *(_DWORD *)(v34 & v24 & -v23 | (unsigned int)v33 & ~(v24 & -v23));
        *(_DWORD *)(v34 + 4) = *(_DWORD *)((v34 & v24 & -v23 | (unsigned int)v33 & ~(v24 & -v23)) + 4);
        *(_DWORD *)(v34 + 8) = *(_DWORD *)((v34 & v24 & -v23 | (unsigned int)v33 & ~(v24 & -v23)) + 8);
        *(_DWORD *)(v34 + 12) = *(_DWORD *)((v34 & v24 & -v23 | (unsigned int)v33 & ~(v24 & -v23)) + 0xC);
        *(_DWORD *)(v34 + 16) = *(_DWORD *)((v34 & v24 & -v23 | (unsigned int)v33 & ~(v24 & -v23)) + 0x10);
        *(_DWORD *)(v34 + 20) = *(_DWORD *)((v34 & v24 & -v23 | (unsigned int)v33 & ~(v24 & -v23)) + 0x14);
        *(_DWORD *)(v34 + 24) = *(_DWORD *)((v34 & v24 & -v23 | (unsigned int)v33 & ~(v24 & -v23)) + 0x18);
        *(_DWORD *)(v34 + 28) = *(_DWORD *)((v34 & v24 & -v23 | (unsigned int)v33 & ~(v24 & -v23)) + 0x1C);
        a1[1] = 8;
        sub_10153BE0(a1);
        return 1;
      }
      v22 = 1;
    }
    else
    {
      v22 = sub_1018CB70((char *)v34, (char *)v34, &byte_103AFFF8[32 * HIDWORD(v21)], 8);
    }
    v23 = sub_1018CB70(v33, (char *)v34, byte_103B0018, 8);
    goto LABEL_19;
  }
  if ( a1 == a2 )
    return 1;
  return sub_10153360((int)a1, (int)a2) != 0;
}
