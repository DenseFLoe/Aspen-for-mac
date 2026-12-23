__int64 __fastcall sub_18021B540(char *Destination, int a2)
{
  size_t v2; // rdi
  __int64 v5; // r9
  __int64 v6; // rax
  wchar_t *v7; // rax
  unsigned __int64 v8; // rax
  char v9; // [rsp+20h] [rbp-828h] BYREF
  char v10[3]; // [rsp+21h] [rbp-827h] BYREF
  wchar_t v11; // [rsp+24h] [rbp-824h] BYREF
  wchar_t v12; // [rsp+28h] [rbp-820h] BYREF
  wchar_t v13[1024]; // [rsp+30h] [rbp-818h] BYREF

  v2 = a2;
  if ( Destination == nullptr || a2 < 1 )
    return 1;
  memset(Destination, 0, a2);
  if ( byte_180560440[0] == 0 )
    return 1;
  strncpy(Destination, byte_180560440, (int)v2 - 1);
  v9 = 47;
  v10[0] = 92;
  v5 = -1;
  do
    ++v5;
  while ( Destination[v5] != 0 );
  sub_1801ACDE0(v13, 0x400u, Destination, v5 + 1);
  sub_1801ACDE0(&v11, 1u, &v9, 1u);
  sub_1801ACDE0(&v12, 1u, v10, 1u);
  v6 = sub_1801AD080((__int64)v13);
  v7 = sub_1801ACFB0(v13, v6, v11, 1);
  if ( v7 != nullptr )
    *v7 = v12;
  v8 = sub_1801AD080((__int64)v13);
  sub_1801ACE00(Destination, v2, v13, v8);
  return 0;
}
