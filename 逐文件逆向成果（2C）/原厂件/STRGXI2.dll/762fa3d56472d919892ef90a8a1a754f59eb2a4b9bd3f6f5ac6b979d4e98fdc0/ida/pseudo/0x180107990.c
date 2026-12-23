char *__fastcall sub_180107990(char a1)
{
  __int64 v1; // rdx
  char *result; // rax

  v1 = (int)Size;
  result = qword_1805349D8;
  if ( (int)Size - 1 > 0 )
    qmemcpy(qword_1805349D8, qword_1805349D8 + 1, (int)Size - 1);
  result[v1 - 1] = a1;
  return result;
}
