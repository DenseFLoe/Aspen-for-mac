int __cdecl sub_10087B0E(int a1, unsigned int a2, int a3, void *a4, size_t Size, char *Source, void *a7, int a8)
{
  int v8; // esi
  char Src[52]; // [esp+0h] [ebp-54h] BYREF
  int v11; // [esp+34h] [ebp-20h]
  _DWORD v12[7]; // [esp+38h] [ebp-1Ch] BYREF

  if ( a4 != nullptr && Size <= 0x12 && Source != nullptr )
  {
    memset(v12, 0, sizeof(v12));
    v12[0] = 0;
    v8 = sub_1004DA5F(a1, a2, 10, a3, a4, Size, Src);
    if ( v8 == 0 )
    {
      v11 = -1;
      v8 = sub_10022351((int)Src, v12);
      if ( v8 == 0 )
      {
        v8 = sub_10087842((int)Src, v12, a8, Source);
        if ( v8 != 3532 )
          goto LABEL_9;
        v8 = sub_100222B2((int)Src, 0, 1, 0, 0, v12, 6, nullptr, a8);
        if ( v8 == 0 )
        {
          v8 = sub_10087842((int)Src, v12, a8, Source);
LABEL_9:
          if ( v8 == 0 && a7 != nullptr )
            memmove(a7, Src, 0x38u);
        }
      }
    }
    sub_10022285((int)Src, v12);
    return v8;
  }
  return 3501;
}
