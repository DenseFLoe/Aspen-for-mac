__int64 __fastcall sub_18020FEA0(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v6; // rax
  int v8; // eax
  __int64 v9; // rdx
  int v10; // esi
  int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // r14d
  unsigned int v15; // eax
  int v16; // r12d
  int v17; // r12d
  __int64 v18; // rcx
  char *v19; // rax
  unsigned int v20; // eax
  int v21; // r12d
  __int64 v22; // rax
  int v23; // [rsp+30h] [rbp-28h]
  int v24; // [rsp+30h] [rbp-28h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aKeyHoldTime_9, a3);
    return 3;
  }
  v8 = atoi(a3);
  v9 = (unsigned int)a2[615];
  v10 = v8;
  if ( (int)v9 < 0 )
    goto LABEL_19;
  v11 = sub_180217E70((unsigned int)a2[1189], v9);
  if ( v10 % v11 == 0 && v10 >= v11 || v10 == 0 )
  {
    v13 = (unsigned int)a2[1189];
    v14 = (v10 + v11 / 2) / v11;
    if ( *a2 != 0 )
    {
      v20 = sub_180217EB0(v13);
      v21 = sub_180219300(v20);
      if ( v14 > v21 )
      {
        v17 = v11 * v21;
        v18 = sub_18021CA90(a1);
        v19 = aKeyHoldTime_12;
        goto LABEL_16;
      }
    }
    else
    {
      v15 = sub_180217EA0(v13);
      v16 = sub_180219300(v15);
      if ( v14 > v16 )
      {
        v17 = v11 * v16;
        v18 = sub_18021CA90(a1);
        v19 = aKeyHoldTime_11;
LABEL_16:
        v24 = v17;
        sub_1801EBB00(v18, (__int64)&off_1804E84B0, 4, 2, v19, a3, v24);
        return 4;
      }
    }
    if ( v14 < 0 )
    {
      v22 = sub_18021CA90(a1);
      sub_1801EBB00(v22, (__int64)&off_1804E84B0, 5, 2, aKeyHoldTime_13, a3, 0);
      return 5;
    }
LABEL_19:
    a2[616] = v10;
    return 0;
  }
  v12 = sub_18021CA90(a1);
  v23 = v11;
  sub_1801EBB00(v12, (__int64)&off_1804E84B0, 7, 2, aKeyHoldTime_10, a3, v23);
  return 7;
}
