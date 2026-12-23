int __cdecl _iscsymf(int C)
{
  int v2; // eax
  int v3; // edx

  v2 = isalpha(C);
  v3 = 0;
  if ( v2 != 0 || C == 95 )
    return 1;
  return v3;
}
