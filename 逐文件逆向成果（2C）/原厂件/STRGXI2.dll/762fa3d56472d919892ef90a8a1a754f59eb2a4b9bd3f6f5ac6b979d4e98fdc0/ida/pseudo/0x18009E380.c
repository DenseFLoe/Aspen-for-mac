__int64 __fastcall sub_18009E380(__int64 a1)
{
  __int64 v3; // rax
  _BYTE v5[5200]; // [rsp+20h] [rbp-28B8h] BYREF
  char Buffer[5200]; // [rsp+1470h] [rbp-1468h] BYREF

  sub_180025630(2u, off_1804A1C30[0], 487, aEntered_29);
  if ( Stream != nullptr )
  {
    if ( a1 != 0 )
    {
      memset(Buffer, 0, sizeof(Buffer));
      memset(v5, 0, sizeof(v5));
      fseek(Stream, 0, 0);
      for ( dword_180526B40 = 0; fgets(Buffer, 5200, Stream) != nullptr; ++dword_180526B40 )
        sub_18002F740(v5, Buffer, 5200);
      if ( v5[0] != 0 )
      {
        v3 = -1;
        do
          ++v3;
        while ( v5[v3] != 0 );
        if ( (_DWORD)v3 == 0 || v5[(int)v3 - 1] == 10 )
          fprintf(Stream, "%s\n", a1);
        else
          fprintf(Stream, "\n%s\n", a1);
      }
      else
      {
        fprintf(Stream, "%s\n", a1);
      }
      sub_180025630(2u, off_1804A1C30[0], 542, aLeavingNoError_18);
      return 0;
    }
    else
    {
      sub_180025630(4u, off_1804A1C30[0], 503, (const char *)0x65);
      return 901;
    }
  }
  else
  {
    sub_180025630(4u, off_1804A1C30[0], 493, (const char *)0x6D);
    return 909;
  }
}
