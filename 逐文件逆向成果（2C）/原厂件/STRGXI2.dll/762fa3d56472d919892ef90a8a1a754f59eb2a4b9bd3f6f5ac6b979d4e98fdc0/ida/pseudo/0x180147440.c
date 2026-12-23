__int64 __fastcall sub_180147440(__int64 a1)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  __int64 v5; // r15
  unsigned int v6; // edi
  __int64 v7; // r14
  int v8; // ebp
  __int64 v9; // rcx

  if ( a1 == 0 )
    return 0;
  v3 = -1;
  do
    ++v3;
  while ( *(_BYTE *)(a1 + v3) != 0 );
  v4 = 0;
  v5 = (int)v3;
  v6 = 17;
  v7 = 0;
  if ( (int)v3 > 0 )
  {
    v8 = 1;
    do
    {
      v9 = *(unsigned __int8 *)(v7 + a1);
      v6 = v8 * v6 % 0xFFFFF;
      if ( v6 == 0 )
        v6 = 3;
      ++v7;
      ++v8;
      v4 += v6 * sub_18015E460(v9);
    }
    while ( v7 < v5 );
  }
  return v4;
}
