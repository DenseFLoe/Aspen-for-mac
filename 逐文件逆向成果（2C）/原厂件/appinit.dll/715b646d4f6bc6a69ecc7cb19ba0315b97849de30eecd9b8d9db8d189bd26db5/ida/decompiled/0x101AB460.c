int __cdecl sub_101AB460(int *a1, int *a2, int a3, int a4)
{
  int v4; // ebp
  char *v5; // edi
  int v6; // eax
  int result; // eax
  char *v8; // esi
  unsigned __int64 v9; // kr00_8
  unsigned __int64 v10; // kr10_8
  __int64 v11; // kr20_8
  __int64 v12; // kr30_8
  unsigned __int64 v13; // kr40_8
  unsigned __int64 v14; // kr50_8
  __int64 v15; // kr60_8
  int v16; // edi
  int v17; // eax
  int v18; // edi
  unsigned int v19; // [esp+Ch] [ebp-38h] BYREF
  unsigned int v20; // [esp+10h] [ebp-34h]
  unsigned int v21; // [esp+14h] [ebp-30h]
  unsigned int v22; // [esp+18h] [ebp-2Ch]
  unsigned int v23; // [esp+1Ch] [ebp-28h]
  unsigned int v24; // [esp+20h] [ebp-24h]
  unsigned int v25; // [esp+24h] [ebp-20h]
  char v26[28]; // [esp+28h] [ebp-1Ch] BYREF
  unsigned int v27; // [esp+4Ch] [ebp+8h]

  v4 = a2[1];
  v5 = (char *)*a2;
  if ( sub_10153540((int)a2) || sub_10153910(a2, off_103B0374) >= 0 )
    return sub_101858A0((int)a1, (int)a2, (int)&off_103B028C, a4);
  v6 = sub_10153910(&off_103B028C, a2);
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
      v27 = (unsigned int)v5;
    }
    else
    {
      result = (int)sub_10153D90((int)a1, 7);
      if ( result == 0 )
        return result;
      v8 = (char *)*a1;
      *(_DWORD *)v8 = *(_DWORD *)v5;
      *((_DWORD *)v8 + 1) = *((_DWORD *)v5 + 1);
      *((_DWORD *)v8 + 2) = *((_DWORD *)v5 + 2);
      *((_DWORD *)v8 + 3) = *((_DWORD *)v5 + 3);
      *((_DWORD *)v8 + 4) = *((_DWORD *)v5 + 4);
      *((_DWORD *)v8 + 5) = *((_DWORD *)v5 + 5);
      v27 = (unsigned int)v8;
      *((_DWORD *)v8 + 6) = *((_DWORD *)v5 + 6);
    }
    sub_101AC130(&v19, v5 + 28, v4 - 7, 7);
    v9 = *(unsigned int *)v8 - (unsigned __int64)v23 - v19;
    *(_DWORD *)v8 = v9;
    v10 = *((unsigned int *)v8 + 1) + SHIDWORD(v9) - (unsigned __int64)v20 - v24;
    *((_DWORD *)v8 + 1) = v10;
    v11 = *((unsigned int *)v8 + 2) + (__int64)SHIDWORD(v10) - v21 - v25;
    *((_DWORD *)v8 + 2) = v11;
    v12 = v19 + v23 + *(unsigned int *)(v27 + 12) + (__int64)SHIDWORD(v11) - v22;
    *(_DWORD *)(v27 + 12) = v12;
    v13 = v24 + v20 + *(unsigned int *)(v27 + 16) + SHIDWORD(v12) - (unsigned __int64)v23;
    *(_DWORD *)(v27 + 16) = v13;
    v14 = v25 + v21 + *(unsigned int *)(v27 + 20) + SHIDWORD(v13) - (unsigned __int64)v24;
    *(_DWORD *)(v27 + 20) = v14;
    v15 = v22 + *(unsigned int *)(v27 + 24) + (__int64)SHIDWORD(v14) - v25;
    *(_DWORD *)(v27 + 24) = v15;
    if ( SHIDWORD(v15) <= 0 )
    {
      if ( v15 < 0 )
      {
        v16 = sub_1018B850((_DWORD *)v27, (char *)v27, (unsigned int *)&byte_103AFFA8[-28 * HIDWORD(v15) - 28], 7);
        v17 = ((BOOL (__cdecl *)(char *, char *, char *, int))((unsigned int)sub_1018CB70 & -v16
                                                             | (unsigned int)sub_1018B850 & (v16 - 1)))(
                v26,
                (char *)v27,
                byte_103AFFA8,
                7);
LABEL_19:
        v18 = -v16;
        *(_DWORD *)v27 = *(_DWORD *)(v27 & v18 & -v17 | (unsigned int)v26 & ~(v18 & -v17));
        *(_DWORD *)(v27 + 4) = *(_DWORD *)((v27 & v18 & -v17 | (unsigned int)v26 & ~(v18 & -v17)) + 4);
        *(_DWORD *)(v27 + 8) = *(_DWORD *)((v27 & v18 & -v17 | (unsigned int)v26 & ~(v18 & -v17)) + 8);
        *(_DWORD *)(v27 + 12) = *(_DWORD *)((v27 & v18 & -v17 | (unsigned int)v26 & ~(v18 & -v17)) + 0xC);
        *(_DWORD *)(v27 + 16) = *(_DWORD *)((v27 & v18 & -v17 | (unsigned int)v26 & ~(v18 & -v17)) + 0x10);
        *(_DWORD *)(v27 + 20) = *(_DWORD *)((v27 & v18 & -v17 | (unsigned int)v26 & ~(v18 & -v17)) + 0x14);
        *(_DWORD *)(v27 + 24) = *(_DWORD *)((v27 & v18 & -v17 | (unsigned int)v26 & ~(v18 & -v17)) + 0x18);
        a1[1] = 7;
        sub_10153BE0(a1);
        return 1;
      }
      v16 = 1;
    }
    else
    {
      v16 = sub_1018CB70((char *)v27, (char *)v27, &byte_103AFF8C[28 * HIDWORD(v15)], 7);
    }
    v17 = sub_1018CB70(v26, (char *)v27, byte_103AFFA8, 7);
    goto LABEL_19;
  }
  if ( a1 == a2 )
    return 1;
  return sub_10153360((int)a1, (int)a2) != 0;
}
