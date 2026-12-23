__int64 __fastcall sub_18017EC20(unsigned __int64 a1)
{
  __int64 v1; // rdx
  char v3; // r8
  __int64 i; // r9
  __int64 v5; // rax

  v1 = 0;
  if ( a1 == 0 )
    return 0;
  v3 = 64;
  for ( i = 32; i != 0; --i )
  {
    v3 -= 2;
    v5 = (a1 >> v3) & 3;
    if ( v5 != 0 )
    {
      switch ( (a1 >> v3) & 3 )
      {
        case 1uLL:
          v5 = 3;
          break;
        case 2uLL:
          v5 = 0;
          break;
        case 3uLL:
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
  return __ROL8__(v1, 3);
}
