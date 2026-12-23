__int64 __fastcall sub_18002C640(_BYTE *a1, unsigned int a2)
{
  _BYTE *v2; // r11
  unsigned int v3; // r8d
  unsigned int v5; // ebx
  __int64 v6; // rdi
  unsigned int v7; // ebp
  __int64 v8; // rax
  __int64 i; // rsi
  int v10; // edx
  int v11; // ecx
  unsigned int v12; // edx
  char v13; // cl
  __int64 j; // rcx
  unsigned int v15; // eax

  v2 = a1;
  v3 = 0;
  if ( a1 == nullptr )
    return 0;
  v5 = 1;
  v6 = 0;
  v7 = a2 % 0x63;
  v8 = -1;
  do
    ++v8;
  while ( a1[v8] != 0 );
  if ( (_DWORD)v8 != 0 )
  {
    for ( i = (unsigned int)v8; i != 0; --i )
    {
      v10 = (unsigned __int8)*v2;
      if ( (unsigned __int8)(*v2 - 33) <= 0x5Du )
        v10 -= 32;
      if ( *v2 != 32 )
      {
        if ( (unsigned int)v6 >= 0xC8 )
          v6 = 0;
        v11 = dword_180479900[v6];
        v6 = (unsigned int)(v6 + 1);
        v3 += v10 * v11 - v7;
        if ( (_DWORD)v6 == 14 * ((unsigned int)v6 / 0xE) )
        {
          v12 = 0;
          if ( v3 == 0 )
            goto LABEL_16;
          do
            v13 = v12++;
          while ( v3 >> v13 != 0 );
          if ( v12 < 3 )
LABEL_16:
            LOBYTE(v12) = 3;
          v5 = v7 * v5 % 0xD + 1;
          if ( v5 != 0 )
          {
            for ( j = v5; j != 0; --j )
            {
              v15 = v3;
              v3 *= 2;
              if ( ((2 << (v12 - 3)) & v15) == 2 << (v12 - 3) )
                v3 = (2 << (v12 - 2)) ^ (v3 | 1);
            }
          }
        }
      }
      ++v2;
    }
  }
  return v3;
}
