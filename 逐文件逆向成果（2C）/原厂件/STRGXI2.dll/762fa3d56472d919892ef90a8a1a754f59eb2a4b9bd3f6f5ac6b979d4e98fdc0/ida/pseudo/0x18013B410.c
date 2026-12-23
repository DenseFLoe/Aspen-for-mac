__int64 __fastcall sub_18013B410(char *a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  __int64 v5; // rdx
  char v6; // al

  v3 = -1;
  do
    ++v3;
  while ( a1[v3] != 0 );
  if ( (int)v3 >= a3 )
    return 1;
  v5 = a2 - (_QWORD)a1;
  do
  {
    v6 = *a1++;
    a1[v5 - 1] = v6;
  }
  while ( v6 != 0 );
  return 0;
}
