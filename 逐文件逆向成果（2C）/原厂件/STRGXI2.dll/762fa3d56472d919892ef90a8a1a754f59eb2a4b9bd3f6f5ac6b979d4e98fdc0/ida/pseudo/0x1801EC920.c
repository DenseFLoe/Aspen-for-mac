__int64 sub_1801EC920()
{
  int v0; // eax
  __int64 v1; // rsi
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rbx

  v0 = 0;
  v1 = 0;
  do
  {
    v2 = qword_18055D830[v1];
    if ( v2 != 0 )
    {
      if ( (unsigned int)v0 <= 0x63 )
      {
        if ( *(int *)(v2 + 124) > 0 )
        {
          do
          {
            free(*(void **)(qword_18055D830[v1] + 8LL * *(int *)(qword_18055D830[v1] + 124LL) - 8));
            *(_QWORD *)(qword_18055D830[v1] + 8LL * (int)(*(_DWORD *)(qword_18055D830[v1] + 124LL))-- - 8) = 0;
          }
          while ( *(int *)(qword_18055D830[v1] + 124LL) > 0 );
        }
        if ( *(_QWORD *)(qword_18055D830[v1] + 152LL) != 0 )
        {
          v3 = 152;
          v4 = 152;
          do
          {
            free(*(void **)(qword_18055D830[v1] + v3));
            v4 += 8;
            *(_QWORD *)(v3 + qword_18055D830[v1]) = 0;
            v3 = v4;
          }
          while ( *(_QWORD *)(v4 + qword_18055D830[v1]) != 0 );
        }
        if ( *(_QWORD *)(qword_18055D830[v1] + 184LL) != 0 )
        {
          v5 = 184;
          v6 = 184;
          do
          {
            free(*(void **)(qword_18055D830[v1] + v5));
            v6 += 8;
            *(_QWORD *)(v5 + qword_18055D830[v1]) = 0;
            v5 = v6;
          }
          while ( *(_QWORD *)(v6 + qword_18055D830[v1]) != 0 );
        }
        if ( *(_QWORD *)(qword_18055D830[v1] + 216LL) != 0 )
        {
          v7 = 216;
          v8 = 216;
          do
          {
            free(*(void **)(qword_18055D830[v1] + v7));
            v8 += 8;
            *(_QWORD *)(v7 + qword_18055D830[v1]) = 0;
            v7 = v8;
          }
          while ( *(_QWORD *)(v8 + qword_18055D830[v1]) != 0 );
        }
        *(_QWORD *)(qword_18055D830[v1] + 248LL) = 0;
        *(_QWORD *)(qword_18055D830[v1] + 256LL) = 0;
        free((void *)qword_18055D830[v1]);
        qword_18055D830[v1] = 0;
      }
      v0 = -1;
      v1 = -1;
    }
    ++v0;
    ++v1;
  }
  while ( v0 < 100 );
  dword_18055D824 = 0;
  return 0;
}
