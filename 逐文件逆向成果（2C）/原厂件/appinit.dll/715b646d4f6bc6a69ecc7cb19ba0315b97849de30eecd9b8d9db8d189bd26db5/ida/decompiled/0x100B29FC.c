int __cdecl sub_100B29FC(_DWORD *a1, int a2, int a3)
{
  if ( a1 == nullptr || *a1 == 0 || a2 == 0 )
    return 3501;
  if ( a3 != 0 )
    return sub_100B1BBC((int)a1, a3);
  return 0;
}
