void sub_1800B6D10()
{
  char *v0; // rcx
  __int64 i; // rbx
  void *v2; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = (char *)qword_18052ECA8;
  if ( qword_18052ECA8 != nullptr )
  {
    for ( i = 0; i < 0x2000; *(_QWORD *)((char *)qword_18052ECA8 + i - 8) = 0 )
    {
      v3 = *(_QWORD *)&v0[i];
      while ( !sub_180024DA0(v3) )
      {
        v2 = (void *)sub_180024DB0(v3);
        sub_180024F90((__int64)&v3, (__int64)v2);
        free(v2);
      }
      v0 = (char *)qword_18052ECA8;
      i += 8;
    }
    free(v0);
    qword_18052ECA8 = nullptr;
    dword_18052ECB0 = 0;
  }
}
