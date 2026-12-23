__int64 __fastcall sub_1801B1440(int a1, __int64 a2, void *a3, unsigned int (*a4)(void))
{
  char v7; // [rsp+20h] [rbp-8h]

  if ( a4 != nullptr && a4() != 0 )
    sub_1801EBB00(a1, (int)&off_1804E2F50, 192, 1, v7);
  if ( a3 != nullptr )
    free(a3);
  return 0;
}
