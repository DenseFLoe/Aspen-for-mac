void *sub_1023BE30()
{
  void *v0; // eax
  void *v1; // esi
  int v2; // eax
  const wchar_t *v3; // eax
  wchar_t *v4; // esi
  wchar_t *v5; // edi
  void *v6; // eax
  char *v7; // ecx
  __int16 v8; // ax
  void *Block; // [esp+4h] [ebp-4h] BYREF

  v0 = (void *)sub_1023CFD0(&unk_102DA238, "^lidhwC|voli");
  v1 = v0;
  Block = v0;
  if ( v0 == nullptr )
  {
LABEL_6:
    v3 = (const wchar_t *)sub_1023CFD0("^lwhjo-M~{`xh@_-oibd;Z`u>;D[fwxd~", "Ilmdj~DM");
    v4 = (wchar_t *)v3;
    if ( v3 != nullptr )
    {
      v5 = wcschr(v3, 0x7Bu);
      if ( v5 != nullptr )
      {
        v6 = malloc(0x4Au);
        Block = v6;
        if ( v6 != nullptr )
        {
          wcsncpy((wchar_t *)v6, v5 + 1, 0x24u);
          *((_WORD *)Block + 36) = 0;
        }
      }
      v7 = (char *)v4;
      do
      {
        v8 = *(_WORD *)v7;
        v7 += 2;
      }
      while ( v8 != 0 );
      memset(v4, 0, 2 * ((v7 - (char *)(v4 + 1)) >> 1));
      free(v4);
    }
    goto LABEL_13;
  }
  v2 = wcscmp((const unsigned __int16 *)v0, word_103CAAF4);
  if ( v2 != 0 )
    v2 = v2 < 0 ? -1 : 1;
  if ( v2 == 0 )
  {
    memset(v1, 0, 2 * wcslen((const unsigned __int16 *)v1));
    free(Block);
    Block = nullptr;
    goto LABEL_6;
  }
LABEL_13:
  sub_10239EE0(&Block);
  return Block;
}
