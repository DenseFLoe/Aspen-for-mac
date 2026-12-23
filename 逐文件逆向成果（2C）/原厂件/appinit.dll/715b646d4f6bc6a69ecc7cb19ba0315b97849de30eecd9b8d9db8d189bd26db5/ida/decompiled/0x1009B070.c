__int16 __stdcall sub_1009B070(char a1, __int16 a2, char *a3, size_t Size, int a5, char *a6, unsigned int a7)
{
  char *p_Src; // edi
  char *v8; // ebp
  char v9; // dl
  char v10; // cl
  char *v11; // eax
  int i; // ecx
  char *v13; // eax
  int j; // ecx
  _BYTE *v15; // eax
  int k; // ecx
  _BYTE v18[176]; // [esp+10h] [ebp-104h] BYREF
  char Src; // [esp+C0h] [ebp-54h] BYREF

  p_Src = a3;
  memset(v18, 0, sizeof(v18));
  if ( a5 == 0 || a6 == nullptr || Size > 0x50 || a7 < 0x50 )
    return 16;
  if ( Size != 0 )
  {
    if ( Size > 0xC )
    {
      *(_DWORD *)a6 = *(_DWORD *)a3;
      *((_DWORD *)a6 + 1) = *((_DWORD *)a3 + 1);
      *((_DWORD *)a6 + 2) = *((_DWORD *)a3 + 2);
      if ( Size > 0x4C )
        return 16;
      v8 = a6 + 16;
      memmove(a6 + 16, a3 + 12, Size - 12);
      if ( (int)(56 - Size) > 0 )
        sub_100B8900(&a6[Size + 4], 56 - Size);
      goto LABEL_8;
    }
  }
  else
  {
    p_Src = &Src;
  }
  memmove(a6, p_Src, Size);
  v8 = a6 + 16;
  sub_100B8900(a6 + 16, 44);
LABEL_8:
  a6[12] = Size;
  a6[13] = a2;
  sub_100B8900(a6 + 14, 2);
  v9 = a6[15];
  v10 = ~a6[14];
  a6[61] = a1;
  a6[62] = v10;
  a6[60] = HIBYTE(a2);
  a6[63] = ~v9;
  sub_100B7E70(v18, a5);
  sub_100B8100(v18, a6 + 48);
  v11 = a6 + 48;
  for ( i = 4; i != 0; --i )
  {
    *v11 ^= *(v11 - 16);
    v11[1] ^= *(v11 - 15);
    v11[2] ^= *(v11 - 14);
    v11[3] ^= *(v11 - 13);
    v11 += 4;
  }
  sub_100B8100(v18, a6 + 32);
  v13 = a6 + 32;
  for ( j = 4; j != 0; --j )
  {
    *v13 ^= *(v13 - 16);
    v13[1] ^= *(v13 - 15);
    v13[2] ^= *(v13 - 14);
    v13[3] ^= *(v13 - 13);
    v13 += 4;
  }
  sub_100B8100(v18, v8);
  v15 = v8;
  for ( k = 4; k != 0; --k )
  {
    *v15 ^= *(v15 - 16);
    v15[1] ^= *(v15 - 15);
    v15[2] ^= *(v15 - 14);
    v15[3] ^= *(v15 - 13);
    v15 += 4;
  }
  sub_100B8100(v18, a6);
  return 0;
}
