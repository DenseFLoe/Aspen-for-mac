__int64 __fastcall sub_18017EB40(unsigned int a1)
{
  int v1; // edx
  char v3; // r8
  __int64 i; // r9
  int v5; // eax

  v1 = 0;
  if ( a1 == 0 )
    return 0;
  v3 = 32;
  for ( i = 16; i != 0; --i )
  {
    v3 -= 2;
    v5 = (a1 >> v3) & 3;
    if ( v5 != 0 )
    {
      switch ( (a1 >> v3) & 3 )
      {
        case 1u:
          v5 = 3;
          break;
        case 2u:
          v5 = 0;
          break;
        case 3u:
          v5 = 2;
          break;
        default:
          break;
      }
    }
    else
    {
      v5 = 1;
    }
    v1 |= v5 << v3;
  }
  return (unsigned int)__ROL4__(v1, 3);
}
