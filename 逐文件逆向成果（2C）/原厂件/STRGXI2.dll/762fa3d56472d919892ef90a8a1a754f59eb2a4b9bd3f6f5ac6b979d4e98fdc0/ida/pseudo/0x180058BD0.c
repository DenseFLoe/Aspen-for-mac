__int64 __fastcall sub_180058BD0(_DWORD *a1, void *a2, int a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rax
  char Buffer[128]; // [rsp+60h] [rbp-98h] BYREF

  v3 = a3;
  if ( a1 == nullptr || a2 == nullptr || a3 < 1 )
    return -1;
  snprintf(
    Buffer,
    0x7Fu,
    "%ld%s%ld%s%d%s%ld%s%ld",
    *a1,
    asc_180498BA0,
    a1[1],
    asc_180498B9C,
    a1[2],
    asc_180498B98,
    a1[3],
    asc_180498B94,
    a1[4]);
  Buffer[127] = 0;
  v5 = -1;
  do
    ++v5;
  while ( Buffer[v5] != 0 );
  if ( v5 >= (unsigned int)v3 )
    return 1;
  sub_18002F740(a2, Buffer, v3);
  return 0;
}
