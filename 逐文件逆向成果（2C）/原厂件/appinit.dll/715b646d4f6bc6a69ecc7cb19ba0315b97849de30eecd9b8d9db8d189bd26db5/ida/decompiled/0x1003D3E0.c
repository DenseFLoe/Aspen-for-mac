int __cdecl sub_1003D3E0(int a1, char *Str, size_t Size, const char *a4, _BYTE *a5)
{
  int v5; // eax
  int v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  size_t v11; // esi
  int v12; // [esp+10h] [ebp-20Ch]
  int v13; // [esp+14h] [ebp-208h]
  int v14; // [esp+18h] [ebp-204h]
  char Buffer[12]; // [esp+1Ch] [ebp-200h] BYREF
  char v16[300]; // [esp+28h] [ebp-1F4h] BYREF
  char v17[200]; // [esp+154h] [ebp-C8h] BYREF

  if ( Str == nullptr || a4 == nullptr || a5 == nullptr )
    return 1;
  memset(Str, 0, Size);
  v5 = *((_DWORD *)*(&dword_105134A8 + a1) + 1805);
  if ( v5 != 0 )
  {
    v7 = 0;
    v14 = 0;
    if ( v5 > 0 )
    {
      v13 = 0;
      v12 = 7224;
      do
      {
        memset(v16, 0, sizeof(v16));
        v8 = sub_1003D386(a1, v7);
        sprintf_s(Buffer, 9u, "%X", v8);
        Buffer[9] = 0;
        sub_100029F6(v16, Buffer, 300);
        sub_10002A3F(v16, "-", 300);
        v9 = (int)*(&dword_105134A8 + a1);
        if ( v7 >= 7 )
          sub_10002A3F(v16, *(_BYTE **)(v12 + v9 + 4120), 300);
        else
          sub_10002A3F(v16, (_BYTE *)(v13 + 11252 + v9), 300);
        v10 = (int)*(&dword_105134A8 + a1);
        if ( *(_DWORD *)(v12 + v10) != 2097150 && *(_DWORD *)(v12 + v10) != -2 )
        {
          sprintf_s(v17, 0xC7u, "(%u%s)", *(_DWORD *)(v12 + v10), a4);
          v17[199] = 0;
          sub_10002A3F(v16, v17, 300);
        }
        v11 = strlen(Str);
        if ( (int)(strlen(v16) + v11) > (int)(Size - 1) )
          break;
        sub_10002A3F(Str, v16, Size);
        sub_10002A3F(Str, a5, Size);
        v12 += 4;
        v13 += 17;
        v7 = v14 + 1;
        v14 = v7;
      }
      while ( v7 < *((_DWORD *)*(&dword_105134A8 + a1) + 1805) );
    }
  }
  return 0;
}
