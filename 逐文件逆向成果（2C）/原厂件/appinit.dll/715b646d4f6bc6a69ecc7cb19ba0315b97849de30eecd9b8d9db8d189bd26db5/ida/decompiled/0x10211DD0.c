void *__cdecl sub_10211DD0(const void *a1, int a2, unsigned __int8 *a3)
{
  void *v5; // [esp+14h] [ebp-4h]

  if ( (unsigned __int8)sub_10212B90(&a1, a3) == 0 )
    return (void *)a2;
  v5 = memchr(a1, *a3, a2 - (_DWORD)a1);
  if ( v5 != nullptr )
    return v5;
  else
    return (void *)a2;
}
