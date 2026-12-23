int __cdecl sub_10006137(int a1, void *a2, size_t a3)
{
  char Buffer[1616]; // [esp+4h] [ebp-670h] BYREF
  char v5[136]; // [esp+654h] [ebp-20h] BYREF
  int v6; // [esp+6DCh] [ebp+68h] BYREF

  memset(v5, 0, sizeof(v5));
  memset(Buffer, 0, 0x64Du);
  v6 = 136;
  sub_1001533D(a1 + 305, *(_DWORD *)(a1 + 369), v5, (int)&v6);
  sprintf_s(
    Buffer,
    0x64Cu,
    "%lx%s%s%s%lx%s%s%s%s%s%lx%s%lx%s%s%s%lx%s%s%s%lx%s%s%s%s%s%s%s%s",
    *(_DWORD *)a1,
    "&",
    (const char *)(a1 + 4),
    "&",
    *(_DWORD *)(a1 + 68),
    "&",
    (const char *)(a1 + 72),
    "&",
    (const char *)(a1 + 136),
    "&",
    *(_DWORD *)(a1 + 200),
    "&",
    *(_DWORD *)(a1 + 204),
    "&",
    (const char *)(a1 + 208),
    "&",
    *(_DWORD *)(a1 + 272),
    "&",
    (const char *)(a1 + 280),
    "&",
    *(_DWORD *)(a1 + 276),
    "&",
    v5,
    "&",
    (const char *)(a1 + 373),
    "&",
    (const char *)(a1 + 437),
    "&",
    (const char *)(a1 + 1462));
  if ( strlen(Buffer) >= a3 )
    return 124;
  sub_100029F6(a2, Buffer, a3);
  return 0;
}
