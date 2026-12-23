int __cdecl sub_101E80A0(signed int *a1, _BYTE *a2, unsigned int *a3, char *Src, signed int Size)
{
  signed int v5; // ebp
  unsigned int v6; // ebx
  int v8; // ecx
  signed int v9; // eax
  unsigned int v10; // eax
  _BYTE *v11; // esi
  bool v12; // zf
  char *v13; // edx
  int v14; // eax
  size_t Sizea; // [esp+1Ch] [ebp+14h]
  char *Sizeb; // [esp+1Ch] [ebp+14h]

  v5 = Size;
  v6 = 0;
  *a3 = 0;
  if ( Size <= 0 )
    return 0;
  if ( a1[1] > 80 )
    sub_10141BF0((int)"assertion failed: ctx->length <= (int)sizeof(ctx->enc_data)", (char)"crypto\\evp\\encode.c");
  v8 = *a1;
  v9 = a1[1] - *a1;
  Sizea = v9;
  if ( v9 > v5 )
  {
    memmove((char *)a1 + v8 + 8, Src, v5);
    *a1 += v5;
    return 1;
  }
  if ( v8 != 0 )
  {
    memmove((char *)a1 + v8 + 8, Src, v9);
    v5 -= Sizea;
    Sizeb = &Src[Sizea];
    v10 = sub_101E8360(a1, a2, a1 + 2, a1[1]);
    v6 = v10;
    v11 = &a2[v10];
    v12 = (a1[23] & 1) == 0;
    *a1 = 0;
    if ( v12 )
    {
      *v11++ = 10;
      v6 = v10 + 1;
    }
    v13 = Sizeb;
    *v11 = 0;
  }
  else
  {
    v13 = Src;
    v11 = a2;
    Sizeb = Src;
  }
  if ( v5 >= a1[1] )
  {
    while ( v6 <= 0x7FFFFFFF )
    {
      v14 = sub_101E8360(a1, v11, v13, a1[1]);
      v13 = &Sizeb[a1[1]];
      v5 -= a1[1];
      v11 += v14;
      v6 += v14;
      Sizeb = v13;
      if ( (a1[23] & 1) == 0 )
      {
        *v11++ = 10;
        ++v6;
      }
      *v11 = 0;
      if ( v5 < a1[1] )
        goto LABEL_17;
    }
    goto LABEL_18;
  }
LABEL_17:
  if ( v6 > 0x7FFFFFFF )
  {
LABEL_18:
    *a3 = 0;
    return 0;
  }
  if ( v5 != 0 )
    memmove(a1 + 2, v13, v5);
  *a1 = v5;
  *a3 = v6;
  return 1;
}
