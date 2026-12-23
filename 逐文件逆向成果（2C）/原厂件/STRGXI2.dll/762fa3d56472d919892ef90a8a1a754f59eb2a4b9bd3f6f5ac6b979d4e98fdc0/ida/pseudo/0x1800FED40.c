__int64 __fastcall sub_1800FED40(char *a1, __int64 a2, __int16 a3)
{
  __int64 v3; // r9
  char v4; // al
  bool v5; // zf

  if ( a3 != 0 )
  {
    v3 = a2 - (_QWORD)a1;
    do
    {
      v4 = *a1++;
      v5 = a3-- == 1;
      a1[v3 - 1] = v4;
    }
    while ( !v5 );
  }
  return a2;
}
