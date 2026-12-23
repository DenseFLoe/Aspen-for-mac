int __cdecl sub_100947BE(int a1, unsigned int a2, int a3, void *a4, size_t Size, char *Source, void *a7)
{
  int v7; // esi
  char Src[52]; // [esp+0h] [ebp-54h] BYREF
  int v10; // [esp+34h] [ebp-20h]
  _DWORD v11[7]; // [esp+38h] [ebp-1Ch] BYREF

  if ( a4 != nullptr && Size <= 0x10 && Source != nullptr )
  {
    memset(v11, 0, sizeof(v11));
    v11[0] = 0;
    v7 = sub_1004DA5F(a1, a2, 5, a3, a4, Size, Src);
    if ( v7 == 0 )
    {
      v10 = -1;
      v7 = sub_10022351((int)Src, v11);
      if ( v7 == 0 )
      {
        v7 = sub_10094135((int)Src, v11, 1, Source);
        if ( v7 != 3532 )
          goto LABEL_9;
        v7 = sub_100222B2((int)Src, 0, 1, 0, 0, v11, 6, nullptr, 1);
        if ( v7 == 0 )
        {
          v7 = sub_10094135((int)Src, v11, 1, Source);
LABEL_9:
          if ( v7 == 0 && a7 != nullptr )
            memmove(a7, Src, 0x38u);
        }
      }
    }
    sub_10022285((int)Src, v11);
    return v7;
  }
  return 3501;
}
