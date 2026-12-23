__int64 __fastcall sub_180104D30(char *a1, __int64 a2, int a3)
{
  char *v3; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // esi
  __int64 v6; // r14
  int v7; // r15d
  __int64 v8; // rax
  __int64 i; // rbp
  int v10; // ecx
  unsigned int v11; // edx
  char v12; // cl
  int v13; // r8d
  int v14; // r9d
  __int64 j; // rdx
  unsigned int v16; // ecx

  v3 = a1;
  v4 = 0;
  v5 = 1;
  v6 = 0;
  v7 = a3
     + 99
     * (((int)(((unsigned __int64)(1518422781LL * a3) >> 32) - a3) >> 6)
      + ((unsigned int)(((unsigned __int64)(1518422781LL * a3) >> 32) - a3) >> 31));
  v8 = -1;
  do
    ++v8;
  while ( a1[v8] != 0 );
  if ( (_DWORD)v8 != 0 )
  {
    for ( i = (unsigned int)v8; i != 0; --i )
    {
      if ( isgraph(*v3) != 0 )
      {
        if ( (unsigned int)v6 >= 0xC8 )
          v6 = 0;
        v10 = dword_1804AB220[v6];
        v6 = (unsigned int)(v6 + 1);
        v4 += (*v3 - 32) * v10 - v7;
        if ( (_DWORD)v6 == 14 * ((unsigned int)v6 / 0xE) )
        {
          v11 = 0;
          if ( v4 == 0 )
            goto LABEL_12;
          do
            v12 = v11++;
          while ( v4 >> v12 != 0 );
          if ( v11 < 3 )
LABEL_12:
            LOBYTE(v11) = 3;
          v13 = 2 << (v11 - 3);
          v14 = 2 << (v11 - 2);
          v5 = v7 * v5 % 0xD + 1;
          if ( v5 != 0 )
          {
            for ( j = v5; j != 0; --j )
            {
              v16 = v4;
              v4 *= 2;
              if ( (v16 & v13) == v13 )
                v4 = v14 ^ (v4 | 1);
            }
          }
        }
      }
      ++v3;
    }
  }
  return v4;
}
