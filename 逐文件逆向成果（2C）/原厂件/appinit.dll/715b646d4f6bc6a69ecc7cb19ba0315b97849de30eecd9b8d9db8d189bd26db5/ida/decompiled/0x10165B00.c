int __cdecl sub_10165B00(int a1)
{
  int (*v1)(void); // eax

  v1 = *(int (**)(void))(*(_DWORD *)a1 + 204);
  if ( v1 != nullptr )
    return v1();
  else
    return 1;
}
