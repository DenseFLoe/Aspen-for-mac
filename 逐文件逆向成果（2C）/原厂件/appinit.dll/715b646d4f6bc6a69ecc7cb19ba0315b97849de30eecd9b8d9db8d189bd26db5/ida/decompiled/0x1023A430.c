int __cdecl sub_1023A430(const wchar_t *Src, int a2)
{
  _DWORD *v2; // eax
  int v3; // esi
  wchar_t *v4; // ebx
  const wchar_t *v5; // edi
  wchar_t *v6; // eax
  int v7; // esi
  void *v8; // eax
  int v9; // ebx
  int v10; // eax
  void *v11; // eax
  wchar_t *v12; // ecx
  __int16 v13; // ax
  wchar_t *SubStr; // [esp+8h] [ebp-Ch]
  wchar_t *SubStra; // [esp+8h] [ebp-Ch]
  wchar_t *i; // [esp+Ch] [ebp-8h]
  int v18; // [esp+Ch] [ebp-8h]
  int v19; // [esp+10h] [ebp-4h]

  v2 = malloc(0x10u);
  v3 = (int)v2;
  v19 = (int)v2;
  if ( v2 != nullptr && sub_10235970(v2) != 0 )
  {
    v4 = (wchar_t *)sub_1023AB30(a2);
    SubStr = v4;
    if ( v4 != nullptr )
    {
      v5 = Src;
      v6 = wcsstr(Src, v4);
      for ( i = v6; v6 != nullptr; i = v6 )
      {
        v7 = v6 - v5;
        v8 = calloc(v7 + 1, 2u);
        v9 = (int)v8;
        if ( v8 != nullptr )
        {
          memmove(v8, v5, 2 * v7);
          v3 = v19;
          sub_102353C0(v19, v9);
        }
        else
        {
          v3 = v19;
        }
        v4 = SubStr;
        v5 = &i[wcslen(SubStr)];
        v6 = wcsstr(v5, SubStr);
      }
      if ( v5 != nullptr )
      {
        v10 = (int)Src + 2 * wcslen(Src) - (_DWORD)v5;
        SubStra = (wchar_t *)((v10 >> 1) + 1);
        v11 = calloc((v10 >> 1) + 2, 2u);
        v18 = (int)v11;
        if ( v11 != nullptr )
        {
          memmove(v11, v5, 2 * (_DWORD)SubStra);
          sub_102353C0(v3, v18);
        }
      }
      v12 = v4;
      do
        v13 = *v12++;
      while ( v13 != 0 );
      memset(v4, 0, 2 * (v12 - (v4 + 1)));
      free(v4);
    }
  }
  return v3;
}
