__int64 sub_180138BF0()
{
  _QWORD *v0; // rbx
  void *v1; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( qword_180539BD8 != 0 )
  {
    v3 = qword_180539BD8;
    while ( !sub_180024DA0(v3) )
    {
      v0 = (_QWORD *)sub_180024DB0(v3);
      sub_180024F90((__int64)&v3, (__int64)v0);
      if ( v0 != nullptr )
      {
        v1 = (void *)v0[6];
        if ( v1 != nullptr )
        {
          free(v1);
          v0[6] = 0;
        }
        free(v0);
      }
    }
    qword_180539BD8 = 0;
  }
  return 0;
}
