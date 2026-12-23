__int64 __fastcall sub_1801DFA90(unsigned int a1, const char *a2, const char *a3, _DWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  __int64 v12; // rcx
  char Buffer[176]; // [rsp+30h] [rbp-E8h] BYREF

  if ( a1 > 0x7FFFFFFF )
    return 805;
  if ( a2 == nullptr )
    return 805;
  if ( a3 == nullptr )
    return 805;
  if ( a4 == nullptr )
    return 805;
  v8 = -1;
  v9 = -1;
  do
    ++v9;
  while ( a2[v9] != 0 );
  if ( v9 == 0 )
    return 805;
  v10 = -1;
  do
    ++v10;
  while ( a2[v10] != 0 );
  if ( v10 > 0x40 )
    return 805;
  v11 = -1;
  do
    ++v11;
  while ( a3[v11] != 0 );
  if ( v11 > 0xC )
    return 805;
  v12 = -1;
  do
    ++v12;
  while ( a3[v12] != 0 );
  do
    ++v8;
  while ( a2[v8] != 0 );
  if ( (unsigned __int64)(v12 + v8 + 12) > 0xA4 )
    return 805;
  memset(Buffer, 0, 0xA6u);
  snprintf(Buffer, 0xA5u, "%d%s%s", a1, a2, a3);
  *a4 = sub_180194CF0(Buffer, a1);
  return 0;
}
