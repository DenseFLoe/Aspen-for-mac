__int64 __fastcall sub_180008270(__int64 a1)
{
  DWORD CurrentProcessId; // eax
  __int64 v4; // rax
  int v5; // eax
  const char *v6; // rax
  const char *v7; // rax
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  char Destination[1040]; // [rsp+20h] [rbp-838h] BYREF
  char v12[1040]; // [rsp+430h] [rbp-428h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2, off_1804762C8[0], 2396, aEntered_1);
  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v4 = sub_180009830(qword_1804EE9D8, CurrentProcessId);
  if ( v4 == 0 )
  {
    v9 = 3355447303LL;
    goto LABEL_13;
  }
  *(_QWORD *)(v4 + 200) = a1;
  LOBYTE(v5) = __uncaught_exception();
  if ( v5 == 1 )
  {
    Destination[0] = byte_1804EE9E4;
    memset(&Destination[1], 0, 0x40Fu);
    v12[0] = byte_1804EE9E5;
    memset(&v12[1], 0, 0x40Fu);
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
    sub_180026D30();
    sub_18001B820(0, Destination);
    sub_18001B820(1, v12);
    v8 = sub_1800268D0();
    if ( v8 != 0 )
    {
      v9 = v8;
LABEL_13:
      v10 = sub_180026340(v9, 0);
      goto LABEL_14;
    }
  }
  v10 = 0;
LABEL_14:
  if ( dword_1804F2CF0 != 0 )
    v10 = 0xC8001007;
  sub_180025580(1);
  return v10;
}
