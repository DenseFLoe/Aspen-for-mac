__int64 __fastcall sub_1800D0730(__int64 a1, __int64 a2, __int64 a3)
{
  int i; // edi
  __int64 v6; // rbx
  int v7; // eax
  int v8; // ebp
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rsi

  if ( a2 == 0 || a3 == 0 )
    return 34;
  for ( i = 0; i < *(_DWORD *)(a2 + 4192); ++i )
  {
    v6 = -1;
    do
      ++v6;
    while ( *(_BYTE *)(a2 + 17LL * i + v6 + 4196) != 0 );
    v7 = sub_1800AE480(*(_DWORD *)(a2 + 4));
    sub_1800B88D0(a3, v6, v7);
  }
  v8 = 0;
  if ( *(int *)(a2 + 4192) > 0 )
  {
    v9 = a2 + 4196;
    do
    {
      v10 = -1;
      do
        ++v10;
      while ( *(_BYTE *)(a2 + 17LL * v8 + v10 + 4196) != 0 );
      v11 = 0;
      v12 = (int)v10;
      while ( v11 < v12 )
        sub_1800B88D0(a3, *(char *)(v9 + v11++), 8);
      ++v8;
      v9 += 17;
    }
    while ( v8 < *(_DWORD *)(a2 + 4192) );
  }
  return 0;
}
