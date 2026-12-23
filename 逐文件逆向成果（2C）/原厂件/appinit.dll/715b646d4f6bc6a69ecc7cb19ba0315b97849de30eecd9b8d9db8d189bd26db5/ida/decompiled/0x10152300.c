int __cdecl sub_10152300(int a1, void *a2, size_t a3, int a4, int a5, int a6, _DWORD *a7)
{
  int result; // eax
  int v8; // [esp+0h] [ebp-4h] BYREF

  result = sub_1017D2A0(a1, a2, a3, a4, a5, a6, &v8);
  if ( result != 0 )
  {
    *a7 = v8;
    return a6;
  }
  return result;
}
