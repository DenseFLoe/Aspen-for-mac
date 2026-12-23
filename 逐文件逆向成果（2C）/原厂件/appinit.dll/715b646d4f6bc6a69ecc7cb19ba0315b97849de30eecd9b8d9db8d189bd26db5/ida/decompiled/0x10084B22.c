int __cdecl sub_10084B22(int a1, int a2, char *Source, int a4, int a5)
{
  int result; // eax
  char Destination[192]; // [esp+0h] [ebp-5Ch] BYREF

  result = sub_1004DD05(a5, 1);
  if ( result == 0 )
  {
    result = sub_10022384(a1, 0, a5, a2, 0);
    if ( result == 3502 || result == 0 )
    {
      result = sub_10084A16(14, a2, Source, (int)Destination, a5);
      if ( result == 3514 )
      {
        memset(Destination, 0, sizeof(Destination));
        strncpy(Destination, Source, 0x40u);
        memmove(&Destination[88], (const void *)(a4 + 188), 0x10u);
        memmove(&Destination[104], (const void *)(a4 + 122), 0x10u);
        *(_DWORD *)&Destination[188] = 1;
        return sub_1008482E(14, a2, Source, Destination, a5);
      }
    }
  }
  return result;
}
