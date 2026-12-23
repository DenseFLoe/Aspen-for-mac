__int64 __fastcall sub_180098110(__int64 a1, int a2, char *a3, _QWORD *a4)
{
  int v5; // r10d
  signed __int64 v6; // rbx
  int v7; // eax
  char *v8; // rdx
  __int64 v9; // rdi

  if ( a2 > 0 )
    memset(a4, 0, 8LL * a2);
  v5 = 0;
  if ( a2 > 0 )
  {
    v6 = a3 - (char *)a4;
    do
    {
      v7 = 0;
      v8 = a3;
      do
      {
        v9 = *(_QWORD *)((char *)a4 + v6);
        if ( v9 != 0 && v9 >= *(_QWORD *)v8 - 5LL && v9 <= *(_QWORD *)v8 + 5LL )
        {
          ++*a4;
          if ( v5 != v7 )
            *(_QWORD *)v8 = 0;
        }
        ++v7;
        v8 += 8;
      }
      while ( v7 < a2 );
      ++v5;
      ++a4;
    }
    while ( v5 < a2 );
  }
  return 0;
}
