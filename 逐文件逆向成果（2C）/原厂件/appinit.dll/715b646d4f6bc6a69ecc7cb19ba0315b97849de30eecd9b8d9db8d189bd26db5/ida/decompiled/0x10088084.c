int __cdecl sub_10088084(
        int a1,
        unsigned int a2,
        int a3,
        void *a4,
        size_t Size,
        char *Source,
        void *a7,
        int a8,
        int a9)
{
  int v9; // esi
  char Src[52]; // [esp+0h] [ebp-54h] BYREF
  int v12; // [esp+34h] [ebp-20h]
  _DWORD v13[7]; // [esp+38h] [ebp-1Ch] BYREF

  if ( a4 != nullptr && Size <= 0x12 && Source != nullptr )
  {
    memset(v13, 0, sizeof(v13));
    v13[0] = 0;
    v9 = sub_1004DA5F(a1, a2, a9, a3, a4, Size, Src);
    if ( v9 == 0 )
    {
      v12 = -1;
      v9 = sub_10022351((int)Src, v13);
      if ( v9 == 0 )
      {
        v9 = sub_10087F6C((int)Src, v13, a8, Source, a9);
        if ( v9 != 3532 )
          goto LABEL_9;
        v9 = sub_100222B2((int)Src, 0, 1, 0, 0, v13, 6, nullptr, a8);
        if ( v9 == 0 )
        {
          v9 = sub_10087F6C((int)Src, v13, a8, Source, a9);
LABEL_9:
          if ( v9 == 0 && a7 != nullptr )
            memmove(a7, Src, 0x38u);
        }
      }
    }
    sub_10022285((int)Src, v13);
    return v9;
  }
  return 3501;
}
