void __cdecl sub_1013EC10(int a1, int a2, int a3, _DWORD *a4)
{
  int i; // edx
  int v5; // eax
  int v6; // eax

  for ( i = a2; i != a3; ++a4[1] )
  {
    if ( *(_BYTE *)i != 0 )
      v5 = sub_101388F0(*(_BYTE *)i, *(_BYTE *)(i + 1));
    else
      v5 = *(unsigned __int8 *)(*(unsigned __int8 *)(i + 1) + a1 + 76);
    switch ( v5 )
    {
      case 6:
        i += 3;
        break;
      case 7:
        i += 4;
        break;
      case 9:
        ++*a4;
        i += 2;
        if ( i != a3 )
        {
          if ( *(_BYTE *)i != 0 )
            v6 = sub_101388F0(*(_BYTE *)i, *(_BYTE *)(i + 1));
          else
            v6 = *(unsigned __int8 *)(*(unsigned __int8 *)(i + 1) + a1 + 76);
          if ( v6 == 10 )
            i += 2;
        }
        a4[1] = -1;
        break;
      case 10:
        ++*a4;
        a4[1] = -1;
      default:
        i += 2;
        break;
    }
  }
}
