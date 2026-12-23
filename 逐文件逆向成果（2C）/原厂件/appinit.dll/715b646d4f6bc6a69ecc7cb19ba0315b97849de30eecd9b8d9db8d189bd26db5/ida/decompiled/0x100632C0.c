int __cdecl sub_100632C0(int a1, int a2, int a3, int a4, int a5, int a6)
{
  if ( dword_1051F630 == 0 )
    sub_10062F40();
  if ( dword_1051F5FC != nullptr )
    return dword_1051F5FC(a1, a2, a3, a4, a5, a6);
  else
    return -1;
}
