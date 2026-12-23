void *__fastcall sub_180172670(_DWORD *a1, char *a2, unsigned int a3)
{
  unsigned int v3; // esi
  char *v4; // r14
  unsigned int v6; // ebx
  __int64 v7; // rbp
  void *result; // rax
  int *v9; // rbx
  __int64 i; // rdx
  int v11; // eax

  v3 = a3;
  a1[9] += 8 * a3;
  v4 = a2;
  a1[8] += a3 >> 29;
  if ( a1[9] < 8 * a3 )
    ++a1[8];
  v6 = 64 - a1[10];
  if ( v6 > a3 )
    v6 = a3;
  v7 = v6;
  result = memmove((char *)a1 + (unsigned int)a1[10] + 44, a2, v6);
  a1[10] += v6;
  if ( a1[10] >= 0x40u )
  {
    do
    {
      v3 -= v6;
      v4 += v7;
      v9 = a1 + 11;
      if ( (unsigned int)sub_1801815B0() == 1 )
      {
        for ( i = 16; i != 0; --i )
        {
          v11 = *v9++;
          *((_BYTE *)v9 - 4) = HIBYTE(v11);
          *((_BYTE *)v9 - 3) = BYTE2(v11);
          *((_BYTE *)v9 - 2) = BYTE1(v11);
          *((_BYTE *)v9 - 1) = v11;
        }
      }
      sub_180172A70(a1);
      v6 = v3;
      if ( v3 > 0x40 )
        v6 = 64;
      v7 = v6;
      result = memmove(a1 + 11, v4, v6);
      a1[10] = v6;
    }
    while ( v6 >= 0x40 );
  }
  return result;
}
