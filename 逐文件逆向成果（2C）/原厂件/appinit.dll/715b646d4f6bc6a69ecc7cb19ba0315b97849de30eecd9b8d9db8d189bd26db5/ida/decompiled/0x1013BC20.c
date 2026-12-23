unsigned __int8 *__cdecl sub_1013BC20(int a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // edx
  char v3; // al
  int v4; // eax

  v2 = a2;
  while ( 1 )
  {
    v3 = v2[1];
    if ( v3 != 0 )
      v4 = sub_101388F0(v3, *v2);
    else
      v4 = *(unsigned __int8 *)(*v2 + a1 + 76);
    switch ( v4 )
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
        return (unsigned __int8 *)(v2 - a2);
    }
  }
}
