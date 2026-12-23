int __cdecl sub_10091090(_DWORD *a1)
{
  bool v1; // zf
  _DWORD *v2; // eax

  if ( a1 == nullptr || *a1 == 0 || a1[5] == 0 )
    return 3501;
  v1 = sub_1000FABC() == 2;
  v2 = (_DWORD *)a1[5];
  if ( !v1 )
    return sub_10091A5E(*a1, *v2, a1[2], a1[5]);
  if ( v2 != nullptr )
    *v2 = 0x7FFFFFFF;
  return 0;
}
