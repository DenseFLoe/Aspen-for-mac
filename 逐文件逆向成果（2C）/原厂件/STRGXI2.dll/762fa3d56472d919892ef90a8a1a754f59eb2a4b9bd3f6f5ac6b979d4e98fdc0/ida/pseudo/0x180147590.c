__int64 __fastcall sub_180147590(char *a1, unsigned int a2)
{
  char *v2; // rdi
  unsigned int v3; // ebx
  unsigned int v4; // esi
  __int64 v5; // r14
  unsigned int v6; // r15d
  __int64 v7; // rax
  __int64 i; // rbp
  int v9; // ecx
  unsigned int v10; // edx
  char v11; // cl
  __int64 j; // rcx
  unsigned int v13; // eax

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
      if ( isgraph(*v2) != 0 )
      {
        if ( (unsigned int)v5 >= 0xC8 )
          v5 = 0;
        v9 = dword_1804B3430[v5];
        v5 = (unsigned int)(v5 + 1);
        v3 += (*v2 - 32) * v9 - v6;
        if ( (_DWORD)v5 == 14 * ((unsigned int)v5 / 0xE) )
        {
          v10 = 0;
          if ( v3 == 0 )
            goto LABEL_12;
          do
            v11 = v10++;
          while ( v3 >> v11 != 0 );
          if ( v10 < 3 )
LABEL_12:
            LOBYTE(v10) = 3;
          v4 = v6 * v4 % 0xD + 1;
          if ( v4 != 0 )
          {
            for ( j = v4; j != 0; --j )
            {
              v13 = v3;
              v3 *= 2;
              if ( ((2 << (v10 - 3)) & v13) == 2 << (v10 - 3) )
                v3 = (2 << (v10 - 2)) ^ (v3 | 1);
            }
          }
        }
      }
      ++v2;
    }
  }
  return v3;
}
