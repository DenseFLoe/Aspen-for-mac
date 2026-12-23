int __cdecl sub_101AB210(int *a1, int *a2, int a3, int a4)
{
  int v4; // ebp
  unsigned int *v5; // edi
  int v6; // eax
  int result; // eax
  char *v8; // ebx
  int v9; // ebp
  int v10; // edi
  unsigned __int64 v11; // kr00_8
  __int64 v12; // kr10_8
  bool v13; // cf
  unsigned int v14; // ebp
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // kr20_8
  __int64 v19; // kr30_8
  __int64 v20; // kr40_8
  int v21; // esi
  int v22; // eax
  int v23; // esi
  unsigned int v24; // [esp+Ch] [ebp-30h] BYREF
  unsigned int v25; // [esp+10h] [ebp-2Ch]
  int v26; // [esp+14h] [ebp-28h]
  int v27; // [esp+18h] [ebp-24h]
  unsigned int v28; // [esp+1Ch] [ebp-20h]
  unsigned int v29; // [esp+20h] [ebp-1Ch]
  char v30[24]; // [esp+24h] [ebp-18h] BYREF
  char *v31; // [esp+44h] [ebp+8h]

  v4 = a2[1];
  v5 = (unsigned int *)*a2;
  if ( sub_10153540((int)a2) || sub_10153910(a2, off_103B0360) >= 0 )
    return sub_101858A0((int)a1, (int)a2, (int)&off_103AFF1C, a4);
  v6 = sub_10153910(&off_103AFF1C, a2);
  if ( v6 == 0 )
  {
    sub_101538B0((int)a1, 0);
    return 1;
  }
  if ( v6 <= 0 )
  {
    if ( a1 == a2 )
    {
      v8 = (char *)v5;
      v31 = (char *)v5;
    }
    else
    {
      result = (int)sub_10153D90((int)a1, 6);
      if ( result == 0 )
        return result;
      v8 = (char *)*a1;
      *(_DWORD *)v8 = *v5;
      *((_DWORD *)v8 + 1) = v5[1];
      *((_DWORD *)v8 + 2) = v5[2];
      *((_DWORD *)v8 + 3) = v5[3];
      *((_DWORD *)v8 + 4) = v5[4];
      v31 = v8;
      *((_DWORD *)v8 + 5) = v5[5];
    }
    sub_101AC130(&v24, v5 + 6, v4 - 6, 6);
    v9 = v26;
    v10 = v27;
    v11 = v24 + (unsigned __int64)*(unsigned int *)v8 + v28;
    *(_DWORD *)v8 = v11;
    v12 = v29 + v25 + *((unsigned int *)v8 + 1) + (__int64)SHIDWORD(v11);
    v13 = __CFADD__(v28, v9);
    v14 = v28 + v9;
    *((_DWORD *)v8 + 1) = v12;
    HIDWORD(v15) = v13;
    v16 = v24 + __PAIR64__(v13, v14) + *((unsigned int *)v31 + 2) + (__int64)SHIDWORD(v12);
    v13 = __CFADD__(v29, v10);
    LODWORD(v17) = v29 + v10;
    *((_DWORD *)v31 + 2) = v16;
    HIDWORD(v17) = v13;
    v18 = v25 + v17 + *((unsigned int *)v31 + 3) + (__int64)SHIDWORD(v16);
    *((_DWORD *)v31 + 3) = v18;
    LODWORD(v15) = *((_DWORD *)v31 + 4) + HIDWORD(v18);
    v19 = __PAIR64__(((unsigned __int64)*((unsigned int *)v31 + 4) + SHIDWORD(v18)) >> 32, v14) + v15;
    *((_DWORD *)v31 + 4) = v14 + v15;
    v20 = v17 + *((unsigned int *)v31 + 5) + (__int64)SHIDWORD(v19);
    *((_DWORD *)v31 + 5) = v20;
    v21 = SHIDWORD(v20) <= 0 || sub_1018CB70(v31, v31, (char *)&unk_103AFF18 + 24 * HIDWORD(v20), 6);
    v22 = sub_1018CB70(v30, v31, byte_103AFF30, 6);
    v23 = -v21;
    *(_DWORD *)v31 = *(_DWORD *)((unsigned int)v31 & v23 & -v22 | (unsigned int)v30 & ~(v23 & -v22));
    *((_DWORD *)v31 + 1) = *(_DWORD *)(((unsigned int)v31 & v23 & -v22 | (unsigned int)v30 & ~(v23 & -v22)) + 4);
    *((_DWORD *)v31 + 2) = *(_DWORD *)(((unsigned int)v31 & v23 & -v22 | (unsigned int)v30 & ~(v23 & -v22)) + 8);
    *((_DWORD *)v31 + 3) = *(_DWORD *)(((unsigned int)v31 & v23 & -v22 | (unsigned int)v30 & ~(v23 & -v22)) + 0xC);
    *((_DWORD *)v31 + 4) = *(_DWORD *)(((unsigned int)v31 & v23 & -v22 | (unsigned int)v30 & ~(v23 & -v22)) + 0x10);
    *((_DWORD *)v31 + 5) = *(_DWORD *)(((unsigned int)v31 & v23 & -v22 | (unsigned int)v30 & ~(v23 & -v22)) + 0x14);
    a1[1] = 6;
    sub_10153BE0(a1);
    return 1;
  }
  else
  {
    if ( a1 == a2 )
      return 1;
    return sub_10153360((int)a1, (int)a2) != 0;
  }
}
