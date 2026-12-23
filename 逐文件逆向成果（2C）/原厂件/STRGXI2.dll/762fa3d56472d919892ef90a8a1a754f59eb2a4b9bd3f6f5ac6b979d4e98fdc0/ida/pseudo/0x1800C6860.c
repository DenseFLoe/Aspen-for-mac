__int64 __fastcall sub_1800C6860(char *a1)
{
  _BYTE *v2; // rcx
  char v3; // al
  _BYTE v5[32192]; // [rsp+20h] [rbp-7DD8h] BYREF

  memset(v5, 0, 0x7DB1u);
  if ( a1 != nullptr && *a1 != 0 )
  {
    v2 = (_BYTE *)(&v5[30001] - a1);
    do
    {
      v3 = *a1++;
      a1[(_QWORD)v2 - 1] = v3;
    }
    while ( v3 != 0 );
  }
  return sub_18012D7B0(6, 0, 0, v5);
}
