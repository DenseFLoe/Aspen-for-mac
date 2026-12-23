int __cdecl sub_1018EE40(_DWORD *a1, int a2)
{
  int v2; // edx

  switch ( sub_10142F80(*(_DWORD *)(a2 + 16)) )
  {
    case 21:
      v2 = *(_DWORD *)(a2 + 20);
      break;
    case 22:
      v2 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 20) + 20);
      break;
    case 23:
      v2 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 8) + 8);
      if ( v2 != 0 )
        goto LABEL_9;
      v2 = sub_10157290();
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 8) + 8) = v2;
      break;
    case 24:
      v2 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 20) + 8);
      if ( v2 != 0 )
        goto LABEL_9;
      v2 = sub_10157290();
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 20) + 8) = v2;
      break;
    default:
      return 0;
  }
  if ( v2 == 0 )
    return 0;
LABEL_9:
  *(_DWORD *)(v2 + 12) |= 0x10u;
  *a1 = v2 + 8;
  return 1;
}
