int __cdecl sub_100AFD8D(int a1, unsigned int a2, int a3, void *a4, size_t Size, const char *a6, void *a7)
{
  int v7; // esi
  int v9[99]; // [esp+0h] [ebp-1E0h] BYREF
  char Src[52]; // [esp+18Ch] [ebp-54h] BYREF
  int v11; // [esp+1C0h] [ebp-20h]
  _DWORD v12[7]; // [esp+1C4h] [ebp-1Ch] BYREF

  if ( a4 != nullptr && Size <= 0x10 && a6 != nullptr )
  {
    memset(v12, 0, sizeof(v12));
    v12[0] = 0;
    memset(v9, 0, sizeof(v9));
    v7 = sub_1004DA5F(a1, a2, 6, a3, a4, Size, Src);
    if ( v7 == 0 )
    {
      v11 = -1;
      v7 = sub_10022351((int)Src, v12);
      if ( v7 == 0 )
      {
        sub_100029F6(&v9[2], a6, 255);
        v7 = sub_100AFC96((int)Src, v12, 1, (int)v9);
        if ( v7 != 3532 )
          goto LABEL_9;
        v7 = sub_100222B2((int)Src, 0, 1, 0, 0, v12, 6, nullptr, 1);
        if ( v7 == 0 )
        {
          v7 = sub_100AFC96((int)Src, v12, 1, (int)v9);
LABEL_9:
          if ( v7 == 0 && a7 != nullptr )
            memmove(a7, Src, 0x38u);
        }
      }
    }
    sub_10022285((int)Src, v12);
    return v7;
  }
  return 3501;
}
