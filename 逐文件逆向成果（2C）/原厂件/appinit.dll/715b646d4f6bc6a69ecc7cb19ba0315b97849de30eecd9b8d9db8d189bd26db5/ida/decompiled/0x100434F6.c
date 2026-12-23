int __cdecl sub_100434F6(int a1, char *Str, size_t Size, _BYTE *a4)
{
  int v4; // eax
  int v6; // esi
  size_t v7; // esi
  size_t v8; // esi
  int v9; // eax
  int v10; // [esp+10h] [ebp-270h]
  int v11; // [esp+14h] [ebp-26Ch]
  char Buffer[12]; // [esp+18h] [ebp-268h] BYREF
  int v13; // [esp+24h] [ebp-25Ch]
  char v14[300]; // [esp+28h] [ebp-258h] BYREF
  char v15[300]; // [esp+154h] [ebp-12Ch] BYREF

  if ( Str == nullptr || a4 == nullptr )
    return 1;
  memset(Str, 0, Size);
  v4 = *((_DWORD *)*(&dword_105134A8 + a1) + 1800);
  if ( v4 != 0 )
  {
    v13 = 0;
    if ( v4 > 0 )
    {
      v10 = 0;
      v6 = 308;
      v11 = 308;
      do
      {
        memset(v15, 0, sizeof(v15));
        memset(v14, 0, sizeof(v14));
        sprintf_s(Buffer, 9u, "%X", *(_DWORD *)((char *)*(&dword_105134A8 + a1) + v6 - 44));
        Buffer[9] = 0;
        sub_10002A3F(v15, Buffer, 300);
        if ( *(_DWORD *)((char *)*(&dword_105134A8 + a1) + v6 - 44) != 0 )
        {
          sub_10002A3F(v15, "-", 300);
          sub_10002A3F(v15, (_BYTE *)*(&dword_105134A8 + a1) + v10 + 352, 300);
          v7 = strlen(Str);
          if ( (int)(strlen(v15) + v7) > (int)(Size - 1) )
            return 0;
          sub_10002A3F(Str, v15, Size);
          v6 = v11;
        }
        sub_10002A3F(Str, a4, Size);
        memset(Buffer, 0, 0xAu);
        if ( *(_DWORD *)((char *)*(&dword_105134A8 + a1) + v6) != 0 )
        {
          sprintf_s(Buffer, 9u, "%X", *(_DWORD *)((char *)*(&dword_105134A8 + a1) + v6));
          Buffer[9] = 0;
          sub_10002A3F(v14, Buffer, 300);
          sub_10002A3F(v14, "-", 300);
          sub_10002A3F(v14, (_BYTE *)*(&dword_105134A8 + a1) + v10 + 539, 300);
        }
        else
        {
          sub_10002A3F(Buffer, "0", 10);
          sub_10002A3F(v14, Buffer, 300);
        }
        v8 = strlen(Str);
        if ( (int)(strlen(v14) + v8) > (int)(Size - 1) )
          break;
        sub_10002A3F(Str, v14, Size);
        sub_10002A3F(Str, a4, Size);
        v9 = (int)*(&dword_105134A8 + a1);
        v10 += 17;
        v6 = v11 + 4;
        ++v13;
        v11 += 4;
      }
      while ( v13 < *(_DWORD *)(v9 + 7200) );
    }
  }
  return 0;
}
