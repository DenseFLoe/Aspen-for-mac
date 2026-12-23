int __cdecl sub_1013EB30(int a1, int a2)
{
  int v2; // edx
  int v3; // eax

  v2 = a2;
  while ( 1 )
  {
    if ( *(_BYTE *)v2 != 0 )
      v3 = sub_101388F0(*(_BYTE *)v2, *(_BYTE *)(v2 + 1));
    else
      v3 = *(unsigned __int8 *)(*(unsigned __int8 *)(v2 + 1) + a1 + 76);
    switch ( v3 )
    {
      case 5:
      case 22:
      case 23:
      case 24:
      case 25:
      case 26:
      case 27:
      case 29:
        v2 += 2;
        break;
      case 6:
        v2 += 3;
        break;
      case 7:
        v2 += 4;
        break;
      default:
        return v2 - a2;
    }
  }
}
