__int64 __fastcall sub_1800527D0(
        const char *a1,
        const char *a2,
        const char *a3,
        const char *a4,
        _DWORD *a5,
        char *a6,
        const void *a7,
        int *a8,
        const void *a9,
        _DWORD *a10)
{
  char *v10; // r10
  const char *v11; // r11

  v10 = (char *)&unk_1804FC593;
  v11 = (const char *)&unk_1804FC596;
  if ( a6 != nullptr )
    v10 = a6;
  if ( a1 != nullptr )
    v11 = a1;
  return sub_1800454E0(v11, a2, a3, a4, a5, v10, a7, a8, a9, a10, nullptr);
}
