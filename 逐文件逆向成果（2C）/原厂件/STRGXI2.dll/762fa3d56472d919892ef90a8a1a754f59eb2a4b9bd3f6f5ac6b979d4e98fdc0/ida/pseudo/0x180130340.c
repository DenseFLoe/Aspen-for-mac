__int64 __fastcall sub_180130340(_DWORD *a1, int a2)
{
  BYTE *v8; // rbx
  char v10[256]; // [rsp+30h] [rbp-118h] BYREF

  sub_180025630(2u, off_1804B0538[0], 475, "( %p )", a1);
  if ( *a1 != 56 )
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
            sprintf(byte_1805396E0, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_3, a86);
        }
        else
        {
          sprintf(byte_1805396E0, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_4, a80_0);
        }
      }
      else
      {
        sprintf(byte_1805396E0, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_5, a73);
      }
    }
    else
    {
      sprintf(byte_1805396E0, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_6, a73_0);
    }
  }
  else
  {
    sprintf(byte_1805396E0, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_7, a72_0);
  }
  v8 = byte_180538DE0;
  *((_QWORD *)a1 + 2) = aKeydir_1;
  *((_QWORD *)a1 + 1) = byte_1805396E0;
  a1[12] = 0;
  if ( (unsigned int)sub_1800CDC00(HKEY_LOCAL_MACHINE, byte_1805396E0, aKeydir_2, 0x410u, byte_180538DE0, v10) != 0 )
  {
    a1[12] = 1;
  }
  else
  {
    v8 = (BYTE *)&unk_1805391F0;
    if ( (unsigned int)sub_180032B60((__int64)&unk_1805391F0, 0x410u) == 0 )
    {
      *((_QWORD *)a1 + 3) = &unk_180539600;
      return 12;
    }
  }
  *((_QWORD *)a1 + 3) = v8;
  return 0;
}
