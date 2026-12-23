__int64 __fastcall sub_18016A5F0(unsigned __int8 *a1, int a2)
{
  char *v2; // rdx
  __int64 result; // rax

  v2 = (char *)&unk_1805444A0 + ((__int64)a2 << 6) - (_QWORD)a1;
  do
  {
    result = *a1++;
    a1[(_QWORD)v2 - 1] = result;
  }
  while ( (_BYTE)result != 0 );
  return result;
}
