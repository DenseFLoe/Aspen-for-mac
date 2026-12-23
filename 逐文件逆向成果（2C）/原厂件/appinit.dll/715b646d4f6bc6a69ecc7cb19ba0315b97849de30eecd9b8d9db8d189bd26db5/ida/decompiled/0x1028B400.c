int __stdcall sub_1028B400(int a1, wchar_t *a2, unsigned __int16 a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int (__stdcall *v9)(int, _BYTE *); // edi
  void (*v10)(void); // esi
  size_t v11; // ebx
  char *v12; // eax
  char *v13; // edi
  int v14; // esi
  int v15; // esi
  _BYTE v17[400]; // [esp+14h] [ebp-194h] BYREF

  memset(v17, 0, sizeof(v17));
  v9 = (int (__stdcall *)(int, _BYTE *))sub_10278950();
  v10 = (void (*)(void))sub_10278790();
  if ( v9 != nullptr )
  {
    if ( byte_104E6810 != 0 )
      goto LABEL_8;
    if ( v9(2, v17) != 0 )
    {
      if ( v10 != nullptr )
        v10();
    }
    else
    {
      byte_104E6810 = 1;
    }
  }
  if ( byte_104E6810 == 0 )
    return 210;
LABEL_8:
  v11 = (__int64)(((double)(unsigned int)a5 + 814.0) * 1.37);
  v12 = (char *)malloc(v11);
  v13 = v12;
  if ( v12 == nullptr )
    return 210;
  memset(v12, 0, v11);
  sub_10263C60(a4, a5, v13);
  v14 = strlen(v13);
  sub_10261F10();
  v15 = sub_1028A9D0(v11, (int)v13, v14, a1, a2, a3, (int)v13, v14, a6, a7, a8, a9);
  free(v13);
  return v15;
}
