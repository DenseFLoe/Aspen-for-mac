__int64 __fastcall sub_180065240(int a1, __int64 *a2)
{
  __int64 v3; // rsi
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rcx
  _DWORD *v7; // rax
  __int64 v8; // rax
  char Buffer[4]; // [rsp+20h] [rbp-58h] BYREF
  char v11[4]; // [rsp+24h] [rbp-54h] BYREF
  __int64 v12; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  char v14[8]; // [rsp+38h] [rbp-40h] BYREF

  v3 = a1;
  v13 = -1;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    sub_180025630(2u, off_18049BED8[0], 9622, aEntered_15);
    if ( (unsigned int)v3 > 0x7CF )
      break;
    v6 = qword_1804FC650[v3];
    if ( v6 == 0 )
      break;
    v12 = 0;
    if ( (unsigned int)sub_1800B3C30(v6 + 28072, v4, &v12) != 0 )
      break;
    v7 = *(_DWORD **)(v12 + 40);
    if ( v7[2780] != 2 || *(_DWORD *)(v12 + 56) == 0 )
      break;
    if ( (int)v7[28] >= 600 )
      goto LABEL_13;
    snprintf(Buffer, 2u, "%d", v7[26]);
    snprintf(v11, 2u, "%d", *(_DWORD *)(*(_QWORD *)(v12 + 40) + 108LL));
    snprintf(v14, 4u, "%d", *(_DWORD *)(*(_QWORD *)(v12 + 40) + 112LL));
    sub_1800AC180(Buffer, v11, v14, &v13);
    if ( v5 != 0 )
    {
      v8 = v13;
      if ( v5 < v13 )
        v8 = v5;
      ++v4;
      v5 = v8;
    }
    else
    {
      v5 = v13;
LABEL_13:
      ++v4;
    }
  }
  *a2 = v5;
  return 0;
}
