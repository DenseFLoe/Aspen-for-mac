int __cdecl _iscsym(int C)
{
  char v1; // bl
  int v2; // eax
  int v3; // edx

  v1 = C;
  v2 = isalnum((unsigned __int8)C);
  v3 = 0;
  if ( v2 != 0 || v1 == 95 )
    return 1;
  return v3;
}
