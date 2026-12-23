int __cdecl sub_1005CF5A(int *a1, int a2, int a3, int a4, char *Str1, char *a6)
{
  _off_t v6; // eax
  DWORD CurrentProcessId_0; // eax
  _off_t v9; // eax
  int v10; // [esp-4h] [ebp-8D4h]
  char Destination[1024]; // [esp+8h] [ebp-8C8h] BYREF
  char Source[1024]; // [esp+408h] [ebp-4C8h] BYREF
  char v13[200]; // [esp+808h] [ebp-C8h] BYREF

  v6 = sub_10022A3A(ExistingFileName);
  *a1 = v6;
  if ( v6 < 0 )
    *a1 = 0;
  if ( *a1 > dword_10406160 )
  {
    if ( dword_1051D830 != 0 )
    {
      if ( dword_1051D82C == 0 )
      {
        dword_1051D82C = 1;
        if ( sub_100142BD(v13, 0xC8u) != 0 )
        {
          sub_100149D8(4, off_1040613C[0], 754, (const char *)0x16);
        }
        else
        {
          v10 = *a1;
          CurrentProcessId_0 = j_GetCurrentProcessId_0();
          sub_1005D80B(2, v13, CurrentProcessId_0, v10);
          sub_100149D8(
            2,
            off_1040613C[0],
            749,
            "%s : File \"%s\" (%d) exceeds limit of %d, logging suspended.\n",
            "Sentinel RMS License Manager",
            ExistingFileName,
            *a1,
            dword_10406160);
        }
      }
      return -2;
    }
    if ( a2 == 0 )
    {
      strncpy(Destination, ExistingFileName, 0x3FFu);
      if ( sub_1005D727(ExistingFileName, Source) != 0 )
        return -2;
      strncpy(ExistingFileName, Source, 0x40Fu);
      if ( sub_100937F1(Destination, 2, a3, a4, Str1, a6) != 0 )
        return -2;
      v9 = sub_10022A3A(ExistingFileName);
      *a1 = v9;
      if ( v9 < 0 )
        *a1 = 0;
    }
  }
  return 0;
}
