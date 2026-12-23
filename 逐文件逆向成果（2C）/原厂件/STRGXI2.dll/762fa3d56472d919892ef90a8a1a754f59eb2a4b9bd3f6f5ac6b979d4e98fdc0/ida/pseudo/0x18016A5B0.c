char *__fastcall sub_18016A5B0(__int64 a1, int a2)
{
  __int64 v3; // rcx
  char *result; // rax
  __int64 v5; // r8
  char v6; // cl

  v3 = (__int64)a2 << 6;
  result = (char *)&unk_1805444A0 + v3;
  if ( (_UNKNOWN *)((char *)&unk_1805444A0 + v3) != nullptr )
  {
    v5 = a1 - v3 - (_QWORD)&unk_1805444A0;
    do
    {
      v6 = *result++;
      result[v5 - 1] = v6;
    }
    while ( v6 != 0 );
  }
  return result;
}
