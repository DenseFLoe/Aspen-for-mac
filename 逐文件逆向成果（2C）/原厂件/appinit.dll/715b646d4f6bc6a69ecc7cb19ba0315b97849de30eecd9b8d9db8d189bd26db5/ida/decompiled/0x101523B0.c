int __cdecl sub_101523B0(int a1)
{
  int result; // eax
  void *v2; // esi

  result = sub_100F6150(a1);
  v2 = (void *)result;
  if ( result != 0 )
  {
    sub_100F46D0(*(void **)(result + 8), *(_DWORD *)result);
    sub_100F46D0(v2, 0x100u);
    return sub_100F6260(a1, 0);
  }
  return result;
}
