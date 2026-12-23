__int64 __fastcall sub_180052760(
        const char *a1,
        const char *a2,
        const char *a3,
        const char *a4,
        int *a5,
        char *a6,
        __int64 a7,
        int *a8)
{
  char *v8; // r10
  const char *v9; // r11

  v8 = (char *)&unk_1804FC587;
  v9 = (const char *)&unk_1804FC592;
  if ( a6 != nullptr )
    v8 = a6;
  if ( a1 != nullptr )
    v9 = a1;
  return sub_180044980(v9, a2, a3, a4, a5, v8, a7, a8, 0);
}
