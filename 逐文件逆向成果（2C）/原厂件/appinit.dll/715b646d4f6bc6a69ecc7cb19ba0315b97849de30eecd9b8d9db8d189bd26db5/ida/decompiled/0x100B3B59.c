int __cdecl sub_100B3B59(int a1, LPCCH lpMultiByteStr, LPCCH a3, void *Src)
{
  int result; // eax

  if ( a1 == 0 || Src == nullptr )
    return 3501;
  result = sub_100B40A0(a1, 1, lpMultiByteStr, Src);
  if ( result == 0 )
    return sub_100B40A0(a1, 0, a3, Src);
  return result;
}
