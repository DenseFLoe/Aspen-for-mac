int __cdecl sub_101D1110(void *a1, _DWORD *a2)
{
  int v2; // edx
  int v3; // ecx
  unsigned int v4; // edx
  _BYTE *v5; // ecx
  unsigned int *v6; // edx
  int i; // esi
  unsigned int v8; // eax

  v2 = a2[32] >> 3;
  v3 = a2[32] & 7;
  if ( v3 != 0 )
    *((_BYTE *)a2 + v2 + 64) |= 128 >> v3;
  else
    *((_BYTE *)a2 + v2 + 64) = 0x80;
  v4 = v2 + 1;
  if ( v4 > 0x20 )
  {
    if ( v4 < 0x40 )
      memset((char *)a2 + v4 + 64, 0, 64 - v4);
    sub_101E5860(a2, a2 + 16, 1);
    v4 = 0;
  }
  else if ( v4 >= 0x20 )
  {
LABEL_10:
    v5 = (char *)a2 + 127;
    v6 = a2 + 33;
    for ( i = 8; i != 0; --i )
    {
      v8 = *v6;
      *v5 = *v6;
      v8 >>= 8;
      *(v5 - 1) = v8;
      v8 >>= 8;
      *(v5 - 2) = v8;
      *(v5 - 3) = BYTE1(v8);
      v5 -= 4;
      ++v6;
    }
    sub_101E5860(a2, a2 + 16, 1);
    if ( a1 == nullptr )
      return 0;
    qmemcpy(a1, a2, 64);
    sub_10141B90(a2, 0xA8u);
    return 1;
  }
  memset((char *)a2 + v4 + 64, 0, 32 - v4);
  goto LABEL_10;
}
