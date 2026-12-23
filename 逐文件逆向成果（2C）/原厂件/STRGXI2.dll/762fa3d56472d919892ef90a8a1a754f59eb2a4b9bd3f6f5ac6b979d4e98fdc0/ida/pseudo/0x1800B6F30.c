__int64 __fastcall sub_1800B6F30(const char *a1, __int64 a2, int a3)
{
  unsigned int v6; // esi
  void *Block; // [rsp+58h] [rbp+20h] BYREF

  Block = nullptr;
  if ( (unsigned int)sub_180129580(dword_1804A3E70, (_DWORD)a1, 0, 0, (__int64)&Block) != 0 )
  {
    if ( a3 != 0 )
    {
      sub_18001D3F0(nullptr, "\nERROR: Unable to add \"%s\" upgrade license on the server.\n", a1);
    }
    else
    {
      sub_180025630(2u, off_1804A3E88, 232, "Unable to add \"%s\" upgrade license on the server.\n", a1);
      sub_180025630(4u, off_1804A3E88, 235, (const char *)0x10C);
    }
    if ( Block != nullptr )
      free(Block);
    return 4294967294LL;
  }
  else
  {
    sub_1801292F0((char *)Block + 270, 16);
    v6 = sub_1800B7160(Block);
    if ( v6 != 0 )
    {
      if ( a3 != 0 )
      {
        sub_18001D3F0(nullptr, "\nERROR: Unable to add \"%s\" upgrade license on the server.\n", a1);
      }
      else
      {
        sub_180025630(2u, off_1804A3E88, 296, "Unable to add \"%s\" upgrade license on the server.\n", a1);
        sub_180025630(4u, off_1804A3E88, 299, (const char *)0x10C);
      }
      if ( Block != nullptr )
        free(Block);
      return v6;
    }
    else
    {
      if ( Block != nullptr )
        free(Block);
      return 0;
    }
  }
}
