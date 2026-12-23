void **__cdecl sub_1015B070(void ***a1, char **a2, signed int Size)
{
  char *v4; // esi
  unsigned int v5; // eax
  char **v6; // ebx
  signed int i; // eax
  void **v9; // esi
  void *v10; // eax
  char *Src; // [esp+Ch] [ebp-1Ch]
  _BYTE v12[8]; // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+18h] [ebp-10h]
  signed int v14; // [esp+1Ch] [ebp-Ch]
  char *v15; // [esp+20h] [ebp-8h]
  int v16; // [esp+24h] [ebp-4h]
  void *Sizea; // [esp+34h] [ebp+Ch]

  if ( (unsigned int)(Size - 1) <= 0x7FFFFFFE && a2 != nullptr && (v4 = *a2, *a2 != nullptr) && v4[Size - 1] >= 0 )
  {
    v13 = 0;
    v15 = v4;
    v14 = Size;
    v16 = 0;
    v5 = sub_10142F80((int)v12);
    if ( v5 != 0 )
    {
      v6 = sub_10142E50(v5);
      if ( a1 != nullptr )
      {
        sub_1015AC20(*a1);
        *a1 = (void **)v6;
      }
      *a2 += Size;
      return (void **)v6;
    }
    else
    {
      for ( i = 0; i < Size; ++i )
      {
        if ( *v4 == (char)0x80 && (i == 0 || *(v4 - 1) >= 0) )
        {
          sub_100F7360(13, 196, 216, (int)"crypto\\asn1\\a_object.c", 284);
          return nullptr;
        }
        ++v4;
      }
      if ( a1 == nullptr || (v9 = *a1, *a1 == nullptr) || ((_BYTE)v9[5] & 1) == 0 )
      {
        v9 = (void **)sub_1015ACB0();
        if ( v9 == nullptr )
          return nullptr;
      }
      Src = *a2;
      Sizea = v9[4];
      v10 = Sizea;
      v9[4] = nullptr;
      if ( Sizea == nullptr || (int)v9[3] < Size )
      {
        v9[3] = nullptr;
        sub_100F4610(Sizea);
        v10 = sub_100F45E0(Size);
        Sizea = v10;
        if ( v10 == nullptr )
        {
          sub_100F7360(13, 196, 65, (int)"crypto\\asn1\\a_object.c", 329);
          if ( a1 == nullptr || *a1 != v9 )
            sub_1015AC20(v9);
          return nullptr;
        }
        v9[5] = (void *)((unsigned int)v9[5] | 8);
      }
      memmove(v10, Src, Size);
      v9[4] = Sizea;
      v9[3] = (void *)Size;
      *v9 = nullptr;
      v9[1] = nullptr;
      if ( a1 != nullptr )
        *a1 = v9;
      *a2 = &Src[Size];
      return v9;
    }
  }
  else
  {
    sub_100F7360(13, 196, 216, (int)"crypto\\asn1\\a_object.c", 254);
    return nullptr;
  }
}
