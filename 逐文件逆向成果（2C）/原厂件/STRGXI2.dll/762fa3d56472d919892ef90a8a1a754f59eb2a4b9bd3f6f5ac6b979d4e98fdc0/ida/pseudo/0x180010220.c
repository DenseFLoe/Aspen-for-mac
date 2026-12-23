__int64 __fastcall sub_180010220(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 i; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // r8
  char v8; // dl
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0xFFFFFFFF;
  if ( (unsigned int)sub_18002D150() != 1 )
    return v2;
  v2 = sub_18000E4E0(v10, 6);
  if ( v2 != 0 )
    return v2;
  *(_BYTE *)(a1 + 136) = 0;
  for ( i = 0; i < 6; ++i )
  {
    v4 = -1;
    do
      ++v4;
    while ( *(_BYTE *)(a1 + v4 + 136) != 0 );
    sprintf((char *const)(v4 + a1 + 136), "%02hx", (unsigned __int8)v10[i]);
    if ( i < 5 )
    {
      v5 = a1 + 135;
      while ( *(_BYTE *)++v5 != 0 )
        ;
      v7 = 0;
      do
      {
        v8 = asc_180476E7C[v7++];
        *(_BYTE *)(v5 + v7 - 1) = v8;
      }
      while ( v8 != 0 );
    }
  }
  sub_180028560(a1 + 136);
  return 0;
}
