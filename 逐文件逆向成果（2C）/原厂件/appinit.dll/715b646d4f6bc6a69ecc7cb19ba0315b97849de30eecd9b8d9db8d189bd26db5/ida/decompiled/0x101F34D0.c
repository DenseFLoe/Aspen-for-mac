int __thiscall sub_101F34D0(volatile signed __int32 *this, _DWORD *a2, int *a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // edx
  _DWORD *v8; // esi
  unsigned int v9; // ecx
  bool v10; // cf
  _DWORD *v11; // ecx
  _DWORD *v12; // esi
  unsigned int v13; // edi
  _DWORD *v14; // ecx
  _DWORD *v15; // esi
  unsigned int v16; // edi
  IID *v18; // ecx
  unsigned int v19; // esi

  v5 = a2;
  v8 = a2;
  v9 = 12;
  while ( *v8 == *a5 )
  {
    ++v8;
    ++a5;
    v10 = v9 < 4;
    v9 -= 4;
    if ( v10 )
    {
LABEL_12:
      *a3 = a4;
      sub_101F3460(this);
      return 0;
    }
  }
  v11 = a2;
  v12 = &unk_103CAC6C;
  v13 = 12;
  while ( *v11 == *v12 )
  {
    ++v11;
    ++v12;
    v10 = v13 < 4;
    v13 -= 4;
    if ( v10 )
      goto LABEL_12;
  }
  v14 = a2;
  v15 = &unk_103CAC5C;
  v16 = 12;
  while ( *v14 == *v15 )
  {
    ++v14;
    ++v15;
    v10 = v16 < 4;
    v16 -= 4;
    if ( v10 )
      goto LABEL_12;
  }
  v18 = &stru_103CAC7C;
  v19 = 12;
  while ( *v5 == v18->Data1 )
  {
    ++v5;
    v18 = (IID *)((char *)v18 + 4);
    v10 = v19 < 4;
    v19 -= 4;
    if ( v10 )
      return sub_101F2EF0(a4, a3);
  }
  *a3 = 0;
  return -2147467262;
}
