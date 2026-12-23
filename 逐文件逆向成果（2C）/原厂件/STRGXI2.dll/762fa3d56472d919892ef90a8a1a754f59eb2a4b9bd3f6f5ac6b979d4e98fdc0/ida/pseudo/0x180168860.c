__int64 __fastcall sub_180168860(__int64 a1, void *a2, int a3)
{
  __int64 v4; // rsi
  int v6; // edx
  unsigned __int64 v7; // rax
  __int16 v9[8]; // [rsp+100h] [rbp-718h] BYREF
  char v10[144]; // [rsp+110h] [rbp-708h] BYREF
  char Buffer[1616]; // [rsp+1A0h] [rbp-678h] BYREF

  v4 = a3;
  memset(v10, 0, 0x88u);
  memset(Buffer, 0, 0x64Du);
  v6 = *(_DWORD *)(a1 + 369);
  v9[0] = 136;
  sub_18014B180((_BYTE *)(a1 + 305), v6, v10, v9);
  snprintf(
    Buffer,
    0x64Cu,
    "%lx%s%s%s%lx%s%s%s%s%s%lx%s%lx%s%s%s%lx%s%s%s%lx%s%s%s%s%s%s%s%s",
    *(_DWORD *)a1,
    asc_1804B8D5C,
    (const char *)(a1 + 4),
    asc_1804B8D1C,
    *(_DWORD *)(a1 + 68),
    asc_1804B8D0C,
    (const char *)(a1 + 72),
    asc_1804B8CFC,
    (const char *)(a1 + 136),
    asc_1804B8CEC,
    *(_DWORD *)(a1 + 200),
    asc_1804B8CD4,
    *(_DWORD *)(a1 + 204),
    asc_1804B8CC4,
    (const char *)(a1 + 208),
    asc_1804B8CB4,
    *(_DWORD *)(a1 + 272),
    asc_1804B8C74,
    (const char *)(a1 + 280),
    asc_1804B8C64,
    *(_DWORD *)(a1 + 276),
    asc_1804B8C54,
    v10,
    asc_1804B8C44,
    (const char *)(a1 + 373),
    asc_1804B8C34,
    (const char *)(a1 + 437),
    asc_1804B8C24,
    (const char *)(a1 + 1462));
  v7 = -1;
  do
    ++v7;
  while ( Buffer[v7] != 0 );
  if ( v7 >= (unsigned int)v4 )
    return 124;
  sub_180154A30(a2, Buffer, v4);
  return 0;
}
