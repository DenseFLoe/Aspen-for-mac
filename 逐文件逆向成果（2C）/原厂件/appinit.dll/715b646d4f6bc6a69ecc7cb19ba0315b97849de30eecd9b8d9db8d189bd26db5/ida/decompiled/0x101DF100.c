int __cdecl sub_101DF100(_BYTE *a1, char *Buffer)
{
  char v3; // dl
  char v4; // bl
  unsigned int v5; // [esp+0h] [ebp-10h]
  char v6[4]; // [esp+4h] [ebp-Ch] BYREF
  unsigned int v7; // [esp+8h] [ebp-8h]
  unsigned int v8; // [esp+Ch] [ebp-4h]

  if ( sub_1021FEA0(Buffer, (int)"%d.%d.%d.%d", (char)v6) != 4 )
    return 0;
  if ( *(_DWORD *)v6 > 0xFFu )
    return 0;
  v3 = v7;
  if ( v7 > 0xFF )
    return 0;
  v4 = v8;
  if ( v8 > 0xFF || v5 > 0xFF )
    return 0;
  *a1 = v6[0];
  a1[2] = v4;
  a1[1] = v3;
  a1[3] = v5;
  return 1;
}
