__int64 __fastcall sub_1800AB5C0(__int64 a1, _DWORD *a2, int a3)
{
  _OWORD *v7; // rax
  _OWORD *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edi

  if ( a1 == 0 )
    return 15;
  v7 = sub_180025470(0xE74u);
  v8 = v7;
  if ( v7 == nullptr )
    return 2;
  memset(v7, 0, 0xE74u);
  v9 = sub_18001E0F0();
  v10 = sub_1800AA8B0(v8, a1, a3, v9);
  if ( v10 == 0 )
    *a2 = *(_DWORD *)v8;
  free(v8);
  return v10;
}
