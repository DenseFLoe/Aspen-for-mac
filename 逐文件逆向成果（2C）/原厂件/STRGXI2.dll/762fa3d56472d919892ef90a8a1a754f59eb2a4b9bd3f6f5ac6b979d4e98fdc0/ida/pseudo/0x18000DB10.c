__int64 __fastcall sub_18000DB10(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rsi
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int16 v9[8]; // [rsp+100h] [rbp-718h] BYREF
  char v10[144]; // [rsp+110h] [rbp-708h] BYREF
  char Buffer[1616]; // [rsp+1A0h] [rbp-678h] BYREF

  v4 = a3;
  memset(v10, 0, 0x88u);
  memset(Buffer, 0, 0x64Du);
  v6 = *(unsigned int *)(a1 + 369);
  v9[0] = 136;
  sub_180028010(a1 + 305, v6, v10, v9);
  snprintf(
    Buffer,
    0x64Cu,
    "%lx%s%s%s%lx%s%s%s%s%s%lx%s%lx%s%s%s%lx%s%s%s%lx%s%s%s%s%s%s%s%s",
    *(_DWORD *)a1,
    asc_1804769A4,
    (const char *)(a1 + 4),
    asc_180476994,
    *(_DWORD *)(a1 + 68),
    asc_180476964,
    (const char *)(a1 + 72),
    asc_180476954,
    (const char *)(a1 + 136),
    asc_180476944,
    *(_DWORD *)(a1 + 200),
    asc_180476934,
    *(_DWORD *)(a1 + 204),
    asc_18047691C,
    (const char *)(a1 + 208),
    asc_18047690C,
    *(_DWORD *)(a1 + 272),
    asc_1804768FC,
    (const char *)(a1 + 280),
    asc_1804768EC,
    *(_DWORD *)(a1 + 276),
    asc_1804768CC,
    v10,
    asc_1804768BC,
    (const char *)(a1 + 373),
    asc_1804768AC,
    (const char *)(a1 + 437),
    asc_18047689C,
    (const char *)(a1 + 1462));
  v7 = -1;
  do
    ++v7;
  while ( Buffer[v7] != 0 );
  if ( v7 >= (unsigned int)v4 )
    return 124;
  sub_18002F740(a2, Buffer, v4);
  return 0;
}
