void *__fastcall sub_1800176A0(int a1, int a2, __int16 a3, int a4)
{
  void *v8; // rbx
  _WORD *v9; // rax

  v8 = calloc(1u, 0x30u);
  if ( v8 == nullptr )
    return nullptr;
  v9 = calloc(1u, 0x10u);
  if ( v9 == nullptr )
  {
    free(v8);
    return nullptr;
  }
  v9[1] = a3;
  *((_DWORD *)v9 + 1) = a4;
  *((_QWORD *)v8 + 4) = v9;
  *v9 = 2;
  *((_DWORD *)v8 + 2) = a1;
  *((_DWORD *)v8 + 1) = 2;
  *((_DWORD *)v8 + 3) = a2;
  *((_QWORD *)v8 + 2) = 16;
  return v8;
}
