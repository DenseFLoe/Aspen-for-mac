int __cdecl sub_10138510(int a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // eax
  unsigned int v3; // ecx

  v2 = a2;
  v3 = *(unsigned __int8 *)(*a2 + a1 + 76) - 5;
  if ( v3 <= 0x18 )
  {
    while ( 2 )
    {
      switch ( v3 )
      {
        case 0u:
          v2 += 2;
          goto LABEL_7;
        case 1u:
          v2 += 3;
          goto LABEL_7;
        case 2u:
          v2 += 4;
          goto LABEL_7;
        case 3u:
        case 4u:
        case 5u:
        case 6u:
        case 7u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0xCu:
        case 0xDu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x17u:
          return v2 - a2;
        case 0x11u:
        case 0x12u:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x16u:
        case 0x18u:
          ++v2;
LABEL_7:
          v3 = *(unsigned __int8 *)(*v2 + a1 + 76) - 5;
          if ( v3 > 0x18 )
            return v2 - a2;
          continue;
      }
    }
  }
  return v2 - a2;
}
