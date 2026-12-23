__int64 __fastcall sub_1802136E0(char *a1)
{
  __int64 result; // rax
  unsigned __int8 *v2; // rax
  int v3; // edx
  int v4; // r8d
  char *v5; // r8
  int v6; // eax
  int v7; // edx

  if ( a1 == nullptr )
    return 4294967294LL;
  v2 = (unsigned __int8 *)a1;
  do
  {
    v3 = v2[aNil_44 - a1];
    v4 = *v2 - v3;
    if ( v4 != 0 )
      break;
    ++v2;
  }
  while ( v3 != 0 );
  if ( v4 == 0 )
    return 4294967294LL;
  v5 = (char *)(aNi_8 - a1);
  do
  {
    v6 = (unsigned __int8)v5[(_QWORD)a1];
    v7 = (unsigned __int8)*a1 - v6;
    if ( v7 != 0 )
      break;
    ++a1;
  }
  while ( v6 != 0 );
  result = 0;
  if ( v7 == 0 )
    return 4294967294LL;
  return result;
}
