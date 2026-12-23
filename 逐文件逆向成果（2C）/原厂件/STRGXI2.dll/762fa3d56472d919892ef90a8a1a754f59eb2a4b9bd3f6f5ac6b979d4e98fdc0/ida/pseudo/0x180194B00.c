__int64 __fastcall sub_180194B00(int a1)
{
  int v1; // ebx
  __int64 v2; // rax
  __int64 v3; // rdi

  v1 = a1;
  if ( a1 >= 256 )
    v1 = a1 % 256;
  v2 = sub_18019E280(0x10u);
  v3 = v2;
  if ( v2 != 0 )
  {
    *(_QWORD *)v2 = 0;
    *(_QWORD *)(v2 + 8) = 0;
    strncpy((char *)v2, (const char *)&unk_180551ED0 + 16 * v1, 0xFu);
    return v3;
  }
  else
  {
    sub_1801AADE0(4, off_1804D9910, 1147, 18);
    return 0;
  }
}
