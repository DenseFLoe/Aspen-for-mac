__int64 __fastcall sub_1802E8B40(char a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-18h]

  v2 = 0;
  if ( a1 == 1 )
  {
    putenv("AEATOKENMODE = 1");
    return 1;
  }
  else if ( a1 == 0 )
  {
    putenv("AEATOKENMODE = 0");
    return 1;
  }
  return v2;
}
