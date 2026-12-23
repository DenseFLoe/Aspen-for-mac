__int64 __fastcall sub_18012E510(__int64 a1, __int64 a2)
{
  int i; // edi
  __int64 v5; // rbx
  int v6; // eax
  int v7; // ebp
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rsi

  if ( a1 == 0 || a2 == 0 )
    return 34;
  for ( i = 0; i < *(_DWORD *)(a1 + 3556); ++i )
  {
    v5 = -1;
    do
      ++v5;
    while ( *(_BYTE *)(a1 + 17LL * i + v5 + 3560) != 0 );
    v6 = sub_1800AE480(*(_DWORD *)(a1 + 4));
    sub_1800B88D0(a2, v5, v6);
  }
  v7 = 0;
  if ( *(int *)(a1 + 3556) > 0 )
  {
    v8 = a1 + 3560;
    do
    {
      v9 = -1;
      do
        ++v9;
      while ( *(_BYTE *)(a1 + 17LL * v7 + v9 + 3560) != 0 );
      v10 = 0;
      v11 = (int)v9;
      while ( v10 < v11 )
        sub_1800B88D0(a2, *(char *)(v8 + v10++), 8);
      ++v7;
      v8 += 17;
    }
    while ( v7 < *(_DWORD *)(a1 + 3556) );
  }
  return 0;
}
