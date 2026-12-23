__int64 __fastcall sub_1801F8A30(__int64 a1, _QWORD *Block)
{
  __int64 v2; // r8
  void *Blocka; // [rsp+38h] [rbp+10h] BYREF

  v2 = Block[133];
  Blocka = nullptr;
  if ( (unsigned int)sub_1801B0800(a1, 0, v2) != 0 )
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
  else
  {
    do
    {
      if ( (unsigned int)sub_1801B0A20(a1, 0, Block[133], &Blocka) == 0 )
      {
        if ( (unsigned int)sub_1801B0B10(a1, 0, (_QWORD *)Blocka + 13) != 0 )
          goto LABEL_9;
        free(Blocka);
      }
    }
    while ( (unsigned int)sub_1801B0840(a1, 0, Block[133]) == 0 );
    if ( (unsigned int)sub_1801B0B10(a1, 0, Block + 133) == 0 )
    {
      free((void *)Block[133]);
      free(Block);
      return 0;
    }
LABEL_9:
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 6, 2);
    return 6;
  }
}
