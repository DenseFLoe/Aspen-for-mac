int __cdecl sub_101D1220(unsigned int *a1, char *Src, unsigned int a3)
{
  unsigned int v3; // eax
  _BYTE *v4; // ecx
  unsigned int v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // edx
  _DWORD *v8; // eax
  bool v9; // zf
  unsigned int v10; // ebx
  char v11; // ah
  unsigned int v12; // ebx
  char v13; // dl
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // edx
  size_t v17; // ebx
  char v19; // [esp+7h] [ebp-Dh]
  char v20; // [esp+7h] [ebp-Dh]
  _BYTE *v21; // [esp+8h] [ebp-Ch]
  char v22; // [esp+Ch] [ebp-8h]
  unsigned int v23; // [esp+10h] [ebp-4h]

  v3 = a3;
  v4 = Src;
  if ( a3 >= 0x10000000 )
  {
    v23 = a3 >> 28;
    do
    {
      v5 = a1[32];
      v6 = 0x80000000;
      a1[33] += 0x80000000;
      v22 = v5 & 7;
      v21 = v4;
      if ( a1[33] < 0x80000000 )
      {
        v7 = 1;
        v8 = a1 + 34;
        do
        {
          v9 = (*v8)++ == -1;
          if ( !v9 )
            break;
          ++v7;
          ++v8;
        }
        while ( v7 < 8 );
      }
      if ( (v5 & 7) != 0 )
      {
        while ( v6 != 0 )
        {
          v10 = v5 >> 3;
          if ( v6 <= 8 )
          {
            v13 = *v4;
            v5 += v6;
            v14 = v10 + 1;
            *((_BYTE *)a1 + v14 + 63) |= *v4 >> v22;
            v20 = v13;
            if ( v5 == 512 )
            {
              sub_101E5860(a1, a1 + 16, 1);
              v13 = v20;
              v14 = 0;
              v5 = 0;
            }
            v4 = v21;
            v6 = 0;
            *((_BYTE *)a1 + v14 + 64) = v13 << (8 - v22);
            a1[32] = v5;
          }
          else
          {
            v11 = *v4;
            v5 += 8;
            v12 = v10 + 1;
            *((_BYTE *)a1 + v12 + 63) |= *v4 >> v22;
            v6 -= 8;
            v19 = v11;
            v21 = v4 + 1;
            if ( v5 >= 0x200 )
            {
              sub_101E5860(a1, a1 + 16, 1);
              v11 = v19;
              v12 = 0;
              v5 &= 0x1FFu;
            }
            v4 = v21;
            *((_BYTE *)a1 + v12 + 64) = v11 << (8 - v22);
            a1[32] = v5;
          }
        }
      }
      else
      {
        do
        {
          if ( v5 != 0 || v6 >> 9 == 0 )
          {
            v15 = 512 - v5;
            v16 = v5 >> 3;
            if ( v6 < 512 - v5 )
            {
              memmove((char *)a1 + v16 + 64, v4, v6 >> 3);
              v5 += v6;
              v6 = 0;
            }
            else
            {
              v6 -= v15;
              v17 = v15 >> 3;
              memmove((char *)a1 + v16 + 64, v4, v17);
              v21 += v17;
              sub_101E5860(a1, a1 + 16, 1);
              v5 = 0;
            }
            v4 = v21;
            a1[32] = v5;
          }
          else
          {
            sub_101E5860(a1, v4, v6 >> 9);
            v4 = &v21[64 * (v6 >> 9)];
            v21 = v4;
            v6 &= 0x1FFu;
          }
        }
        while ( v6 != 0 );
      }
      v3 = a3 - 0x10000000;
      v4 = Src + 0x10000000;
      v9 = v23-- == 1;
      a3 -= 0x10000000;
      Src += 0x10000000;
    }
    while ( !v9 );
  }
  if ( v3 != 0 )
    sub_101D0E80(a1, v4, 8 * v3);
  return 1;
}
