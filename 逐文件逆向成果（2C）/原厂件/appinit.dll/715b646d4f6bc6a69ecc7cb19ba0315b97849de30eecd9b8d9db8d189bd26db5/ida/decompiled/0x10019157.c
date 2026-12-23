int __cdecl sub_10019157(char *a1, size_t Size, int a3)
{
  int v5; // esi
  int v6; // ecx
  _BYTE *v7; // edx
  int v8; // ebx
  int v9; // edx
  int v10; // eax
  char *v11; // eax
  int v12; // eax
  _BYTE Src[16]; // [esp+10h] [ebp-10h] BYREF
  int Sizea; // [esp+28h] [ebp+8h]

LABEL_1:
  if ( a3 <= 0 )
    return 0;
  v5 = a3;
  if ( a3 > 8 )
    v5 = 8;
  Sizea = (5 * v5 + 7) / 8;
  memset(Src, 0, 5u);
  v6 = 0;
  v7 = (_BYTE *)(v5 + Size - 1);
  do
    Src[v6++ + 8] = *v7--;
  while ( v6 < v5 );
  Size += v5;
  v8 = 0;
  while ( 1 )
  {
    v9 = 4;
    do
    {
      Src[v9] = (32 * Src[v9]) | ((unsigned __int8)Src[v9 - 1] >> 3);
      --v9;
    }
    while ( v9 > 0 );
    v10 = (unsigned __int8)Src[v8 + 8];
    Src[0] *= 32;
    v11 = strchr(Str, v10);
    v12 = v11 != nullptr ? v11 - Str : -1;
    if ( v12 < 0 )
      return (unsigned __int8)Src[v8 + 8];
    Src[0] |= v12;
    if ( ++v8 >= v5 )
    {
      a3 -= v5;
      memmove(a1, Src, Sizea);
      a1 += Sizea;
      goto LABEL_1;
    }
  }
}
