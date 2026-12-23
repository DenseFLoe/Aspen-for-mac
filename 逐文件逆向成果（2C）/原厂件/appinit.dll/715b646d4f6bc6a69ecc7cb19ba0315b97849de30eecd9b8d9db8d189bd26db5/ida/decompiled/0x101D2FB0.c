int __cdecl sub_101D2FB0(const char **a1, int a2)
{
  const char *v2; // ecx

  v2 = a1[1];
  if ( v2 != nullptr )
    return sub_10148E40(a2, (int)"[%s] %s=%s\n", *a1, v2, a1[2]);
  else
    return sub_10148E40(a2, (int)"[[%s]]\n", *a1);
}
