int __cdecl sub_101D24A0(_DWORD *a1)
{
  int result; // eax

  result = (int)a1;
  if ( a1 != nullptr )
  {
    *a1 = &off_1040C808;
    a1[1] = &unk_103B7F40;
    a1[2] = 0;
    return 1;
  }
  return result;
}
