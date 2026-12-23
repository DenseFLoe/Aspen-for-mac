__int64 sub_180209B50()
{
  _QWORD *v0; // rbx
  void *v1; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( qword_18055FF58 != 0 )
  {
    v3 = qword_18055FF58;
    while ( (unsigned int)sub_180220CB0(v3) == 0 )
    {
      v0 = (_QWORD *)sub_180220CC0(v3);
      sub_180220EA0(&v3, v0);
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
    qword_18055FF58 = 0;
  }
  return 0;
}
