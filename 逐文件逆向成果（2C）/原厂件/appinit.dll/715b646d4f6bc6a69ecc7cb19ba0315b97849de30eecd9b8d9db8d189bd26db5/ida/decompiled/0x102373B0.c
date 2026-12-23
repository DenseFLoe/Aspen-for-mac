void __cdecl sub_102373B0(int a1)
{
  wchar_t *v1; // edi
  unsigned __int16 *v2; // esi
  unsigned int v3; // ebx
  wchar_t *v4; // eax
  wchar_t *v5; // eax
  int v6; // esi
  wchar_t *v7; // eax
  size_t v8; // esi
  unsigned __int16 *v9; // ecx
  __int16 v10; // ax
  char v11; // bl
  _BYTE v12[32]; // [esp+Ch] [ebp-30h] BYREF
  void *Src; // [esp+2Ch] [ebp-10h]
  wchar_t *v14; // [esp+30h] [ebp-Ch]
  unsigned __int16 *v15; // [esp+34h] [ebp-8h]
  wchar_t *Str; // [esp+38h] [ebp-4h] BYREF

  Str = nullptr;
  sub_10237B90(&Str);
  if ( a1 != 0 )
  {
    v1 = Str;
    if ( Str == nullptr )
    {
LABEL_23:
      if ( byte_103D7430 == 0 )
        return;
      sub_1023D330(0, "x", "Q+xlyox{~^}idg|~U9-`h-GNAE5");
      goto LABEL_25;
    }
    v2 = (unsigned __int16 *)sub_1023AB30("^lui\\NDM;{hwxl&*");
    v15 = v2;
    v3 = wcslen(v2);
    do
    {
      v4 = wcsstr(v1, v2);
      v14 = v4;
      if ( v4 == nullptr )
        break;
      Src = &v4[v3];
      v5 = wcsstr((const wchar_t *)Src, asc_102D9C88);
      v1 = v5;
      if ( v5 == nullptr )
        break;
      v6 = v5 - v14 - v3;
      if ( v6 > 0 )
      {
        v7 = (wchar_t *)calloc(v6 + 1, 2u);
        v14 = v7;
        if ( v7 != nullptr )
        {
          v8 = 2 * v6;
          if ( v8 + 2 < v8 )
            v8 += 2;
          memmove(v7, Src, v8);
          sub_102353C0(a1, (int)v14);
        }
      }
      v2 = v15;
    }
    while ( v1 != nullptr );
    if ( v2 != nullptr )
    {
      v9 = v2;
      do
        v10 = *v9++;
      while ( v10 != 0 );
      memset(v2, 0, 2 * (v9 - (v2 + 1)));
      free(v2);
    }
  }
  if ( Str == nullptr )
    goto LABEL_23;
  v11 = sub_1024CD30(1, Str);
  if ( Str != nullptr )
  {
    memset(Str, 0, 2 * wcslen(Str));
    free(Str);
    Str = nullptr;
  }
  if ( v11 != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, "x", &unk_102D9CA8);
    sub_10237760();
    qmemcpy(unk_103D737C, (const void *)sub_1024D940(v12), sizeof(unk_103D737C));
    return;
  }
LABEL_25:
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, "x", "^lui)}l`whm5");
}
