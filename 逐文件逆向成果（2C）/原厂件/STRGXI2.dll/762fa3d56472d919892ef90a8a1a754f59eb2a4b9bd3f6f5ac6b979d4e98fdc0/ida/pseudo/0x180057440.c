__int64 __fastcall sub_180057440(int a1, unsigned int *a2, char *a3, __int64 a4)
{
  unsigned int v8; // ebx
  unsigned int *v9; // r15
  __int64 v10; // rsi
  int v11; // r12d
  const char *v12; // rdx
  unsigned int v13; // eax
  char *v14; // r13
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // edi
  int v18; // esi
  int v19; // edi
  unsigned int v20; // ecx
  __int64 v21; // [rsp+20h] [rbp-E0h]
  __int64 v22; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+48h] [rbp-B8h]
  void *Block; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+5Ch] [rbp-A4h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  int v28[2]; // [rsp+68h] [rbp-98h] BYREF
  int v29; // [rsp+70h] [rbp-90h]
  int v30[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  __int64 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+C0h] [rbp-40h]
  __int16 v39; // [rsp+C4h] [rbp-3Ch]
  char Buffer[96]; // [rsp+D0h] [rbp-30h] BYREF
  char Destination[112]; // [rsp+130h] [rbp+30h] BYREF

  v27 = a4;
  *(_QWORD *)v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  *(_QWORD *)v28 = 0;
  v29 = 0;
  memset(Buffer, 0, 0x58u);
  memset(Destination, 0, 0x65u);
  if ( a2 == nullptr )
    return sub_180026340(0xBu, 0);
  v8 = sub_180034290(a1, &Block);
  if ( v8 != 0 )
  {
    sub_180025630(4u, off_180498AB0[0], 192, (const char *)0x11B);
    return sub_180026340(v8, 0);
  }
  if ( Block == nullptr )
  {
    sub_180025630(4u, off_180498AB0[0], 199, (const char *)0x11B);
    return sub_180026340(0xC8001001, 0);
  }
  v9 = *((unsigned int **)Block + 11);
  v10 = *((_QWORD *)Block + 216);
  if ( v9 != nullptr )
  {
    if ( v10 != 0 )
      return sub_180026340(0xBu, 0);
    v11 = 1;
  }
  else
  {
    if ( v10 == 0 )
      return sub_180026340(0xBu, 0);
    v11 = 0;
  }
  if ( a3 != nullptr )
  {
    if ( (unsigned int)sub_18001FBC0(a3, 1) == 0 )
    {
      v12 = a3;
      goto LABEL_16;
    }
    return sub_180026340(0xBu, 0);
  }
  memset(Destination, 0, 0x65u);
  v12 = asc_180498730;
LABEL_16:
  strncpy(Destination, v12, 0x64u);
  Destination[100] = 0;
  sub_18002F740(v30, Block, 70);
  sub_18002F740(v28, (_BYTE *)Block + 70, 12);
  v13 = *a2;
  v14 = (char *)Block + 104;
  if ( v11 == 1 )
  {
    if ( v13 == -1 )
      v13 = v9[22];
    v15 = v9[22];
  }
  else
  {
    if ( v13 == -1 )
      v13 = *(_DWORD *)(v10 + 88);
    v15 = *(_DWORD *)(v10 + 88);
  }
  if ( v13 > v15 )
    v13 = v15;
  v16 = v15 - v13;
  v25 = v13;
  sub_180025630(2u, off_180498AB0[0], 273, aAboutToCallThi, (char *)Block + 104);
  v23 = *((_DWORD *)Block + 620);
  v26 = *((_DWORD *)Block + 621);
  v17 = sub_180056720(v14, (char *)v30, (__int64)v28, &v25, v9, v10, Destination, (char *)v27, v26, v23);
  if ( (unsigned int)sub_180008D00() == 1038 )
  {
    LODWORD(v21) = v17;
    sub_180025630(2u, off_180498AB0[0], 305, aReturnCodeFrom_8, v21);
  }
  if ( v17 != 0 )
  {
    if ( v17 == 25 && v11 == 1 )
    {
      v17 = sub_180056720(v14, (char *)v30, (__int64)v28, &v25, v9, v10, Destination, nullptr, v26, 0);
      if ( (unsigned int)sub_180008D00() == 1038 )
      {
        LODWORD(v22) = v17;
        sub_180025630(2u, off_180498AB0[0], 371, aReturnCodeFrom_9, v22);
      }
      if ( v17 == 0 )
      {
        v19 = v25;
        if ( v25 != 0 )
        {
          *((_QWORD *)Block + 11) = v9;
          *a2 = v19;
          return 0;
        }
        sub_1800342F0(Block);
        Block = nullptr;
        sub_180025630(2u, off_180498AB0[0], 386, aLeavingNoError_16);
        *a2 = 0;
        if ( v16 != 0 )
        {
          snprintf(Buffer, 0x57u, "%s ver %s", v30, v28);
          goto LABEL_44;
        }
        return 0;
      }
    }
LABEL_47:
    if ( Block != nullptr )
    {
      sub_1800342F0(Block);
      Block = nullptr;
    }
    sub_180025630(2u, off_180498AB0[0], 415, "Leaving with %ld error code\n", v17);
    snprintf(Buffer, 0x57u, "%s ver %s", (const char *)v30, (const char *)v28);
    Buffer[87] = 0;
    v20 = v17;
    return sub_180026340(v20, (__int64)Buffer);
  }
  v18 = v25;
  if ( v25 != 0 && v11 == 1 )
  {
    *((_QWORD *)Block + 11) = v9;
    *a2 = v18;
    return 0;
  }
  sub_1800342F0(Block);
  Block = nullptr;
  sub_180025630(2u, off_180498AB0[0], 322, aLeavingNoError_15);
  if ( v11 != 1 )
    goto LABEL_47;
  *a2 = v18;
  if ( v16 == v18 )
    return 0;
  snprintf(Buffer, 0x57u, "%s ver %s", v30, v28);
LABEL_44:
  Buffer[87] = 0;
  v20 = 39;
  return sub_180026340(v20, (__int64)Buffer);
}
