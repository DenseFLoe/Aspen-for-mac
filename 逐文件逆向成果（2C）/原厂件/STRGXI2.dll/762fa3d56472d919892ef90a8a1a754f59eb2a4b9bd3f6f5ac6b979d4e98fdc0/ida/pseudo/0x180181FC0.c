__int64 __fastcall sub_180181FC0(char *Source, int a2, const void *a3)
{
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rax
  unsigned int v10; // edi
  char Destination[80]; // [rsp+40h] [rbp-78h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2u, off_1804D8390[0], 120, aEntered_81);
  if ( Source != nullptr )
  {
    if ( (unsigned int)sub_1800250B0(Destination, Source, 0x46u) != 0 )
    {
      v7 = sub_180026340(0xBu, 0);
    }
    else
    {
      sub_180025630(2u, off_1804D8390[0], 142, "( %s, %d, %p, %s )", Source, a2, a3, aNull_66);
      sub_180035E30(Destination);
      sub_180035E10(Destination);
      v8 = sub_18001B1C0(Destination, nullptr);
      if ( v8 != 0 )
      {
        v7 = sub_180026340(v8, 0);
      }
      else
      {
        v9 = sub_180008EF0();
        if ( v9 != 0 )
        {
          v7 = 0;
          v10 = sub_1801821A0(v9, (unsigned int)Destination, a2, (_DWORD)a3, 0);
          if ( (unsigned int)sub_180008D00() == 1038 )
            sub_180025630(2u, off_1804D8390[0], 167, "Return code from mid function call : %ld", v10);
          if ( v10 != 0 )
            v7 = sub_180026340(v10, (__int64)Destination);
          else
            sub_180025630(2u, off_1804D8390[0], 176, aLeavingNoError_28);
        }
        else
        {
          v7 = sub_180026340(4u, 0);
        }
      }
    }
  }
  else
  {
    v7 = sub_180026340(2u, 0);
  }
  if ( dword_1804F2CF0 != 0 )
    v7 = 0xC8001007;
  sub_180025580(1);
  return v7;
}
