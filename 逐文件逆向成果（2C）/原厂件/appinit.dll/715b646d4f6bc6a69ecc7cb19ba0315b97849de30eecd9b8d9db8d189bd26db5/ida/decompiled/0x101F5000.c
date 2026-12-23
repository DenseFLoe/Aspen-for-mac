int __stdcall sub_101F5000(int a1, _DWORD *a2, int *a3)
{
  _DWORD *v3; // ecx
  _DWORD *v4; // edx
  _DWORD *v5; // esi
  unsigned int v6; // edi
  bool v7; // cf
  _DWORD *v8; // edx
  _DWORD *v9; // esi
  unsigned int v10; // edi
  _DWORD *v11; // edx
  _DWORD *v12; // esi
  unsigned int v13; // edi
  IID *v15; // edx
  unsigned int v16; // esi

  v3 = a2;
  v4 = a2;
  v5 = &unk_103CAC8C;
  v6 = 12;
  while ( *v4 == *v5 )
  {
    ++v4;
    ++v5;
    v7 = v6 < 4;
    v6 -= 4;
    if ( v7 )
    {
LABEL_12:
      *a3 = a1;
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 1u);
      return 0;
    }
  }
  v8 = a2;
  v9 = &unk_103CAC6C;
  v10 = 12;
  while ( *v8 == *v9 )
  {
    ++v8;
    ++v9;
    v7 = v10 < 4;
    v10 -= 4;
    if ( v7 )
      goto LABEL_12;
  }
  v11 = a2;
  v12 = &unk_103CAC5C;
  v13 = 12;
  while ( *v11 == *v12 )
  {
    ++v11;
    ++v12;
    v7 = v13 < 4;
    v13 -= 4;
    if ( v7 )
      goto LABEL_12;
  }
  v15 = &stru_103CAC7C;
  v16 = 12;
  while ( *v3 == v15->Data1 )
  {
    ++v3;
    v15 = (IID *)((char *)v15 + 4);
    v7 = v16 < 4;
    v16 -= 4;
    if ( v7 )
      return sub_101F2EF0(a1, a3);
  }
  *a3 = 0;
  return -2147467262;
}
