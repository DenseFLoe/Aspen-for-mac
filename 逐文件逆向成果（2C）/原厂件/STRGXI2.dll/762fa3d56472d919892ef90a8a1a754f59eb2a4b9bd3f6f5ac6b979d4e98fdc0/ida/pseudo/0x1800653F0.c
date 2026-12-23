__int64 __fastcall sub_1800653F0(int a1, int a2, int a3, __int64 *a4)
{
  unsigned int v4; // ebp
  int v5; // edi
  __int64 v7; // r14
  unsigned int v8; // esi
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  __int64 v15; // [rsp+20h] [rbp-58h] BYREF
  char Buffer[4]; // [rsp+28h] [rbp-50h] BYREF
  char v17[4]; // [rsp+2Ch] [rbp-4Ch] BYREF
  int v18; // [rsp+30h] [rbp-48h]
  int v19; // [rsp+34h] [rbp-44h]
  __int64 v20; // [rsp+38h] [rbp-40h] BYREF
  char v21[8]; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  v5 = -1;
  v19 = a3;
  v18 = a2;
  v7 = a1;
  v20 = -1;
  v8 = 0;
  v9 = 0;
  while ( 1 )
  {
    sub_180025630(2u, off_18049BED8[0], 9622, aEntered_15);
    if ( (unsigned int)v7 > 0x7CF )
      break;
    v10 = qword_1804FC650[v7];
    if ( v10 == 0
      || (v15 = 0, (unsigned int)sub_1800B3C30(v10 + 28072, v8, &v15) != 0)
      || *(_DWORD *)((v11 = *(_QWORD *)(v15 + 40)) + 11120) != 2
      || *(_DWORD *)(v15 + 56) == 0 )
    {
      v12 = qword_1804FC650[v7];
      if ( v12 != 0 && *(_DWORD *)(v12 + 27564) != 0 )
      {
        v13 = *(_DWORD *)(v12 + 136);
        v5 = 2097150;
        if ( v13 != 2097150 )
        {
          if ( dword_18049BD78 < 0 )
            v5 = *(_DWORD *)(v12 + 136);
          else
            v5 = v13 * dword_18049BD78 / 100;
        }
      }
      else
      {
        v5 = 0;
      }
      break;
    }
    if ( *(int *)(v11 + 112) < 600 )
    {
      snprintf(Buffer, 2u, "%d", *(_DWORD *)(v11 + 104));
      snprintf(v17, 2u, "%d", *(_DWORD *)(*(_QWORD *)(v15 + 40) + 108LL));
      snprintf(v21, 4u, "%d", *(_DWORD *)(*(_QWORD *)(v15 + 40) + 112LL));
      sub_1800AC180(Buffer, v17, v21, &v20);
      if ( v20 == -1 )
      {
        v9 += *(_DWORD *)(*(_QWORD *)(v15 + 40) + 132LL);
LABEL_13:
        ++v8;
      }
      else
      {
        if ( *a4 >= v20 )
          goto LABEL_13;
        v9 += *(_DWORD *)(*(_QWORD *)(v15 + 40) + 132LL);
        ++v8;
      }
    }
    else
    {
      v20 = -1;
      v9 += *(_DWORD *)(*(_QWORD *)(v15 + 40) + 132LL);
      ++v8;
    }
  }
  LOBYTE(v4) = v18 <= v19 + v9 - v5;
  return v4;
}
