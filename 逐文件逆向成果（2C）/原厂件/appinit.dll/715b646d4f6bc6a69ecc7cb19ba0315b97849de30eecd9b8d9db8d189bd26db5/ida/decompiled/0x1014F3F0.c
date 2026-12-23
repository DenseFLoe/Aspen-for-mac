int __cdecl sub_1014F3F0(int a1)
{
  int result; // eax
  int v2; // esi

  result = sub_100F6150(a1);
  v2 = result;
  if ( result != 0 )
  {
    sub_1017D440(*(void **)(result + 20));
    sub_100F46D0(*(void **)(v2 + 12), *(_DWORD *)(v2 + 4));
    sub_100F4610((void *)v2);
    return sub_100F6260(a1, 0);
  }
  return result;
}
