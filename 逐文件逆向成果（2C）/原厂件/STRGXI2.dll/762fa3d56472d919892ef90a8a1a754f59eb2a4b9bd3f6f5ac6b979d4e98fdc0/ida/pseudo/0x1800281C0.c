__int64 __fastcall sub_1800281C0(_BYTE *a1)
{
  unsigned int v1; // r15d
  int v3; // ebp
  int v4; // esi
  _BYTE *v6; // rdi
  _BYTE *v7; // rbx

  v1 = 0;
  v3 = 0;
  v4 = 0;
  if ( a1 == nullptr )
    return 1;
  if ( *a1 != 0 )
  {
    v6 = a1;
    v7 = a1;
    do
    {
      if ( *v7 == 10 )
        break;
      if ( isgraph((char)*v7) != 0 )
      {
        ++v4;
        *v6++ = *v7;
      }
      ++v7;
      ++v3;
    }
    while ( *v7 != 0 );
  }
  a1[v4] = 0;
  LOBYTE(v1) = v3 != v4;
  return v1;
}
