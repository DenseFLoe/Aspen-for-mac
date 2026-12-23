char *__fastcall sub_180202DB0(char a1)
{
  __int64 v1; // rdx
  char *result; // rax

  v1 = (int)dword_1804E4B58;
  result = qword_18055FB20;
  if ( (int)dword_1804E4B58 - 1 > 0 )
    qmemcpy(qword_18055FB20, qword_18055FB20 + 1, (int)dword_1804E4B58 - 1);
  result[v1 - 1] = a1;
  return result;
}
