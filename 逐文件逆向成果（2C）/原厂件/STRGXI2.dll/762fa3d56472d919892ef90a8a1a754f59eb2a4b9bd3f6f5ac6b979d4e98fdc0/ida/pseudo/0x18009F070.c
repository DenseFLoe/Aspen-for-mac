__int64 __fastcall sub_18009F070(int a1, int a2, int *a3, int a4, int *a5, char *a6, __int64 a7)
{
  char *Str; // rbx
  unsigned int v13; // ebx
  int v14; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+54h] [rbp-24h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  Str = (char *)&unk_180526B6F;
  if ( a6 != nullptr )
    Str = a6;
  sub_180025630(2u, off_1804A27D0[0], 228, aEntered_32);
  if ( a5 != nullptr && a3 != nullptr )
  {
    v14 = *a5;
    v15 = *a3;
    v13 = sub_18009F930(a1, a2, (int)&v15, a4, (__int64)&v14, Str, a7, 0, 0, 0);
    *a5 = v14;
    *a3 = v15;
  }
  else
  {
    v13 = sub_180026340(0xBu, 0);
  }
  if ( dword_1804F2CF0 != 0 )
    v13 = 0xC8001007;
  sub_180025580(1);
  return v13;
}
