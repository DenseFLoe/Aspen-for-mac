__int64 __fastcall sub_1800747A0(int a1)
{
  __int64 v2; // rcx
  void *v3; // rbx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a1 < 0 )
    return 0xFFFFFFFFLL;
  v2 = qword_18056F5A0[a1];
  if ( v2 != 0 )
  {
    v4 = *(_QWORD *)(v2 + 8080);
    while ( !sub_180024DA0(v4) )
    {
      v3 = (void *)sub_180024DB0(v4);
      sub_180024F90((__int64)&v4, (__int64)v3);
      free(v3);
    }
  }
  return 0;
}
