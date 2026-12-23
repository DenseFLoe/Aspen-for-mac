int __cdecl sub_10244A70(LPCWCH lpWideCharStr, int a2, size_t Count)
{
  signed int v3; // ebx
  int v4; // edi
  void *v5; // eax
  signed int v6; // ecx
  int v7; // esi
  int v8; // edi
  _BYTE *v9; // edx
  char v10; // al
  char v11; // al
  int v13; // [esp+8h] [ebp-4h]

  v3 = Count;
  v4 = a2;
  v13 = 0;
  if ( a2 != 0 )
  {
    v5 = calloc(Count, 1u);
    v6 = 0;
    v7 = (int)v5;
    if ( v3 > 0 )
    {
      v8 = v4 - (_DWORD)v5;
      do
      {
        v9 = (_BYTE *)(v6 + v7);
        v10 = *(_BYTE *)(v8 + v6 + v7);
        if ( (v6 & 1) != 0 )
          v11 = v10 - 53;
        else
          v11 = v10 ^ 0x1D;
        ++v6;
        *v9 = v11;
      }
      while ( v6 < v3 );
    }
    a2 = v7;
    if ( v7 != 0 && lpWideCharStr != nullptr )
      v13 = sub_10244F70(lpWideCharStr, v7);
  }
  else
  {
    a2 = 0;
  }
  sub_1023EE40((void **)&a2, v3);
  return v13;
}
