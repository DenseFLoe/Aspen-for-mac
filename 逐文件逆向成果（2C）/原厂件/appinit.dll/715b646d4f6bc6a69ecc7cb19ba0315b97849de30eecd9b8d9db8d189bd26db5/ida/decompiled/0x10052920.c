int __cdecl sub_10052920(_DWORD *a1, char *Destination)
{
  int v3; // eax
  int v4; // esi
  char *v5; // ecx
  char *Source; // [esp+8h] [ebp-4h] BYREF

  Source = nullptr;
  if ( a1 == nullptr )
    return 11;
  v3 = sub_10088E75(&dword_1054E3E0[9 * *a1]);
  v4 = v3;
  if ( v3 == 0 )
    return 9;
  if ( Destination != nullptr && sub_10061055(v3, 0, a1[264]) == 0 )
  {
    while ( sub_10060FAE(v4, 0, a1[264], &Source) == 0 )
    {
      if ( sub_10089D2B(Source) == 0 )
      {
        strcpy(Destination, Source);
        strcpy(Destination + 77, Source + 77);
        v5 = Source;
        *((_DWORD *)Destination + 25) = *((_DWORD *)Source + 27);
        *((_DWORD *)Destination + 26) = *((_DWORD *)v5 + 26);
        *((_DWORD *)Destination + 27) = *((_DWORD *)v5 + 28);
        *((_DWORD *)Destination + 28) = *((_DWORD *)v5 + 29);
        return 0;
      }
      if ( sub_100610C0(v4, 0, a1[264]) != 0 )
      {
        sub_1003063B(v4, (int)off_104092F0, 15, 2);
        return 15;
      }
    }
  }
  sub_1003063B(v4, (int)off_104092F0, 11, 2);
  return 11;
}
