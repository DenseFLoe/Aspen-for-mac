__int64 __fastcall sub_180050690(__int64 a1)
{
  unsigned int v1; // esi
  int v3; // edi
  __int64 v4; // rax
  int v5; // eax
  __int64 i; // rbx
  char v7; // cl
  int v8; // eax

  v1 = 0;
  v3 = 1;
  v4 = -1;
  do
    ++v4;
  while ( *(_BYTE *)(v4 + a1) != 0 );
  v5 = v4 - 1;
  for ( i = v5; i >= 0; --i )
  {
    v7 = *(_BYTE *)(i + a1);
    if ( (unsigned __int8)(v7 - 65) > 0x19u )
    {
      if ( (unsigned __int8)(v7 - 97) > 0x19u )
      {
        if ( (unsigned __int8)(v7 - 50) > 7u )
        {
          sub_180025630(4u, off_180497DA8, 303, (const char *)0x31);
          v8 = -1;
        }
        else
        {
          v8 = v7 - 24;
        }
      }
      else
      {
        v8 = v7 - 97;
      }
    }
    else
    {
      v8 = v7 - 65;
    }
    v1 += v3 * v8;
    if ( i != 0 )
      v3 *= 34;
  }
  return v1;
}
