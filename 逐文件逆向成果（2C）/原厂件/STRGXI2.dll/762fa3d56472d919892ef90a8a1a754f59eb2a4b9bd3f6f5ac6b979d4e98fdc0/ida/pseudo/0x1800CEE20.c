__int64 __fastcall sub_1800CEE20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  int v7; // r12d
  int v8; // eax
  int v9; // r15d
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx

  if ( a2 == 0 || a3 == 0 )
    return 34;
  if ( *(_BYTE *)(a2 + 773) != 0 )
  {
    sub_1800B88D0(a3, 1, 1);
    v6 = -1;
    do
      ++v6;
    while ( *(_BYTE *)(a2 + v6 + 773) != 0 );
    v7 = v6;
    if ( (int)v6 > 395 )
      v7 = 395;
    v8 = sub_1800AE670(*(_DWORD *)(a2 + 4));
    sub_1800B88D0(a3, v7, v8);
    v9 = 0;
    v10 = 0;
    if ( v7 > 0 )
    {
      v9 = v7;
      do
        sub_1800B88D0(a3, *(char *)(a2 + v10++ + 773), 8);
      while ( v10 < v7 );
    }
    v11 = sub_1800AE670(*(_DWORD *)(a2 + 4));
    sub_1800B88D0(a3, v6 - v7, v11);
    v12 = v9;
    if ( v9 < (__int64)(int)v6 )
    {
      do
        sub_1800B88D0(a3, *(char *)(a2 + v12++ + 773), 8);
      while ( v12 < (int)v6 );
    }
    return 0;
  }
  else
  {
    sub_1800B88D0(a3, 0, 1);
    return 0;
  }
}
