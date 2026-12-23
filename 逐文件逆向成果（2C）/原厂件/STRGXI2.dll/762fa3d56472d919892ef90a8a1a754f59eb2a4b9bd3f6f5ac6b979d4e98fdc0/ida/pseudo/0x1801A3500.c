__int64 __fastcall sub_1801A3500(unsigned __int8 *a1, int a2)
{
  char *v2; // rdx
  __int64 result; // rax

  v2 = (char *)&unk_180558A80 + ((__int64)a2 << 6) - (_QWORD)a1;
  do
  {
    result = *a1++;
    a1[(_QWORD)v2 - 1] = result;
  }
  while ( (_BYTE)result != 0 );
  return result;
}
