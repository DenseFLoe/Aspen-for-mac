void sub_1801161F0()
{
  char *v0; // r14
  char *v1; // r15
  __int64 v2; // rbp
  char *v3; // rbx
  char *v4; // rdi
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v0 = (char *)qword_1805349F8;
  if ( qword_1805349F8 != nullptr )
  {
    do
    {
      v1 = v0;
      v0 = *((char **)v0 + 46);
      v2 = 8;
      v3 = v1 + 64;
      do
      {
        v4 = v3 - 16;
        if ( v3 != (char *)16 )
        {
          if ( *(_QWORD *)v4 != 0 )
          {
            free(*(void **)v4);
            *(_QWORD *)v4 = 0;
          }
          v5 = *((void **)v3 - 1);
          if ( v5 != nullptr )
          {
            free(v5);
            *((_QWORD *)v3 - 1) = 0;
          }
          if ( *(_QWORD *)v3 != 0 )
          {
            free(*(void **)v3);
            *(_QWORD *)v3 = 0;
          }
          v6 = *((void **)v3 + 1);
          if ( v6 != nullptr )
          {
            free(v6);
            *((_QWORD *)v3 + 1) = 0;
          }
          v7 = *((void **)v3 + 2);
          if ( v7 != nullptr )
          {
            free(v7);
            *((_QWORD *)v3 + 2) = 0;
          }
          *(_QWORD *)v4 = 0;
          *((_QWORD *)v4 + 1) = 0;
          *(_QWORD *)v3 = 0;
          *((_QWORD *)v4 + 3) = 0;
          *((_QWORD *)v4 + 4) = 0;
        }
        v3 += 40;
        --v2;
      }
      while ( v2 != 0 );
      memset(v1, 0, 0x178u);
      free(v1);
    }
    while ( v0 != nullptr );
  }
  qword_1805349F8 = nullptr;
}
