__int64 __fastcall sub_1802B5540(__int64 a1)
{
  unsigned int i; // [rsp+20h] [rbp-28h]
  void *Block; // [rsp+28h] [rbp-20h]
  void *v4; // [rsp+30h] [rbp-18h]

  for ( i = 0; (int)i < (int)unknown_libname_655(a1); ++i )
  {
    Block = *(void **)sub_1802B6190(a1, i);
    j_j_free(Block);
    v4 = *(void **)sub_1802B6220(a1, i);
    j_j_free(v4);
  }
  sub_1802B8960(a1);
  return 0;
}
