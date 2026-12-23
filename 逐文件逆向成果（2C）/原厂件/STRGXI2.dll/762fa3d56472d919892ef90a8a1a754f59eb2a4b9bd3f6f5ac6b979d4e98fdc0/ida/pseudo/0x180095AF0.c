__int64 __fastcall sub_180095AF0(int *a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rax

  v1 = *a1;
  if ( (unsigned int)v1 > 0x63 )
  {
    *a1 = -1;
    return 821;
  }
  else
  {
    v3 = qword_180526520[v1];
    if ( v3 != 0 )
    {
      if ( *(int *)(v3 + 124) > 0 )
      {
        do
        {
          v4 = qword_180526520[*a1];
          free(*(void **)(v4 + 8LL * *(int *)(v4 + 124) - 8));
          v5 = qword_180526520[*a1];
          *(_QWORD *)(v5 + 8LL * *(int *)(v5 + 124) - 8) = 0;
          v6 = qword_180526520[*a1];
          --*(_DWORD *)(v6 + 124);
        }
        while ( *(int *)(qword_180526520[*a1] + 124LL) > 0 );
      }
      if ( *(_QWORD *)(qword_180526520[*a1] + 152LL) != 0 )
      {
        v7 = 152;
        v8 = 152;
        do
        {
          free(*(void **)(qword_180526520[*a1] + v7));
          v8 += 8;
          *(_QWORD *)(v7 + qword_180526520[*a1]) = 0;
          v7 = v8;
        }
        while ( *(_QWORD *)(v8 + qword_180526520[*a1]) != 0 );
      }
      if ( *(_QWORD *)(qword_180526520[*a1] + 184LL) != 0 )
      {
        v9 = 184;
        v10 = 184;
        do
        {
          free(*(void **)(qword_180526520[*a1] + v9));
          v10 += 8;
          *(_QWORD *)(v9 + qword_180526520[*a1]) = 0;
          v9 = v10;
        }
        while ( *(_QWORD *)(v10 + qword_180526520[*a1]) != 0 );
      }
      if ( *(_QWORD *)(qword_180526520[*a1] + 216LL) != 0 )
      {
        v11 = 216;
        v12 = 216;
        do
        {
          free(*(void **)(qword_180526520[*a1] + v11));
          v12 += 8;
          *(_QWORD *)(v11 + qword_180526520[*a1]) = 0;
          v11 = v12;
        }
        while ( *(_QWORD *)(v12 + qword_180526520[*a1]) != 0 );
      }
      *(_QWORD *)(qword_180526520[*a1] + 248LL) = 0;
      *(_QWORD *)(qword_180526520[*a1] + 256LL) = 0;
      free((void *)qword_180526520[*a1]);
      v13 = *a1;
      --dword_180526514;
      qword_180526520[v13] = 0;
    }
    *a1 = -1;
    return 0;
  }
}
