void __cdecl sub_1004D59F(char *Src, char *a2)
{
  HKEY v2; // edi
  char Source[12]; // [esp+4h] [ebp-Ch] BYREF

  memset(Source, 0, 0xAu);
  v2 = (HKEY)sub_10014759(1u, 0x434u);
  if ( v2 != nullptr )
  {
    if ( Src != nullptr && a2 != nullptr && sub_1004D519(Src, a2) != 1 )
    {
      sub_100029F6(v2, Src, 512);
      sub_100029F6(v2 + 128, a2, 512);
      sub_100029F6(Source, (const char *)&dword_1051D448, 10);
      sub_10026D3B(v2, (char *)v2 + 512, Source);
      sub_100029F6(v2 + 256, Source, 15);
      sub_10002A3F((_BYTE *)v2 + 1024, &dword_1051D454, 15);
      sub_100029F6((char *)v2 + 1039, Source, 15);
      sub_10002A3F((_BYTE *)v2 + 1039, &dword_1051D45C, 15);
      *((_DWORD *)v2 + 268) = 0;
      sub_10022554(&dword_1051D474, (int)v2);
    }
    else
    {
      free(v2);
    }
  }
  else
  {
    sub_100149D8(4, off_10405D8C[0], 126, (const char *)0x12);
  }
}
