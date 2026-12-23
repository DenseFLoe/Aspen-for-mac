char __cdecl sub_1024CCB0(LPCWSTR lpszObjectName, LPVOID lpOptional, int a3)
{
  if ( (dword_103D7364 != 2 || dword_103D74B4 != 1) && lpszObjectName != nullptr && lpOptional != nullptr )
  {
    sub_1024CF20(1, lpszObjectName, lpOptional, a3);
    if ( dword_103D7374 == 0 && byte_103D73F8 == 0 || dword_103D7374 == 1 && byte_103D73F9 != 0 )
    {
      dword_103D74A4 = 0;
      return 1;
    }
    dword_103D74A4 = 2;
  }
  return 0;
}
