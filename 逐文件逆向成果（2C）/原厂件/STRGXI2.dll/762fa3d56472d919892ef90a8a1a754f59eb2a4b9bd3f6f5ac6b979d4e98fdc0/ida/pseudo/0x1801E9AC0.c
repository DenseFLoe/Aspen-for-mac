__int64 __fastcall sub_1801E9AC0(unsigned int a1)
{
  unsigned int v1; // r8d
  char v2; // dl
  __int64 v3; // r9
  unsigned int v4; // r10d
  int v5; // eax

  v1 = 0;
  v2 = 32;
  v3 = 16;
  v4 = (a1 >> 3) | (a1 << 29);
  do
  {
    v2 -= 2;
    v5 = (v4 >> v2) & 3;
    if ( v5 != 0 )
    {
      switch ( (v4 >> v2) & 3 )
      {
        case 1u:
          v5 = 0;
          break;
        case 2u:
          v5 = 3;
          break;
        case 3u:
          v5 = 1;
          break;
        default:
          break;
      }
    }
    else
    {
      v5 = 2;
    }
    v1 |= v5 << v2;
    --v3;
  }
  while ( v3 != 0 );
  return v1;
}
