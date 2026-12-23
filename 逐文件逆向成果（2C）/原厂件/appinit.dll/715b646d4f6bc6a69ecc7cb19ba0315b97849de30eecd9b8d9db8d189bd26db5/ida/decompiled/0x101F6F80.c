void *__thiscall sub_101F6F80(void *this, int a2, void **Block)
{
  void **v3; // edi
  void *result; // eax
  void **v5; // esi
  unsigned int v6; // ecx
  _DWORD *v7; // eax
  unsigned int v8; // ecx
  _DWORD *v9; // eax

  v3 = Block;
  for ( result = this; *((_BYTE *)v3 + 13) == 0; result = (void *)operator delete(v5) )
  {
    sub_101F6F80(a2, v3[2]);
    v5 = v3;
    v3 = (void **)*v3;
    v6 = (unsigned int)v5[15];
    if ( v6 >= 0x10 )
    {
      v7 = v5[10];
      if ( v6 + 1 >= 0x1000 )
      {
        if ( (unsigned int)v7 - *(v7 - 1) - 4 > 0x1F )
          goto LABEL_14;
        v7 = (_DWORD *)*(v7 - 1);
      }
      operator delete(v7);
    }
    v5[14] = nullptr;
    v5[15] = (void *)15;
    *((_BYTE *)v5 + 40) = 0;
    v8 = (unsigned int)v5[9];
    if ( v8 >= 0x10 )
    {
      v9 = v5[4];
      if ( v8 + 1 >= 0x1000 )
      {
        if ( (unsigned int)v9 - *(v9 - 1) - 4 > 0x1F )
LABEL_14:
          _invalid_parameter_noinfo_noreturn();
        v9 = (_DWORD *)*(v9 - 1);
      }
      operator delete(v9);
    }
    v5[8] = nullptr;
    v5[9] = (void *)15;
    *((_BYTE *)v5 + 16) = 0;
  }
  return result;
}
