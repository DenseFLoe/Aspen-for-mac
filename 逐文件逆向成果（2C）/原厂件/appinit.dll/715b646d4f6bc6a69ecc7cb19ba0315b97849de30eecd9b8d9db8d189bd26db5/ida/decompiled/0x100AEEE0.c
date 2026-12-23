int __cdecl sub_100AEEE0(int a1, int a2, const void *a3, int a4)
{
  int v5; // edi
  int v6; // ecx
  int v7; // eax
  int v9; // [esp+8h] [ebp-2834h]
  int v10; // [esp+Ch] [ebp-2830h]
  char Str1[100]; // [esp+10h] [ebp-282Ch] BYREF
  char Destination[272]; // [esp+74h] [ebp-27C8h] BYREF
  char v13[524]; // [esp+184h] [ebp-26B8h] BYREF
  _BYTE v14[768]; // [esp+390h] [ebp-24ACh] BYREF
  _DWORD Src[882]; // [esp+690h] [ebp-21ACh] BYREF
  _BYTE v16[521]; // [esp+1458h] [ebp-13E4h] BYREF
  char v17[3528]; // [esp+1661h] [ebp-11DBh] BYREF
  char v18[771]; // [esp+2429h] [ebp-413h] BYREF
  char v19[272]; // [esp+272Ch] [ebp-110h] BYREF

  v10 = 0;
  v9 = 0;
  Src[0] = 3528;
  sub_100149D8(2, off_1040A77C[0], 181, "Entered.\n");
  if ( a1 == 0 || a1 == 2 || a1 == 1 || a1 == 3 || a1 == 4 || a1 == 5 || a1 == 6 )
  {
    sub_100149D8(
      2,
      off_1040A77C[0],
      199,
      "eventName %d, service_num %d, key_ptr %p, VLSoutKeyStruct %p )\n",
      a1,
      a2,
      a3,
      (const void *)a4);
    if ( a4 == -30001 || *(_BYTE *)(a4 + 30001) == 0 )
    {
      return 0;
    }
    else
    {
      strncpy(Str1, (const char *)(a4 + 30001), 0x63u);
      v5 = dword_10536A40[a1];
      memset(Src, 0, sizeof(Src));
      memset(v13, 0, 0x209u);
      memset(v14, 0, sizeof(v14));
      memset(Destination, 0, sizeof(Destination));
      if ( v5 != 0 )
      {
        do
        {
          if ( strcmp(Str1, (const char *)(v5 + 4)) == 0 )
          {
            if ( a1 == 6 )
              return 0;
            Src[0] = 3528;
            if ( sub_100BCA76(a2, Src) != 0 )
              memset(Src, 0, sizeof(Src));
            if ( sub_100BCBC4(a2, (int)a3, v13) != 0 )
              memmove(v13, nullptr, 0x209u);
            sub_100BCD62(v14);
            sub_100BC8EE(a2, &v13[148], a4 + 7501, (char *)(a4 + 22501), Destination);
            memmove(v17, Src, 0xDC8u);
            memmove(v16, v13, 0x209u);
            memmove(v18, v14, 0x300u);
            memmove(v19, Destination, 0x110u);
            v6 = (*(int (__cdecl **)(_BYTE *, int, int, int))v5)(v16, a4 + 30129, a4 + 31153, 1024);
            v9 = v6;
            if ( v6 == 101 )
              return 101;
            v7 = 1;
            v10 = 1;
          }
          else
          {
            v7 = v10;
            v6 = v9;
          }
          v5 = *(_DWORD *)(v5 + 5196);
        }
        while ( v5 != 0 );
        if ( v7 == 0 )
          return 18;
        return v6;
      }
      else
      {
        return 18;
      }
    }
  }
  else
  {
    sub_100149D8(4, off_1040A77C[0], 192, (const char *)0x11A);
    return 11;
  }
}
