__int64 __fastcall sub_180104600(__int64 a1, CHAR *a2, const char *a3, _BYTE *a4, int a5)
{
  CHAR *v7; // rax
  __int64 v9; // r9
  __int64 v10; // rax
  char *v11; // rax
  unsigned int v12; // edx
  bool v13; // zf
  char v14[4]; // [rsp+20h] [rbp-C58h] BYREF
  wchar_t v15[6]; // [rsp+24h] [rbp-C54h] BYREF
  char Destination[1040]; // [rsp+30h] [rbp-C48h] BYREF
  wchar_t v17[1040]; // [rsp+440h] [rbp-838h] BYREF

  v7 = a2;
  v14[0] = 47;
  if ( a2 == nullptr )
    v7 = sub_180027CF0(aPath);
  if ( a3 == nullptr || a4 == nullptr || v7 == nullptr || a5 < 1 )
    return 4294967294LL;
  memset(a4, 0, a5);
  memset(Destination, 0, sizeof(Destination));
  strncpy(Destination, a3, 0x40Fu);
  if ( (unsigned int)sub_180103A20(Destination) != 0 )
    return 4294967294LL;
  v9 = -1;
  do
    ++v9;
  while ( Destination[v9] != 0 );
  sub_180027150(v17, 0x410u, Destination, v9 + 1);
  sub_180027150(v15, 1u, v14, 1u);
  v10 = sub_1800273F0((__int64)v17);
  if ( sub_180027320(v17, v10 + 1, v15[0], 1) != nullptr )
  {
    if ( (unsigned int)sub_180103A20(Destination) != 0 || Destination[0] == 0 )
      return 4294967294LL;
    v11 = fullpath(a4, Destination, a5);
    v12 = 0;
    v13 = v11 == nullptr;
  }
  else
  {
    searchenv(Destination, VarName, a4);
    v12 = 0;
    v13 = *a4 == 0;
  }
  if ( v13 )
    return (unsigned int)-2;
  return v12;
}
