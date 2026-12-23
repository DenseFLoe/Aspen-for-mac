__int64 __fastcall sub_180106BC0(_BYTE *a1, unsigned int a2)
{
  _BYTE *v2; // r11
  unsigned int v3; // r8d
  unsigned int v4; // ebx
  __int64 v5; // rsi
  unsigned int v6; // ebp
  __int64 v7; // rax
  __int64 i; // rdi
  int v9; // edx
  int v10; // ecx
  unsigned int v11; // edx
  char v12; // cl
  __int64 j; // rcx
  unsigned int v14; // eax

  v2 = a1;
  v3 = 0;
  v4 = 1;
  v5 = 0;
  v6 = a2 % 0x63;
  v7 = -1;
  do
    ++v7;
  while ( a1[v7] != 0 );
  if ( (_DWORD)v7 != 0 )
  {
    for ( i = (unsigned int)v7; i != 0; --i )
    {
      v9 = (unsigned __int8)*v2;
      if ( (unsigned __int8)(*v2 - 33) <= 0x5Du )
        v9 -= 32;
      if ( *v2 != 32 )
      {
        if ( (unsigned int)v5 >= 0xC8 )
          v5 = 0;
        v10 = dword_1804AB540[v5];
        v5 = (unsigned int)(v5 + 1);
        v3 += v9 * v10 - v6;
        if ( (_DWORD)v5 == 14 * ((unsigned int)v5 / 0xE) )
        {
          v11 = 0;
          if ( v3 == 0 )
            goto LABEL_14;
          do
            v12 = v11++;
          while ( v3 >> v12 != 0 );
          if ( v11 < 3 )
LABEL_14:
            LOBYTE(v11) = 3;
          v4 = v6 * v4 % 0xD + 1;
          if ( v4 != 0 )
          {
            for ( j = v4; j != 0; --j )
            {
              v14 = v3;
              v3 *= 2;
              if ( ((2 << (v11 - 3)) & v14) == 2 << (v11 - 3) )
                v3 = (2 << (v11 - 2)) ^ (v3 | 1);
            }
          }
        }
      }
      ++v2;
    }
  }
  return v3;
}
