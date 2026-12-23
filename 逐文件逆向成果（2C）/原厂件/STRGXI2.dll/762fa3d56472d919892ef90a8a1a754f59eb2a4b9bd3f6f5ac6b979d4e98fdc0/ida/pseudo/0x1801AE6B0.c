__int64 __fastcall sub_1801AE6B0(__int64 a1, int a2)
{
  __int64 v3; // r8
  __int64 v5; // rcx
  __int64 v6; // r10
  char v7; // al
  int v8; // edx
  __int64 i; // rax

  v3 = -1;
  do
    ++v3;
  while ( *(_BYTE *)(a1 + v3) != 0 );
  if ( (_DWORD)v3 != a2 )
  {
    if ( (int)v3 > a2 )
    {
      *(_BYTE *)(a2 + a1) = 0;
      return 0;
    }
    if ( (int)v3 >= 0 )
    {
      v5 = a2 + a1;
      v6 = (int)v3 + 1LL;
      do
      {
        v7 = *(_BYTE *)((int)v3 - (__int64)a2 + v5--);
        *(_BYTE *)(v5 + 1) = v7;
        --v6;
      }
      while ( v6 != 0 );
    }
    v8 = a2 - v3 - 1;
    for ( i = v8; i >= 0; --i )
      *(_BYTE *)(i + a1) = 65;
  }
  return 0;
}
