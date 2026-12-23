__int64 __fastcall sub_1800D1610(__int64 a1, __int64 a2, void *a3, unsigned int (*a4)(void))
{
  if ( a4 != nullptr && a4() != 0 )
    sub_180081F10(a1, (__int64)&off_18049E840, 192, 1);
  if ( a3 != nullptr )
    free(a3);
  return 0;
}
