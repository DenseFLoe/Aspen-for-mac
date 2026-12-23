int __cdecl sub_101D2470(_DWORD *a1)
{
  int result; // eax

  result = (int)a1;
  if ( a1 != nullptr )
  {
    *a1 = &off_1040C7E0;
    a1[1] = "\b";
    a1[2] = 0;
    return 1;
  }
  return result;
}
