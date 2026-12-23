int __cdecl sub_100B2A2D(_BYTE *a1)
{
  int result; // eax
  int *v2; // eax

  if ( a1 == nullptr || *a1 == 0 )
    return 3501;
  result = sub_101F47F0();
  if ( result != 0 )
  {
    v2 = _errno();
    return sub_1004DA2D(*v2, 3504);
  }
  return result;
}
