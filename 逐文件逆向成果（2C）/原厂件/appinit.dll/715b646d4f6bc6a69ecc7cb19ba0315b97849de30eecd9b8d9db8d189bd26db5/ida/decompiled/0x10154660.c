int __cdecl sub_10154660(_DWORD *a1, int a2)
{
  _DWORD *v2; // esi
  int **v3; // edx
  int *v4; // ecx
  int v6; // edi
  unsigned int v7; // ecx
  int v8; // [esp-8h] [ebp-Ch]

  v2 = a1;
  v8 = a2;
  a1[23] = 0;
  v3 = (int **)sub_10154B60(v2, v8, &a1);
  v4 = *v3;
  if ( *v3 != nullptr )
  {
    *v3 = (int *)v4[1];
    v6 = *v4;
    sub_100F4610(v4);
    --v2[9];
    v7 = v2[3];
    ++v2[18];
    if ( v7 > 0x10 && v2[8] >= (v2[9] << 8) / v7 )
      sub_10154990(v2);
    return v6;
  }
  else
  {
    ++v2[19];
    return 0;
  }
}
