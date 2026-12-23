__int64 __fastcall sub_1802A3A00(__int64 a1, char a2, _DWORD *a3)
{
  unsigned int v4; // [rsp+20h] [rbp-18h]

  v4 = 0x80070057;
  if ( a3 != nullptr )
  {
    *a3 = 0;
    if ( (a2 & 1) != 0 )
    {
      if ( (char)sub_1802FC600() == 1 )
      {
        *a3 |= 1u;
        v4 = 0;
      }
      else
      {
        v4 = 1;
      }
    }
    if ( (a2 & 2) != 0 )
    {
      if ( (char)sub_1802FC300() == 1 )
      {
        *a3 |= 2u;
        v4 = 0;
      }
      else
      {
        v4 = 1;
      }
    }
    if ( (a2 & 4) != 0 )
    {
      if ( (char)sub_1802FC390() == 1 )
      {
        *a3 |= 4u;
        return 0;
      }
      else
      {
        return 1;
      }
    }
  }
  return v4;
}
