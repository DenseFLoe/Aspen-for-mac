void **__cdecl sub_10165AC0(int a1, int a2, int a3, void **a4)
{
  int (*v4)(void); // eax

  v4 = *(int (**)(void))(*(_DWORD *)a1 + 200);
  if ( v4 != nullptr )
    return (void **)v4();
  else
    return sub_10165A10(a1, a2, a3, a4);
}
