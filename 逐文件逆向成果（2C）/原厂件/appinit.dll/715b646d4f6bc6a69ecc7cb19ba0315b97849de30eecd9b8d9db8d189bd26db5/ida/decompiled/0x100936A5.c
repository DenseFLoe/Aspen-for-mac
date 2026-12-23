int __cdecl sub_100936A5(int a1)
{
  _DWORD *v1; // ecx
  HANDLE *v2; // esi
  int v3; // edx
  int v4; // edi
  int v5; // ebx
  int v6; // ebp

  if ( a1 == 0 )
    return 3501;
  v1 = *(_DWORD **)a1;
  if ( *(_DWORD *)a1 == 0 )
    return 3501;
  v2 = (HANDLE *)(a1 + 32);
  if ( *(_DWORD *)(a1 + 32) == 0 )
    return 0;
  v3 = *(_DWORD *)(a1 + 36);
  if ( v3 == 0 )
    return 0;
  v4 = *(_DWORD *)(a1 + 40);
  if ( v4 == 0 )
    return 0;
  v5 = *(_DWORD *)(a1 + 44);
  if ( v5 == 0 )
    return 0;
  v6 = *(_DWORD *)(a1 + 48);
  if ( v6 == 0 || *(_DWORD *)(a1 + 52) == 0 )
    return 0;
  if ( v3 == *v1 && v4 == v1[1] && v5 == v1[2] && v6 == v1[3] && *(_DWORD *)(a1 + 52) == -1 )
  {
    sub_1000162C(*v2);
    memset(v2, 0, 0x1Cu);
    return 0;
  }
  return 3524;
}
