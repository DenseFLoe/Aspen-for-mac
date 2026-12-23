int __cdecl sub_10142930(_DWORD *a1)
{
  int result; // eax
  int (__cdecl *v2)(_DWORD *); // ecx

  result = 1;
  if ( a1[21] != 0 || (v2 = (int (__cdecl *)(_DWORD *))a1[12]) == nullptr || (result = v2(a1)) != 0 )
  {
    ++a1[20];
    ++a1[21];
  }
  return result;
}
