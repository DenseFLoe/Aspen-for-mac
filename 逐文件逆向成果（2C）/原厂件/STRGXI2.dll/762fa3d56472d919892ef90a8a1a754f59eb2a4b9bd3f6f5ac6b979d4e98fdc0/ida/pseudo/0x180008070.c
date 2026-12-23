__int64 __fastcall sub_180008070(__int64 a1)
{
  DWORD CurrentProcessId; // eax
  __int64 v4; // rax
  int v5; // eax
  const char *v6; // rax
  const char *v7; // rax
  const char *v8; // rax
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  char v12[1040]; // [rsp+20h] [rbp-C48h] BYREF
  char Destination[1040]; // [rsp+430h] [rbp-838h] BYREF
  char v14[1040]; // [rsp+840h] [rbp-428h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2, off_1804762C0[0], 1945, aEntered_0);
  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v4 = sub_180009830(qword_1804EE9D8, CurrentProcessId);
  if ( v4 == 0 )
  {
    v10 = 3355447303LL;
    goto LABEL_15;
  }
  *(_QWORD *)(v4 + 160) = a1;
  LOBYTE(v5) = __uncaught_exception();
  if ( v5 == 1 )
  {
    Destination[0] = byte_1804EE9E1;
    memset(&Destination[1], 0, 0x40Fu);
    v12[0] = byte_1804EE9E2;
    memset(&v12[1], 0, 0x40Fu);
    v14[0] = byte_1804EE9E3;
    memset(&v14[1], 0, 0x40Fu);
    if ( sub_18001B7E0(0) != 0 )
    {
      v6 = (const char *)sub_18001B7E0(0);
      strncpy(Destination, v6, 0x40Fu);
    }
    if ( sub_18001B7E0(1) != 0 )
    {
      v7 = (const char *)sub_18001B7E0(1);
      strncpy(v12, v7, 0x40Fu);
    }
    if ( sub_18001B7E0(3) != 0 )
    {
      v8 = (const char *)sub_18001B7E0(3);
      strncpy(v14, v8, 0x40Fu);
    }
    sub_180026D30();
    sub_18001B820(0, Destination);
    sub_18001B820(1, v12);
    sub_18001B820(3, v14);
    v9 = sub_1800268D0();
    if ( v9 != 0 )
    {
      v10 = v9;
LABEL_15:
      v11 = sub_180026340(v10, 0);
      goto LABEL_16;
    }
  }
  v11 = 0;
LABEL_16:
  if ( dword_1804F2CF0 != 0 )
    v11 = 0xC8001007;
  sub_180025580(1);
  return v11;
}
