void __fastcall sub_18003B1F0(_DWORD *a1)
{
  __int64 i; // rax
  void (*v3)(void); // rax
  void *v4; // rcx
  void *v5; // rcx
  int v6; // eax
  int v7; // esi
  __int64 v8; // rdi
  void *v9; // rcx
  void *v10; // rcx

  if ( a1 != nullptr )
  {
    sub_18003B650(a1);
    for ( i = *((_QWORD *)a1 + 4); i != 0; i = *((_QWORD *)a1 + 4) )
      sub_18003B1F0(i);
    if ( *a1 != 0 )
    {
      if ( *a1 == 2 )
      {
        v4 = *((void **)a1 + 6);
        if ( v4 != nullptr )
          goto LABEL_12;
      }
      else
      {
        if ( *a1 != 4 )
        {
          if ( *a1 == 5 && *((_QWORD *)a1 + 6) != 0 )
          {
            v3 = *((void (**)(void))a1 + 7);
            if ( v3 != nullptr )
            {
              v3();
              free(a1);
              return;
            }
          }
          goto LABEL_26;
        }
        v4 = *((void **)a1 + 7);
        if ( v4 != nullptr )
        {
LABEL_12:
          free(v4);
          free(a1);
          return;
        }
      }
    }
    else
    {
      v5 = *((void **)a1 + 6);
      if ( v5 != nullptr )
        free(v5);
      v6 = a1[14];
      if ( v6 != 0 )
      {
        v7 = 0;
        if ( v6 > 0 )
        {
          v8 = 0;
          do
          {
            v9 = *(void **)(v8 + *((_QWORD *)a1 + 8));
            if ( v9 != nullptr )
              free(v9);
            v10 = *(void **)(*((_QWORD *)a1 + 8) + v8 + 8);
            if ( v10 != nullptr )
              free(v10);
            ++v7;
            v8 += 16;
          }
          while ( v7 < a1[14] );
        }
        free(*((void **)a1 + 8));
      }
    }
LABEL_26:
    free(a1);
  }
}
