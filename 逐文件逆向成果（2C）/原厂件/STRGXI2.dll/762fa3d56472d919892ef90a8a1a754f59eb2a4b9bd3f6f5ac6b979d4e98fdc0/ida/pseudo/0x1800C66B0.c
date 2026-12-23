__int64 __fastcall sub_1800C66B0(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  int v5; // eax
  int v6; // edi
  int v7; // eax
  char *v8; // rbx
  int v9; // r8d
  BOOL v11; // r8d
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  char *v15; // rdi
  char *v16; // [rsp+20h] [rbp-78h]
  _DWORD v17[4]; // [rsp+30h] [rbp-68h] BYREF
  char Buffer[64]; // [rsp+40h] [rbp-58h] BYREF

  LOBYTE(v5) = sub_1800B8CE0(a1);
  v6 = v5;
  v7 = sub_1800802E0(v17);
  if ( v7 == 91 )
  {
    v16 = aReserved_9;
    v8 = sub_180035770(asc_1804A632C, 3, (__int64)aError_137, (__int64)aNotSupported_14);
    if ( v8 == nullptr )
    {
      v9 = 3884;
LABEL_4:
      sub_180025630(4u, off_1804A6828[0], v9, (const char *)0x26, v16);
      return 4294960295LL;
    }
  }
  else
  {
    v11 = v7 == 0 && v17[0] == 1;
    v12 = sprintf(Buffer, "%d", v11);
    if ( (unsigned __int64)v12 >= 0x40 )
      _report_rangecheckfailure(v12, v13);
    Buffer[v12] = 0;
    v16 = aReserved_10;
    v8 = sub_180035770(asc_1804A635C, 3, (__int64)aResponse_18, (__int64)Buffer);
    if ( v8 == nullptr )
    {
      v9 = 3908;
      goto LABEL_4;
    }
  }
  if ( v6 == 1 )
    v14 = sub_1800CB9E0(v8);
  else
    v14 = sub_180035A00((__int64)v8);
  v15 = (char *)v14;
  free(v8);
  if ( v15 != nullptr )
  {
    strncpy(a4, v15, 0x1D4Bu);
    a4[7499] = 0;
    free(v15);
    return 0;
  }
  else
  {
    sub_180025630(4u, off_1804A6828[0], 3919, (const char *)0x63, v16);
    return 4294960294LL;
  }
}
