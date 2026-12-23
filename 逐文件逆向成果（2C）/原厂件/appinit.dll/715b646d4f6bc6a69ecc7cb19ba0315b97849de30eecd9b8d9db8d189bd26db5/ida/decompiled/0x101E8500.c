int __cdecl sub_101E8500(int a1)
{
  int v1; // eax

  v1 = sub_10142F80(*(_DWORD *)a1);
  if ( v1 == 152 || v1 == 153 || v1 == 154 )
    return sub_10142F80(**(_DWORD **)(a1 + 4));
  else
    return -1;
}
