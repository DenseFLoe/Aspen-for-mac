_QWORD *__fastcall sub_18013B370(int a1)
{
  int v1; // ebx
  _QWORD *v2; // rax
  _QWORD *v3; // rdi

  v1 = a1;
  if ( a1 >= 256 )
    v1 = a1 % 256;
  v2 = sub_180025470(0x20u);
  v3 = v2;
  if ( v2 != nullptr )
  {
    *v2 = 0;
    v2[1] = 0;
    v2[2] = 0;
    v2[3] = 0;
    strncpy((char *)v2, &byte_18053A000[33 * v1], 0x1Fu);
    return v3;
  }
  else
  {
    sub_180025630(4u, off_1804B2A20, 80, (const char *)0x12);
    return nullptr;
  }
}
