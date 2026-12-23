_BOOL8 __fastcall sub_1801F8DF0(char *a1)
{
  char *v1; // r8
  int v2; // eax
  int v3; // edx

  v1 = (char *)(aSYSTEM_3 - a1);
  do
  {
    v2 = (unsigned __int8)v1[(_QWORD)a1];
    v3 = (unsigned __int8)*a1 - v2;
    if ( v3 != 0 )
      break;
    ++a1;
  }
  while ( v2 != 0 );
  return v3 == 0;
}
