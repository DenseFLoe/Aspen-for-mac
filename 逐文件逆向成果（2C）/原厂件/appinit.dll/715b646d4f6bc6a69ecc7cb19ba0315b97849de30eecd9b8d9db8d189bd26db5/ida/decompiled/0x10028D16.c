int __cdecl sub_10028D16(unsigned int a1)
{
  if ( a1 > 0x7CF || (&dword_105043D8)[a1] == nullptr )
    return -1;
  free((&dword_105043D8)[a1]);
  (&dword_105043D8)[a1] = nullptr;
  --dword_105043D0;
  return 0;
}
