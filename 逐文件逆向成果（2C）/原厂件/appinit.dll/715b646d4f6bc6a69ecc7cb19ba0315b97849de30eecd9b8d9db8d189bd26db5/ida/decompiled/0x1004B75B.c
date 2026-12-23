int __cdecl sub_1004B75B(int a1)
{
  void *v1; // eax

  if ( *(&dword_1054F360 + a1) != nullptr )
    return (sub_1004CBFC(a1) >= 0) - 1;
  v1 = (void *)sub_1004B7F0(a1);
  *(&dword_1054F360 + a1) = v1;
  if ( v1 != nullptr )
    return (sub_1004CBFC(a1) >= 0) - 1;
  else
    return -1;
}
