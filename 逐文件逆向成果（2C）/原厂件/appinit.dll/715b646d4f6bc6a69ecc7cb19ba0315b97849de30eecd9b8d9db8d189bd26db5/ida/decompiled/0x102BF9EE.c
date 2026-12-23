int __cdecl fp_format_f_internal(
        char *const Src,
        unsigned int a2,
        signed int Size,
        struct _strflt *const a4,
        bool a5,
        __crt_locale_pointers *const a6)
{
  char v6; // dl
  size_t v7; // esi
  int v8; // ecx
  bool v9; // zf
  char *v10; // ecx
  int v11; // eax
  char *v12; // eax
  char *v13; // ecx
  char *v14; // ecx
  int v15; // eax
  int v16; // eax
  _DWORD v18[3]; // [esp+Ch] [ebp-14h] BYREF
  char v19; // [esp+18h] [ebp-8h]
  char *v20; // [esp+1Ch] [ebp-4h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v18, a6);
  v6 = 0;
  v7 = Size;
  v8 = *((_DWORD *)a4 + 1) - 1;
  if ( a5 && v8 == Size )
    *(_WORD *)&Src[v8 + (*(_DWORD *)a4 == 45)] = 48;
  v9 = *(_DWORD *)a4 == 45;
  v10 = Src;
  v20 = Src;
  if ( v9 )
  {
    v10 = Src + 1;
    *Src = 45;
    v20 = Src + 1;
  }
  v11 = *((_DWORD *)a4 + 1);
  if ( v11 <= 0 )
  {
    if ( v11 == 0 && **((_BYTE **)a4 + 2) == 48 )
      v6 = 1;
    if ( !a5 || v6 == 0 )
    {
      shift_bytes(Src, a2, v10, 1);
      v10 = v20;
    }
    *v10 = 48;
    v11 = 1;
  }
  v12 = &v10[v11];
  v20 = v12;
  if ( Size > 0 )
  {
    shift_bytes(Src, a2, v12, 1);
    v13 = v20;
    *v20 = ***(_BYTE ***)(v18[1] + 136);
    v14 = v13 + 1;
    v15 = *((_DWORD *)a4 + 1);
    if ( v15 < 0 )
    {
      v16 = -v15;
      if ( a5 || v16 < Size )
        v7 = v16;
      shift_bytes(Src, a2, v14, v7);
      memset(v20 + 1, 48, v7);
    }
  }
  if ( v19 != 0 )
    *(_DWORD *)(v18[0] + 848) &= ~2u;
  return 0;
}
