__int64 __fastcall sub_180118E00(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rsi
  unsigned int v5; // r12d
  __int64 v6; // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  int v12; // r15d
  void *v13; // rdi
  _DWORD *v14; // rax
  _DWORD *v15; // r13
  signed int v16; // esi
  __int64 i; // r15
  unsigned __int8 v18; // cl
  __int64 v19; // rdx
  unsigned int v20; // eax
  int v21; // eax
  int v22; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-75h] BYREF
  int v24[2]; // [rsp+48h] [rbp-71h]
  int v25; // [rsp+50h] [rbp-69h] BYREF
  void *Block; // [rsp+58h] [rbp-61h]
  __int64 *v27; // [rsp+60h] [rbp-59h]
  _QWORD v28[2]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v29; // [rsp+78h] [rbp-41h]
  __int64 v30; // [rsp+80h] [rbp-39h]
  __int64 v31; // [rsp+88h] [rbp-31h]
  _OWORD v32[4]; // [rsp+90h] [rbp-29h] BYREF

  v3 = a2;
  *(_QWORD *)v24 = a2;
  v27 = (__int64 *)a3;
  v25 = 0;
  v23 = 0;
  v22 = 0;
  v5 = 0;
  if ( a1 == nullptr )
    return 3501;
  if ( a2 == nullptr )
    return 3501;
  if ( a3 == 0 )
    return 3501;
  v6 = *(_QWORD *)(a3 + 24);
  if ( v6 == 0 || *(_DWORD *)(a3 + 12) < 0x78u )
    return 3501;
  if ( (unsigned int)sub_18001C430() == 2 )
  {
    *(_DWORD *)v6 = 0;
    return 0;
  }
  else
  {
    sub_1801343E0(v6 + 16, 0, &v22);
    v28[0] = 0;
    v28[1] = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v8 = *(_DWORD *)(v6 + 12);
    if ( v8 == 0 )
      v8 = sub_180132B90();
    HIDWORD(v29) = v8;
    v30 = *(_QWORD *)(v6 + 20);
    HIDWORD(v31) = *(_DWORD *)(v6 + 104) - v22;
    if ( (unsigned int)sub_180118560(a1, *(_QWORD *)(v6 + 88), *(_DWORD *)(v6 + 24), 0) == 0
      || (v9 = sub_180133450((LPSTR)*a1, 1, 1)) == 0
      && (v9 = sub_180118560(a1, *(_QWORD *)(v6 + 88), *(_DWORD *)(v6 + 24), 0)) == 0 )
    {
      v10 = *(_OWORD *)(a1 + 7);
      v32[0] = *(_OWORD *)(a1 + 5);
      v32[1] = v10;
      v11 = *(_OWORD *)(a1 + 11);
      v32[2] = *(_OWORD *)(a1 + 9);
      v32[3] = v11;
      v9 = sub_1801348E0(v32, v28, 1, &v23);
      if ( v9 == 0 )
      {
        sub_180118560(v3, *(_QWORD *)(v6 + 96), *(_DWORD *)(v6 + 24), 1);
        v22 = *(_DWORD *)(v6 + 104);
        v12 = 12 * (*(_DWORD *)(v6 + 108) + 1);
        v13 = sub_180025470((unsigned int)v12);
        Block = v13;
        v14 = sub_180025470((unsigned int)(v22 + 2));
        v15 = v14;
        if ( v13 != nullptr && v14 != nullptr )
        {
          memset(v13, 0, v12);
          v16 = 0;
          for ( i = 0; v16 < *(_DWORD *)(v6 + 108); ++i )
          {
            v18 = *(_BYTE *)(i + *(_QWORD *)(v6 + 112));
            if ( v18 != 0
              && (unsigned int)sub_1801185C0((__int64)a1, *(__int64 *)v24, v16, v18, v15, v22) == 0
              && (unsigned int)sub_1801186D0(v15[2], (int *)v13, *(_DWORD *)(v6 + 108) + 1) == 0 )
            {
              v9 = sub_1801349C0(v32, v15, (unsigned int)v22, &v23);
              if ( v9 != 0 )
                goto LABEL_34;
              v13 = Block;
              ++v5;
            }
            ++v16;
          }
          sub_1801348E0(v32, v28, 0, &v23);
          sub_1801337B0(v32);
          v19 = v23;
          a1[5] = 0;
          a1[6] = 0;
          a1[7] = 0;
          a1[8] = 0;
          a1[9] = 0;
          a1[10] = 0;
          a1[11] = 0;
          a1[12] = 0;
          v9 = sub_180134AD0(*a1, v19);
          if ( v9 != 0 || (v9 = sub_180133600(*a1, a1 + 3, 16, *(unsigned int *)(v6 + 24), 1, 0, a1 + 5)) != 0 )
          {
LABEL_34:
            v3 = *(_QWORD **)v24;
          }
          else
          {
            v20 = sub_1801175E0(a1, *v27, &v25);
            v3 = *(_QWORD **)v24;
            v9 = v20;
            if ( v20 == 0 )
            {
              v9 = sub_180134000((char *)*a1, *(_QWORD *)v24 + 24LL, 16, *(_DWORD *)(v6 + 24));
              if ( v9 == 0 )
              {
                if ( v25 != 0 )
                {
                  *(_DWORD *)(v6 + 4) = 3665;
                }
                else
                {
                  v21 = *(_DWORD *)(v6 + 108);
                  if ( v21 > 0 && v5 != 0 )
                    *(_DWORD *)(v6 + 4) = 3664 - (v5 < v21);
                  else
                    *(_DWORD *)(v6 + 4) = 3662;
                }
              }
            }
          }
        }
        else
        {
          v9 = 3509;
        }
        if ( Block != nullptr )
          free(Block);
        if ( v15 != nullptr )
          free(v15);
      }
    }
    sub_1801337B0(a1 + 5);
    sub_1801337B0(v3 + 5);
    return v9;
  }
}
