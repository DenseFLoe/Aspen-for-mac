__int64 __fastcall sub_180126420(int a1, void *a2, int *a3)
{
  int v4; // r14d
  int v5; // r15d
  int v6; // r12d
  int v7; // r13d
  unsigned int v8; // ebx
  unsigned int v9; // edi
  _DWORD *v10; // rcx
  int v11; // edi
  _DWORD *v12; // rcx
  bool v13; // zf
  __int64 v14; // rcx
  char *v16; // rax
  char *v17; // rsi
  __int64 v18; // rbx
  _DWORD *v19; // r14
  __int64 v20; // rbx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+58h] [rbp-A8h]
  int v25; // [rsp+5Ch] [rbp-A4h] BYREF
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h]
  _DWORD *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h] BYREF
  void *v33; // [rsp+90h] [rbp-70h]
  char v34[8]; // [rsp+98h] [rbp-68h] BYREF
  int v35; // [rsp+A0h] [rbp-60h]
  char Buffer[8]; // [rsp+A8h] [rbp-58h] BYREF
  int v37; // [rsp+B0h] [rbp-50h]
  char v38[8]; // [rsp+B8h] [rbp-48h] BYREF
  int v39; // [rsp+C0h] [rbp-40h]
  char v40[8]; // [rsp+C8h] [rbp-38h] BYREF
  int v41; // [rsp+D0h] [rbp-30h]
  char v42[8]; // [rsp+D8h] [rbp-28h] BYREF
  int v43; // [rsp+E0h] [rbp-20h]
  char v44[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F8h] [rbp-8h]
  char v47; // [rsp+FCh] [rbp-4h]
  _QWORD v48[8]; // [rsp+100h] [rbp+0h] BYREF
  char v49; // [rsp+140h] [rbp+40h]
  _QWORD v50[8]; // [rsp+150h] [rbp+50h] BYREF
  char v51; // [rsp+190h] [rbp+90h]

  v31 = a3;
  v33 = a2;
  memset(v50, 0, sizeof(v50));
  v51 = 0;
  memset(v48, 0, sizeof(v48));
  v49 = 0;
  *(_QWORD *)Buffer = 0;
  v37 = 0;
  *(_QWORD *)v40 = 0;
  v41 = 0;
  *(_QWORD *)v34 = 0;
  v35 = 0;
  *(_QWORD *)v38 = 0;
  v39 = 0;
  *(_QWORD *)v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  *(_QWORD *)v42 = 0;
  v43 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v30 = 0;
  v24 = 0;
  v28 = 0;
  v27 = 0;
  v32 = 0;
  v25 = 0;
  v26 = 0;
  if ( a3 == nullptr || a1 >= 2000 )
    return 2501;
  memset(a2, 0, *a3);
  v8 = 0;
  v23 = 0;
  v29 = 0;
  v9 = sub_180063560(a1, 0, &v23);
  if ( v9 != 0 )
  {
LABEL_20:
    sub_180025630(4u, off_1804AF4D0[0], 2444, (const char *)0xB5);
    return v9;
  }
  else
  {
    while ( 1 )
    {
      v10 = *(_DWORD **)(v23 + 40);
      if ( v10[21] != 1 )
        break;
      if ( (unsigned int)sub_1801262F0(v10) != 0 )
      {
        if ( v8 == 0 )
        {
          v9 = 2507;
          sub_180025630(4u, off_1804AF4D0[0], 2472, (const char *)0xEF);
          return v9;
        }
        goto LABEL_30;
      }
      sub_18002F740(v50, (_BYTE *)(*(_QWORD *)(v23 + 40) + 8LL), 65);
      sub_18002F740(v48, (_BYTE *)(*(_QWORD *)(v23 + 40) + 11089LL), 65);
      if ( (unsigned int)sub_1800B2840(v23, &v28) != 0 || v28 == 0 )
      {
        v9 = 2506;
        sub_180025630(4u, off_1804AF4D0[0], 2489, (const char *)0xEE);
        return v9;
      }
      v11 = *(_DWORD *)(v28 + 84);
      if ( v11 == 0 && v8 == 0 )
      {
        v9 = 2508;
        sub_180025630(4u, off_1804AF4D0[0], 2498, (const char *)0xAE);
        return v9;
      }
      sub_1800B0320(v28, &v27, &v32, &v25);
      sub_1800B05D0(v28, &v26);
      if ( v26 == 2 )
      {
        if ( v8 == 0 )
        {
          v9 = 2511;
          sub_180025630(4u, off_1804AF4D0[0], 2526, (const char *)0x4B);
          return v9;
        }
        goto LABEL_30;
      }
      if ( v11 == 0 )
        goto LABEL_30;
      v7 += v27;
      v12 = *(_DWORD **)(v23 + 40);
      v4 += v12[22];
      v5 += v12[6883];
      v6 += v12[6884];
      v30 += v32;
      v13 = v12[2780] == 1;
      v24 += v25;
      if ( v13 )
        goto LABEL_30;
      if ( (unsigned int)sub_180063560(a1, ++v8, &v29) == 0 && v29 != 0 )
      {
        v14 = *(_QWORD *)(v29 + 40);
        if ( v14 != 0 && *(_DWORD *)(v14 + 11120) == 0 && *(_DWORD *)(*(_QWORD *)(v23 + 40) + 11120LL) == 2 )
          goto LABEL_30;
      }
      v23 = 0;
      v29 = 0;
      v9 = sub_180063560(a1, v8, &v23);
      if ( v9 != 0 )
      {
        if ( v8 == 0 )
          goto LABEL_20;
        goto LABEL_30;
      }
    }
    if ( v8 == 0 )
    {
      v9 = 2506;
      sub_180025630(4u, off_1804AF4D0[0], 2458, (const char *)0xEE);
      return v9;
    }
LABEL_30:
    snprintf(Buffer, 0xCu, "%d", v4);
    snprintf(v40, 0xCu, "%d", v5);
    snprintf(v34, 0xCu, "%d", v6);
    snprintf(v38, 0xCu, "%d", v7);
    snprintf(v44, 0x15u, "%I64d", v30);
    snprintf(v42, 0xCu, "%d", v24);
    v16 = sub_180035770(asc_1804AF4BC, 8, (__int64)v50, (__int64)v48);
    v17 = v16;
    if ( v16 != nullptr )
    {
      if ( v33 != nullptr )
      {
        v19 = v31;
        v20 = -1;
        v21 = (unsigned int)*v31;
        v22 = -1;
        do
          ++v22;
        while ( v17[v22] != 0 );
        if ( v22 >= v21 )
        {
          sub_180025630(4u, off_1804AF4D0[0], 2618, (const char *)0xBC, Buffer, v40, v34, v38, v44, v42);
          do
            ++v20;
          while ( v17[v20] != 0 );
          *v19 = v20 + 1;
          free(v17);
          return 2503;
        }
        else
        {
          sub_18002F740(v33, v17, (int)v21);
          free(v17);
          return 0;
        }
      }
      else
      {
        v18 = -1;
        do
          ++v18;
        while ( v16[v18] != 0 );
        *v31 = v18 + 1;
        free(v16);
        return 0;
      }
    }
    else
    {
      sub_180025630(4u, off_1804AF4D0[0], 2601, (const char *)0x26, Buffer, v40, v34, v38, v44, v42);
      return 4294960295LL;
    }
  }
}
