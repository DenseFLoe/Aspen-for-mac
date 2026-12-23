int __cdecl sub_100B0097(int a1, unsigned int a2, int a3, void *a4, size_t Size, int a6, int a7, void *a8)
{
  int v8; // esi
  int v10[99]; // [esp+0h] [ebp-1E0h] BYREF
  char Src[52]; // [esp+18Ch] [ebp-54h] BYREF
  int v12; // [esp+1C0h] [ebp-20h]
  _DWORD v13[7]; // [esp+1C4h] [ebp-1Ch] BYREF

  if ( a4 != nullptr && Size <= 0x10 )
  {
    memset(v13, 0, sizeof(v13));
    v13[0] = 0;
    memset(v10, 0, sizeof(v10));
    v8 = sub_1004DA5F(a1, a2, 6, a3, a4, Size, Src);
    if ( v8 == 0 )
    {
      v12 = -1;
      v8 = sub_10022351((int)Src, v13);
      if ( v8 == 0 )
      {
        if ( a6 == 1 )
        {
          v10[0] = a7;
        }
        else if ( a6 == 2 )
        {
          v10[1] = a7;
        }
        v8 = sub_100AFC96((int)Src, v13, 1, (int)v10);
        if ( v8 != 3532 )
          goto LABEL_12;
        v8 = sub_100222B2((int)Src, 0, 1, 0, 0, v13, 6, nullptr, 1);
        if ( v8 == 0 )
        {
          v8 = sub_100AFC96((int)Src, v13, 1, (int)v10);
LABEL_12:
          if ( v8 == 0 && a8 != nullptr )
            memmove(a8, Src, 0x38u);
        }
      }
    }
    sub_10022285((int)Src, v13);
    return v8;
  }
  return 3501;
}
