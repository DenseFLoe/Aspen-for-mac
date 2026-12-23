int __cdecl sub_100444EF(int a1, char *Destination)
{
  int v2; // eax

  v2 = (int)*(&dword_105134A8 + a1);
  if ( v2 == 0 || Destination == nullptr )
    return -1;
  strcpy(Destination, (const char *)(v2 + 20136));
  return 0;
}
