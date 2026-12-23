int __cdecl sub_100B0EE1(int a1, unsigned int a2, int a3, void *a4, size_t Size, int a6, void *a7)
{
  int v7; // esi
  _DWORD v9[7]; // [esp+0h] [ebp-54h] BYREF
  char Src[52]; // [esp+1Ch] [ebp-38h] BYREF
  int v11; // [esp+50h] [ebp-4h]

  if ( a4 != nullptr && Size <= 0x10 && a6 != 0 )
  {
    memset(v9, 0, sizeof(v9));
    v9[0] = 0;
    v7 = sub_1004DA5F(a1, a2, 1, a3, a4, Size, Src);
    if ( v7 == 0 )
    {
      v11 = -1;
      v7 = sub_10022351((int)Src, v9);
      if ( v7 == 0 )
      {
        v7 = sub_100B0780((int)Src, v9, 1, a6);
        if ( v7 != 3532 )
          goto LABEL_9;
        v7 = sub_100222B2((int)Src, 0, 1, 0, 0, v9, 6, nullptr, 1);
        if ( v7 == 0 )
        {
          v7 = sub_100B0780((int)Src, v9, 1, a6);
LABEL_9:
          if ( v7 == 0 && a7 != nullptr )
            memmove(a7, Src, 0x38u);
        }
      }
    }
    sub_10022285((int)Src, v9);
    return v7;
  }
  return 3501;
}
