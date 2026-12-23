_QWORD *__fastcall sub_18002C2F0(int a1)
{
  int v1; // ebx
  _QWORD *v2; // rax
  _QWORD *v3; // rdi

  v1 = a1;
  if ( a1 >= 256 )
    v1 = a1 % 256;
  v2 = sub_180025470(0x10u);
  v3 = v2;
  if ( v2 != nullptr )
  {
    *v2 = 0;
    v2[1] = 0;
    strncpy((char *)v2, (const char *)&unk_1804F4000 + 16 * v1, 0xFu);
    return v3;
  }
  else
  {
    sub_180025630(4u, off_1804795C0, 1147, (const char *)0x12);
    return nullptr;
  }
}
