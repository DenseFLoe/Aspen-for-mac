_QWORD *__fastcall sub_1801473A0(int a1)
{
  int v1; // ebx
  _QWORD *v2; // rax
  _QWORD *v3; // rdi

  v1 = a1;
  if ( a1 >= 256 )
    v1 = a1 % 256;
  v2 = sub_180145A10(0x10u);
  v3 = v2;
  if ( v2 != nullptr )
  {
    *v2 = 0;
    v2[1] = 0;
    strncpy((char *)v2, (const char *)&unk_18053F710 + 16 * v1, 0xFu);
    return v3;
  }
  else
  {
    sub_180158270(4, off_1804B3410, 1147, 18);
    return nullptr;
  }
}
