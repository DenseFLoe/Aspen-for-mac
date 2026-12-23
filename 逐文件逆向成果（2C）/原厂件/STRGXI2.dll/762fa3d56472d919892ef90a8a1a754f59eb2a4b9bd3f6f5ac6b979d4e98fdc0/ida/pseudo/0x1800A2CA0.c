char *__fastcall sub_1800A2CA0(__int64 a1)
{
  int v1; // edi
  unsigned int v2; // r14d
  __int64 v3; // rax
  __int64 v4; // rbx
  int v5; // esi
  char *result; // rax
  char *v7; // rbp
  __int64 v8; // rax
  char *v9; // rsi
  int v10; // r15d
  unsigned int v11; // ecx
  __int64 v12; // rax
  int v13; // [rsp+20h] [rbp-38h] BYREF
  char Destination[4]; // [rsp+24h] [rbp-34h] BYREF
  char v15; // [rsp+28h] [rbp-30h]

  v1 = 0;
  v2 = 1534533129;
  *(_DWORD *)Destination = 0;
  v15 = 0;
  v3 = -1;
  v13 = 0;
  v4 = a1 + 3;
  do
    ++v3;
  while ( *(_BYTE *)(v4 + v3) != 0 );
  v5 = (int)v3 / 2 + 1;
  result = (char *)sub_180025470((unsigned int)v5);
  v7 = result;
  if ( result != nullptr )
  {
    memset(result, 0, v5);
    v8 = -1;
    do
      ++v8;
    while ( *(_BYTE *)(v4 + v8) != 0 );
    if ( (int)v8 / 2 > 0 )
    {
      v9 = v7;
      v10 = 0;
      do
      {
        strncpy(Destination, (const char *)(v4 + v10), 2u);
        sscanf(Destination, "%x", &v13);
        v10 += 2;
        ++v9;
        v11 = v1 + 28 * v2;
        ++v1;
        v2 = (19 * v2) ^ v11;
        v12 = -1;
        *(v9 - 1) = v13 & 0xF0 | v13 & 0xF ^ (v2 % 0xF);
        do
          ++v12;
        while ( *(_BYTE *)(v4 + v12) != 0 );
      }
      while ( v1 < (int)v12 / 2 );
    }
    return v7;
  }
  return result;
}
