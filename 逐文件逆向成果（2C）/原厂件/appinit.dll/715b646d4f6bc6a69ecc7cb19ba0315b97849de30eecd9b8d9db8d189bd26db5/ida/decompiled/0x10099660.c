unsigned int __cdecl sub_10099660(char a1, unsigned int a2)
{
  unsigned int v2; // edx
  unsigned int v3; // eax
  unsigned int v4; // ecx
  int i; // edi
  int v6; // ebx
  int v7; // esi
  int v8; // eax
  unsigned int result; // eax
  int j; // esi
  int v11; // eax
  int k; // edi
  int v13; // eax
  int m; // esi
  int v15; // eax
  unsigned int v16; // ecx
  int v17; // eax
  _BYTE v18[176]; // [esp+4h] [ebp-C4h] BYREF
  int v19; // [esp+B4h] [ebp-14h] BYREF
  int v20; // [esp+B8h] [ebp-10h]
  int v21; // [esp+BCh] [ebp-Ch]
  int v22; // [esp+C0h] [ebp-8h]

  if ( a1 >= 0 )
  {
    v19 = 967988777;
    v20 = -2014589280;
    v21 = -76106670;
    v22 = 1899467788;
    sub_100B7E70(v18, &v19);
    v19 = a2;
    v16 = a2 >> 8;
    LOBYTE(v16) = a1;
    BYTE1(v16) = a1;
    v17 = v16 << 16;
    LOWORD(v17) = v16;
    v20 = v17;
    v21 = v17;
    v22 = v17;
    sub_100B7FB0(v18, &v19);
    sub_100B7E70(v18, &v19);
    return (unsigned __int8)v19 | ((BYTE1(v19) | (HIWORD(v19) << 8)) << 8);
  }
  else
  {
    v2 = 0;
    v3 = ((a2 << 16) | a2 & 0xFF00) << 8;
    v4 = (HIWORD(a2) | a2 & 0xFF0000) >> 8;
    switch ( a1 & 0xF )
    {
      case 0:
        for ( i = 32; i != 0; --i )
        {
          v6 = (v3 & 0x2000) != 0;
          v7 = v4 ^ v6;
          v2 = (v6 << 31) | (v2 >> 1);
          v4 >>= 1;
          v3 = (v3 >> 1) | (v7 << 31);
        }
        v8 = BYTE1(v2);
        BYTE1(v8) = v2;
        result = v2 & 0xFFFF0000 | v8;
        break;
      case 1:
        for ( j = 32; j != 0; --j )
        {
          v2 = ((v3 & 0xFFFF0000) << 15) | (v2 >> 1);
          v3 = (((v4 << 20) ^ (v3 ^ (v3 << 8)) & 0xFFF00000) << 11) | (v3 >> 1);
          v4 >>= 1;
        }
        v11 = BYTE1(v2);
        BYTE1(v11) = v2;
        result = v2 & 0xFFFF0000 | v11;
        break;
      case 2:
        for ( k = 32; k != 0; --k )
        {
          v2 = (((v3 ^ ((v4 & 1) << 19)) & 0xFFF80000) << 12) | (v2 >> 1);
          v3 = ((((v4 & 1) << 23) ^ (v3 ^ (v3 << 15)) & 0xFF800000) << 8) | (v3 >> 1);
          v4 >>= 1;
        }
        v13 = BYTE1(v2);
        BYTE1(v13) = v2;
        result = v2 & 0xFFFF0000 | v13;
        break;
      case 3:
        for ( m = 32; m != 0; --m )
        {
          v2 = (((v3 ^ (32 * (v3 ^ (v4 << 11)))) & 0xFFFF0000) << 15) | (v2 >> 1);
          v3 = (((v4 << 25) ^ (v3 ^ (v3 << 18)) & 0xFE000000) << 6) | (v3 >> 1);
          v4 >>= 1;
        }
      default:
        v15 = BYTE1(v2);
        BYTE1(v15) = v2;
        result = v2 & 0xFFFF0000 | v15;
        break;
    }
  }
  return result;
}
