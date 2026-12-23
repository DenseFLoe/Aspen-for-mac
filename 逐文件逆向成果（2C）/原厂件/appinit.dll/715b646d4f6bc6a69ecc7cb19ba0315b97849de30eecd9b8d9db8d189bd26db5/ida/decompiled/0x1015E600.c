int __cdecl sub_1015E600(int a1, int a2, unsigned int a3, int *a4)
{
  int v4; // edx
  int result; // eax

  v4 = a3;
  if ( a3 > 0x7FFFFFFF )
    v4 = 0x7FFFFFFF;
  result = (*(int (__cdecl **)(int, int, int))(*(_DWORD *)a1 + 20))(a1, a2, v4);
  if ( result > 0 )
  {
    *a4 = result;
    return 1;
  }
  else
  {
    *a4 = 0;
  }
  return result;
}
