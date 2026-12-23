__int64 __fastcall sub_18017ECA0(unsigned __int64 a1)
{
  __int64 v1; // r8
  char v2; // dl
  __int64 v3; // r9
  unsigned __int64 v4; // r10
  __int64 v5; // rax

  v1 = 0;
  v2 = 64;
  v3 = 32;
  v4 = (a1 >> 3) | (a1 << 61);
  do
  {
    v2 -= 2;
    v5 = (v4 >> v2) & 3;
    if ( v5 != 0 )
    {
      switch ( (v4 >> v2) & 3 )
      {
        case 1uLL:
          v5 = 0;
          break;
        case 2uLL:
          v5 = 3;
          break;
        case 3uLL:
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
