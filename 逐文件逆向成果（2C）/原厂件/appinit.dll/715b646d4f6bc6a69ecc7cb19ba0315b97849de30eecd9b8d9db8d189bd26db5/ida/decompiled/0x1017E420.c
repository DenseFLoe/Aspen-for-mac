int __cdecl sub_1017E420(int a1, int a2, int a3, int a4, size_t a5, int a6)
{
  int (*v6)(void); // eax

  v6 = *(int (**)(void))(*(_DWORD *)(a6 + 8) + 48);
  if ( v6 != nullptr )
    return v6();
  else
    return sub_1017E530(a1, a2, a3, nullptr, 0, a4, a5, a6);
}
