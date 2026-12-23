__int64 __fastcall sub_1801E6A50(__int64 a1, _DWORD *a2)
{
  __int64 v5; // rdi
  int v6; // eax
  _DWORD v7[80]; // [rsp+20h] [rbp-158h] BYREF

  if ( a1 == 0 || a2 == nullptr )
    return 805;
  memset(v7, 0, sizeof(v7));
  sub_1801C7720();
  if ( qword_180559DE8 != nullptr )
  {
    v5 = qword_180559DE8(a1, v7);
    if ( v5 == -1 )
    {
      return 813;
    }
    else
    {
      sub_1801C7720();
      if ( qword_180559DF8 != nullptr )
        qword_180559DF8(v5);
      else
        qword_180559D90(50);
      if ( v7[2] == 0 || v7[2] == 27846618 )
      {
        *a2 = v7[5];
        a2[1] = v7[6];
        return 0;
      }
      else
      {
        v6 = v7[1];
        a2[1] = v7[2];
        *a2 = v6;
        return 0;
      }
    }
  }
  else
  {
    qword_180559D90(50);
    return 813;
  }
}
