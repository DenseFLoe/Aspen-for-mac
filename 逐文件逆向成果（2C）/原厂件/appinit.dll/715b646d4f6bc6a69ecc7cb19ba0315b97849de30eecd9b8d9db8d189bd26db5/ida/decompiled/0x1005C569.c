int __cdecl sub_1005C569(_DWORD **a1)
{
  _DWORD *v2; // edi
  int v3; // [esp+0h] [ebp-4h] BYREF

  v3 = 0;
  if ( sub_1000FABC() == 1 )
    return 3518;
  if ( a1 == nullptr )
    return 3501;
  v2 = *a1;
  if ( *a1 == nullptr )
    return 3501;
  if ( *v2 == 0 && sub_1005C5DA(v2[2], &v3) == 0 )
    *v2 = v3;
  if ( **a1 == 1 )
    return sub_10091EF6(a1);
  if ( (unsigned int)(**a1 - 2) < 2 )
    return 3521;
  return 3518;
}
