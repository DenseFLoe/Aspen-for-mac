int __cdecl sub_1015F950(void ***a1, int a2)
{
  void **v2; // edi
  int result; // eax

  v2 = (void **)a2;
  if ( a2 == 0
    || sub_101534D0(a2, 2) != 0 && sub_101534D0(a2, 1) == 0
    || (result = (int)sub_101533E0(a2), v2 = (void **)result, result != 0) )
  {
    sub_101531D0(*a1);
    *a1 = v2;
    return 1;
  }
  return result;
}
