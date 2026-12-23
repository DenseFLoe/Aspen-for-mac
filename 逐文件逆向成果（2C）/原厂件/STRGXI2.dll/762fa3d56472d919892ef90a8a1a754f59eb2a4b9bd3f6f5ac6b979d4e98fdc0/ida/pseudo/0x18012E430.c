__int64 __fastcall sub_18012E430(__int64 a1, __int64 a2)
{
  __int64 v5; // rdi
  int v6; // eax
  __int64 i; // rbx

  if ( a1 == 0 || a2 == 0 )
    return 34;
  if ( *(_BYTE *)(a1 + 141) != 0 )
  {
    sub_1800B88D0(a2, 1, 1);
    v5 = -1;
    do
      ++v5;
    while ( *(_BYTE *)(v5 + a1 + 141) != 0 );
    v6 = sub_1800AE6F0(*(_DWORD *)(a1 + 4));
    sub_1800B88D0(a2, v5, v6);
    for ( i = 0; i < (int)v5; ++i )
      sub_1800B88D0(a2, *(char *)(i + a1 + 141), 8);
    return 0;
  }
  else
  {
    sub_1800B88D0(a2, 0, 1);
    return 0;
  }
}
