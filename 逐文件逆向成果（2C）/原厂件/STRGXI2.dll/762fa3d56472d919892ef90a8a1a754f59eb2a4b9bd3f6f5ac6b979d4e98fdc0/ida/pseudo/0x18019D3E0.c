__int64 __fastcall sub_18019D3E0(__int64 a1, int a2)
{
  void *v8; // rbx
  _BYTE v10[256]; // [rsp+30h] [rbp-118h] BYREF

  sub_1801AADE0(2, off_1804DA250[0], 475, aP_8);
  if ( *(_DWORD *)a1 != 56 )
    return 12;
  if ( a2 != 7 )
  {
    if ( a2 != 8 )
    {
      if ( a2 != 9 )
      {
        if ( a2 != 10 )
        {
          if ( a2 == 11 )
            sprintf(byte_180558900, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_12, a91);
        }
        else
        {
          sprintf(byte_180558900, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_13, a80_2);
        }
      }
      else
      {
        sprintf(byte_180558900, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_14, a73_1);
      }
    }
    else
    {
      sprintf(byte_180558900, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_15, a73_2);
    }
  }
  else
  {
    sprintf(byte_180558900, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_16, a72_2);
  }
  v8 = &unk_180558000;
  *(_QWORD *)(a1 + 16) = aKeydir_5;
  *(_QWORD *)(a1 + 8) = byte_180558900;
  *(_DWORD *)(a1 + 48) = 0;
  if ( (unsigned int)sub_1801ED8A0(-2147483646, byte_180558900, aKeydir_6, 1040, &unk_180558000, v10) != 0 )
  {
    *(_DWORD *)(a1 + 48) = 1;
  }
  else
  {
    v8 = &unk_180558410;
    if ( (unsigned int)sub_18014A290((__int64)&unk_180558410, 0x410u) == 0 )
    {
      *(_QWORD *)(a1 + 24) = &unk_180558820;
      return 12;
    }
  }
  *(_QWORD *)(a1 + 24) = v8;
  return 0;
}
