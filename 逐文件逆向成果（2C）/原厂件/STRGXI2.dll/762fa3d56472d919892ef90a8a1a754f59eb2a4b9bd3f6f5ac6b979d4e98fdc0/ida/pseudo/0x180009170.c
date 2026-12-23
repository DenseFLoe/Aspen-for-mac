void sub_180009170()
{
  DWORD CurrentProcessId; // eax
  __int64 v1; // rax
  __int64 v2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rsi
  void *v5; // rbx
  int v6; // eax
  void **v7; // rbx
  __int64 i; // rsi
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx

  if ( qword_1804EE9D8 != 0 )
  {
    CurrentProcessId = GetCurrentProcessId();
    v1 = sub_180009830(qword_1804EE9D8, CurrentProcessId);
    v2 = v1;
    if ( v1 != 0 )
    {
      free(*(void **)(v1 + 40));
      v3 = (_QWORD *)sub_1800093D0();
      v4 = v3;
      if ( v3 != nullptr && (unsigned int)sub_180024DA0(*v3) == 0 )
      {
        do
        {
          v5 = (void *)sub_180024DB0(*v4);
          sub_180024F90(v4, v5);
          free(v5);
        }
        while ( (unsigned int)sub_180024DA0(*v4) == 0 );
      }
      v6 = sub_180009610();
      if ( v6 > -1 )
        closesocket(v6);
      free(*(void **)(v2 + 112));
      v7 = (void **)(v2 + 120);
      for ( i = 4; i != 0; --i )
      {
        if ( *v7 != nullptr )
          free(*v7);
        ++v7;
      }
      v9 = *(void **)(v2 + 88);
      if ( v9 != nullptr )
        free(v9);
      v10 = *(void **)(v2 + 80);
      if ( v10 != nullptr )
        free(v10);
      v11 = *(void **)(v2 + 48);
      if ( v11 != nullptr )
        free(v11);
      v12 = *(void **)(v2 + 56);
      if ( v12 != nullptr )
        free(v12);
      sub_180024F90(&qword_1804EE9D8, v2);
      free((void *)v2);
    }
  }
}
