__int64 __fastcall sub_18009F410(
        int a1,
        int a2,
        int a3,
        int *a4,
        __int64 a5,
        char *Source,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int *a12)
{
  int *v17; // rax
  int *v18; // r9
  unsigned int v19; // ebx
  int v20; // [rsp+60h] [rbp-18h] BYREF
  int v21; // [rsp+64h] [rbp-14h] BYREF

  v21 = 0;
  v20 = 0;
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2u, off_1804A27F8[0], 3490, aEntered_35);
  if ( a4 != nullptr )
    v21 = *a4;
  if ( a12 != nullptr )
    v20 = *a12;
  v17 = &v20;
  v18 = &v21;
  if ( a12 == nullptr )
    v17 = nullptr;
  if ( a4 == nullptr )
    LODWORD(v18) = 0;
  v19 = sub_1800A3060(a1, a2, a3, (int)v18, a5, Source, a7, a8, a9, a10, a11, (__int64)v17);
  if ( dword_1804F2CF0 != 0 )
    v19 = 0xC8001007;
  sub_180025580(1);
  return v19;
}
