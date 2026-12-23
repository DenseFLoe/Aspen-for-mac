__int64 __fastcall sub_18028DFF0(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h]

  v2 = a1;
  if ( *(_QWORD *)(a1 + 144) != 0 )
  {
    if ( sub_18028D1A0((__int64 *)a1) == 0 )
      v2 = 0;
    if ( fclose(*(FILE **)(a1 + 144)) != 0 )
      v2 = 0;
  }
  else
  {
    v2 = 0;
  }
  std::filebuf::_Init((std::filebuf *)a1, nullptr, (enum std::filebuf::_Initfl)2);
  return v2;
}
