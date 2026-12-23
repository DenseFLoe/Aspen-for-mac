int __cdecl sub_101CF290(_DWORD *a1, _DWORD *a2)
{
  int v2; // ecx
  int v3; // eax

  v2 = *a2;
  v3 = a2[7];
  if ( *a2 != 0 )
  {
    if ( v3 != 2 )
    {
LABEL_6:
      memset((char *)a2 + v2 + 4, 0, 8 - v2);
      sub_101CF3E0(a2, a2 + 1, 8);
      goto LABEL_7;
    }
LABEL_5:
    *((_BYTE *)a2 + v2 + 4) = 0x80;
    ++v2;
    goto LABEL_6;
  }
  if ( v3 == 2 )
    goto LABEL_5;
LABEL_7:
  *a1 = a2[3];
  a1[1] = a2[4];
  a1[2] = a2[5];
  a1[3] = a2[6];
  return 1;
}
