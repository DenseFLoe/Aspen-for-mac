__int64 __fastcall sub_180096AE0(__int64 a1, char *a2)
{
  __int64 v3; // rcx
  char v4; // al

  if ( a1 == 0 )
    return 817;
  if ( a2 == nullptr )
    return 805;
  v3 = a1 - (_QWORD)a2;
  do
  {
    v4 = *a2++;
    a2[v3 + 1047] = v4;
  }
  while ( v4 != 0 );
  return 0;
}
