void __cdecl sub_101D0E80(unsigned int *a1, char *Src, unsigned int a3)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  int v6; // edx
  int v7; // ecx
  unsigned int v8; // ecx
  _DWORD *v9; // eax
  char *v11; // ebp
  unsigned int v12; // eax
  unsigned __int8 v13; // dh
  char v14; // dl
  unsigned int *v15; // ebp
  unsigned __int8 v16; // dh
  unsigned int v17; // eax
  unsigned __int8 v18; // ch
  unsigned int *v19; // ebp
  unsigned int v20; // eax
  int v21; // eax
  unsigned int v22; // ebp
  unsigned int v23; // ecx
  size_t v24; // ebp
  int v25; // [esp+10h] [ebp-4h]
  unsigned __int8 v26; // [esp+18h] [ebp+4h]
  unsigned __int8 v27; // [esp+18h] [ebp+4h]
  int v28; // [esp+20h] [ebp+Ch]

  v4 = a1[32];
  v5 = a3;
  a1[33] += a3;
  v6 = v4 & 7;
  v7 = -a3 & 7;
  v25 = (unsigned __int8)v6;
  v28 = v7;
  if ( a1[33] < v5 )
  {
    v8 = 1;
    v9 = a1 + 34;
    do
    {
      if ( (*v9)++ != -1 )
        break;
      ++v8;
      ++v9;
    }
    while ( v8 < 8 );
    v7 = v28;
  }
  v11 = Src;
LABEL_7:
  if ( v7 != 0 || v6 != 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v5 == 0 )
          return;
        v12 = v4 >> 3;
        if ( v6 == v7 )
        {
          Src = ++v11;
          *((_BYTE *)a1 + v12 + 64) |= *(v11 - 1) & (255 >> v7);
          v21 = 8 - v7;
          v4 += 8 - v7;
          v6 = 0;
          v7 = 0;
          v5 -= v21;
          v25 = 0;
          v28 = 0;
          if ( v4 == 512 )
          {
            sub_101E5860(a1, a1 + 16, 1);
            v6 = 0;
            v7 = 0;
            v4 = 0;
          }
          a1[32] = v4;
          goto LABEL_7;
        }
        if ( v5 > 8 )
          break;
        v18 = *v11 << v28;
        v19 = a1 + 16;
        v27 = v18;
        if ( v6 != 0 )
        {
          *((_BYTE *)v19 + v12) |= v18 >> v25;
          v6 = v25;
        }
        else
        {
          *((_BYTE *)v19 + v12) = v18;
        }
        v4 += v5;
        v20 = v12 + 1;
        if ( v4 == 512 )
        {
          sub_101E5860(a1, a1 + 16, 1);
          v6 = v25;
          v20 = 0;
          v4 = 0;
        }
        if ( v6 != 0 )
          *((_BYTE *)v19 + v20) = v27 << (8 - v6);
        v5 = 0;
LABEL_27:
        v11 = Src;
        v7 = v28;
        a1[32] = v4;
      }
      Src = v11 + 1;
      v13 = v11[1];
      v14 = *v11;
      v15 = a1 + 16;
      v16 = (v14 << v28) | (v13 >> (8 - v28));
      v26 = v16;
      if ( v25 != 0 )
        *((_BYTE *)v15 + v12) |= v16 >> v25;
      else
        *((_BYTE *)v15 + v12) = v16;
      v4 += 8;
      v17 = v12 + 1;
      v5 -= 8;
      if ( v4 >= 0x200 )
      {
        sub_101E5860(a1, a1 + 16, 1);
        v17 = 0;
        v4 &= 0x1FFu;
      }
      v6 = v25;
      if ( v25 == 0 )
        goto LABEL_27;
      *((_BYTE *)v15 + v17) = v26 << (8 - v25);
      v11 = Src;
      v7 = v28;
      a1[32] = v4;
    }
  }
  while ( v5 != 0 )
  {
    if ( v4 != 0 || v5 >> 9 == 0 )
    {
      v22 = 512 - v4;
      v23 = v4 >> 3;
      if ( v5 < 512 - v4 )
      {
        memmove((char *)a1 + v23 + 64, Src, v5 >> 3);
        v4 += v5;
        v5 = 0;
      }
      else
      {
        v5 -= v22;
        v24 = v22 >> 3;
        memmove((char *)a1 + v23 + 64, Src, v24);
        Src += v24;
        sub_101E5860(a1, a1 + 16, 1);
        v4 = 0;
      }
      a1[32] = v4;
    }
    else
    {
      sub_101E5860(a1, Src, v5 >> 9);
      Src += 64 * (v5 >> 9);
      v5 &= 0x1FFu;
    }
  }
}
