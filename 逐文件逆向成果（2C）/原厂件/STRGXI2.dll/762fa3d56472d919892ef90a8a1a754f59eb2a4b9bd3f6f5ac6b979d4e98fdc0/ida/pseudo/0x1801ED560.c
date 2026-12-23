__int64 __fastcall sub_1801ED560(char *a1, __int64 a2)
{
  __int64 v3; // rdx
  char v4; // al

  if ( a1 == nullptr )
    return 817;
  v3 = a2 - (_QWORD)a1;
  do
  {
    v4 = *a1++;
    a1[v3 - 1] = v4;
  }
  while ( v4 != 0 );
  return 0;
}
