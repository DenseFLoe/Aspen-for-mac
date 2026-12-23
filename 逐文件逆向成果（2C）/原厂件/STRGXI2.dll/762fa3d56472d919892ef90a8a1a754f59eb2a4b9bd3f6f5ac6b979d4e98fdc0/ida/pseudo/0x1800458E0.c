__int64 __fastcall sub_1800458E0(unsigned int a1, int a2, char *a3, __int64 a4)
{
  unsigned int v9; // ebx
  char *v10; // rax
  _DWORD v11[6]; // [rsp+40h] [rbp-18h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() != 0 )
  {
    if ( a2 != 0 )
    {
      v10 = a3;
      if ( a3 == nullptr )
        v10 = aNull_39;
      sub_180025630(2u, off_180493AB8[0], 1700, aLxLdSLx_1, a1, a2, v10, a4);
      v11[0] = a2;
      v9 = sub_180057440(a1, v11, a3, a4);
      if ( v11[0] == 0 )
      {
        sub_180045DC0();
        sub_180045BC0(a1);
        if ( (unsigned int)sub_180045F70(0) == 0 )
          sub_180025630(4u, off_180493AB8[0], 1721, (const char *)0xF0);
      }
    }
    else
    {
      v9 = sub_180026340(0xBu, 0);
    }
  }
  else
  {
    v9 = sub_180026340(0x83u, 0);
  }
  if ( dword_1804F2CF0 != 0 )
    v9 = 0xC8001007;
  sub_180025580(1);
  return v9;
}
