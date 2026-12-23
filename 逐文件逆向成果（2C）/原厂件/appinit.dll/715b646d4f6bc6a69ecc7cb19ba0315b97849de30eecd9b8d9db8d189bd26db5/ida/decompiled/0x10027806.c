int __cdecl sub_10027806(_DWORD *a1)
{
  int v1; // eax

  if ( *a1 >= 0x3E8u )
  {
    *a1 = -1;
    return 33;
  }
  else
  {
    v1 = sub_10015785(3, nullptr, 21000);
    if ( v1 != 0 )
    {
      return (v1 == 2) + 77;
    }
    else
    {
      if ( *(&dword_10503430 + *a1) != nullptr )
      {
        free(*(&dword_10503430 + *a1));
        *(&dword_10503430 + *a1) = nullptr;
        --dword_10503428;
      }
      sub_10015569(3);
      return 0;
    }
  }
}
