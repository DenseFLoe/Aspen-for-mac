int __cdecl sub_101A6120(char *Block)
{
  if ( *(_DWORD *)Block == 2 )
    sub_101D7940(Block + 12);
  else
    sub_101483B0(*((_DWORD **)Block + 3));
  sub_101A6420(Block);
  return 1;
}
