_DWORD *__thiscall sub_101F65D0(_DWORD *this, int *a2, int a3)
{
  int v4; // esi
  void *v5; // ecx
  unsigned int v6; // esi
  unsigned int v7; // eax
  _DWORD *v8; // eax
  _DWORD *v9; // edi
  size_t v10; // esi
  size_t v12; // esi
  void *Src; // [esp+Ch] [ebp-8h]
  unsigned int v14; // [esp+10h] [ebp-4h]

  *this = 0;
  *(this + 4) = 0;
  *(this + 5) = 7;
  v4 = *a2;
  if ( *a2 == 0 )
  {
    v5 = &unk_103CAAF4;
    v6 = 0;
    goto LABEL_10;
  }
  v5 = *(void **)(v4 + 16);
  v6 = *(_DWORD *)(v4 + 4);
  Src = v5;
  if ( v6 <= 7 )
  {
LABEL_10:
    *(this + 4) = v6;
    v12 = 2 * v6;
    memmove(this, v5, v12);
    *(_WORD *)((char *)this + v12) = 0;
    return this;
  }
  if ( v6 > 0x7FFFFFFE )
    unknown_libname_19();
  v7 = v6 | 7;
  if ( (v6 | 7) <= 0x7FFFFFFE )
  {
    Src = v5;
    if ( v7 < 0xA )
      v7 = 10;
  }
  else
  {
    v7 = 2147483646;
  }
  v14 = v7;
  v8 = sub_101F5B90(v7 + 1);
  *(this + 4) = v6;
  v9 = v8;
  v10 = 2 * v6;
  *(this + 5) = v14;
  memmove(v8, Src, v10);
  *(_WORD *)((char *)v9 + v10) = 0;
  *this = v9;
  return this;
}
