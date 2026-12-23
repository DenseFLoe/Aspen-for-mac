int __cdecl sub_101935F0(int a1, int a2, int a3, void ***a4, int a5, int a6)
{
  void ***v6; // esi
  size_t v7; // ebx
  int v8; // ebp
  unsigned int v10; // eax
  void ***v11; // edx
  unsigned int v12; // ecx
  bool v13; // cf
  void *Block; // [esp+Ch] [ebp-8h] BYREF
  void ***v15; // [esp+10h] [ebp-4h] BYREF

  v6 = a4;
  v7 = 0xFFFFFFFF;
  v15 = a4;
  Block = nullptr;
  v8 = -1;
  a4 = (void ***)sub_10169D80();
  if ( a4 == nullptr )
    return -1;
  if ( sub_1016A980((int *)&a4, (int)&v15, a5) != 0 )
  {
    v10 = sub_1016B1E0((char)a4, (int)&Block);
    v7 = v10;
    if ( v10 == a5 )
    {
      v11 = (void ***)Block;
      v12 = v10 - 4;
      if ( v10 < 4 )
      {
LABEL_8:
        if ( v12 == -4 )
        {
LABEL_16:
          v8 = sub_10169C50(a2, a3, (int)a4, a6);
          goto LABEL_17;
        }
      }
      else
      {
        while ( *v6 == *v11 )
        {
          ++v6;
          ++v11;
          v13 = v12 < 4;
          v12 -= 4;
          if ( v13 )
            goto LABEL_8;
        }
      }
      if ( *(_BYTE *)v6 != *(_BYTE *)v11
        || v12 != -3
        && (*((_BYTE *)v6 + 1) != *((_BYTE *)v11 + 1)
         || v12 != -2
         && (*((_BYTE *)v6 + 2) != *((_BYTE *)v11 + 2) || v12 != -1 && *((_BYTE *)v6 + 3) != *((_BYTE *)v11 + 3))) )
      {
        goto LABEL_17;
      }
      goto LABEL_16;
    }
  }
LABEL_17:
  sub_100F46D0(Block, v7);
  sub_10169D50(a4);
  return v8;
}
