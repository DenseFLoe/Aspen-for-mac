int __cdecl sub_101DB340(int a1, int a2, _DWORD *a3, int a4)
{
  int *v4; // ebx
  int i; // ebp
  int **v6; // eax
  int **v7; // ebx
  int *v8; // ecx
  unsigned __int8 *v9; // eax
  int v10; // edi
  int v11; // eax
  int result; // eax

  v4 = (int *)a2;
  for ( i = 0; i < sub_10147B80(a2); ++i )
  {
    v6 = (int **)sub_10147D40(v4, i);
    v7 = v6;
    if ( v6 != nullptr && (v8 = *v6, *v6 != nullptr) && (v9 = (unsigned __int8 *)v8[2]) != nullptr && *v8 >= 2 )
      v10 = v9[1] | (*v9 << 8);
    else
      v10 = 0;
    if ( v10 == 1 )
    {
      sub_10148E40((int)a3, (int)"%*sIPv4", a4, Default);
    }
    else if ( v10 == 2 )
    {
      sub_10148E40((int)a3, (int)"%*sIPv6", a4, Default);
    }
    else
    {
      sub_10148E40((int)a3, (int)"%*sUnknown AFI %u", a4, Default, v10);
    }
    if ( **v7 > 2 )
    {
      switch ( *(_BYTE *)((*v7)[2] + 2) )
      {
        case 1:
          sub_101488F0(a3, (int)" (Unicast)");
          break;
        case 2:
          sub_101488F0(a3, (int)" (Multicast)");
          break;
        case 3:
          sub_101488F0(a3, (int)" (Unicast/Multicast)");
          break;
        case 4:
          sub_101488F0(a3, (int)" (MPLS)");
          break;
        case 0x40:
          sub_101488F0(a3, (int)" (Tunnel)");
          break;
        case 0x41:
          sub_101488F0(a3, (int)" (VPLS)");
          break;
        case 0x42:
          sub_101488F0(a3, (int)" (BGP MDT)");
          break;
        case 0x80:
          sub_101488F0(a3, (int)" (MPLS-labeled VPN)");
          break;
        default:
          sub_10148E40((int)a3, (int)" (Unknown SAFI %u)", *(unsigned __int8 *)((*v7)[2] + 2));
          break;
      }
    }
    v11 = *v7[1];
    if ( v11 != 0 )
    {
      if ( v11 == 1 )
      {
        sub_101488F0(a3, (int)":\n");
        result = sub_101DC930(a3, a4 + 2, v7[1][1], v10);
        if ( result == 0 )
          return result;
      }
    }
    else
    {
      sub_101488F0(a3, (int)": inherit\n");
    }
    v4 = (int *)a2;
  }
  return 1;
}
