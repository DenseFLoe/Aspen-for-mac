char *__cdecl sub_1022CB10(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v3; // [esp+8h] [ebp-10h]
  int v4; // [esp+Ch] [ebp-Ch]
  int v5; // [esp+Ch] [ebp-Ch]
  int v6; // [esp+10h] [ebp-8h]
  unsigned __int8 *v7; // [esp+14h] [ebp-4h]

  v7 = byte_103D7314;
  v3 = a2 + 6;
  v4 = (int)a2[22] >> 2;
  v6 = a2[v4 + 6];
  switch ( a2[22] & 3 )
  {
    case 0:
      v6 = byte_103D7314[0];
      v7 = &byte_103D7314[1];
    case 1:
      v6 |= *v7++ << 8;
    case 2:
      v6 |= *v7++ << 16;
      break;
    case 3:
      break;
  }
  v3[v4] = v6 | (*v7 << 24);
  v5 = v4 + 1;
  if ( (int)a2[22] >= 56 )
  {
    while ( v5 < 16 )
      v3[v5++] = 0;
    sub_1022D610(a2, v3, 64);
    v5 = 0;
  }
  while ( v5 < 14 )
    v3[v5++] = 0;
  a2[20] = a2[4];
  a2[21] = a2[5];
  sub_1022D610(a2, v3, 64);
  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a2[22] = 0;
  return (char *)a1 + 15;
}
