_BYTE *__cdecl sub_10244580(int a1, int Count)
{
  _BYTE *v3; // eax
  signed int v4; // ecx
  _BYTE *v5; // edi
  int v6; // esi
  _BYTE *v7; // edx
  char v8; // al
  char v9; // al

  if ( a1 == 0 )
    return nullptr;
  v3 = calloc(Count, 1u);
  v4 = 0;
  v5 = v3;
  if ( Count > 0 )
  {
    v6 = a1 - (_DWORD)v3;
    do
    {
      v7 = &v5[v4];
      v8 = v5[v4 + v6];
      if ( (v4 & 1) != 0 )
        v9 = v8 - 53;
      else
        v9 = v8 ^ 0x1D;
      ++v4;
      *v7 = v9;
    }
    while ( v4 < Count );
  }
  return v5;
}
