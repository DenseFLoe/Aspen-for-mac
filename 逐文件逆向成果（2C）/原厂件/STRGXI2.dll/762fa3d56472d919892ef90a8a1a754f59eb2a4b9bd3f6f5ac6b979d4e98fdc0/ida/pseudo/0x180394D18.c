__int64 __fastcall set_osfhnd(int a1, void *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  DWORD v6; // ecx

  if ( a1 >= 0 && a1 < (unsigned int)dword_18057C290 )
  {
    v3 = (__int64)a1 >> 5;
    v4 = 88LL * (a1 & 0x1F);
    if ( *(_QWORD *)(v4 + qword_18054FEF0[v3]) == -1 )
    {
      if ( dword_180550100 == 1 )
      {
        switch ( a1 )
        {
          case 0:
            v6 = 0xFFFFFFF6;
            goto LABEL_11;
          case 1:
            v6 = 0xFFFFFFF5;
            goto LABEL_11;
          case 2:
            v6 = 0xFFFFFFF4;
LABEL_11:
            SetStdHandle(v6, a2);
            break;
          default:
            break;
        }
      }
      *(_QWORD *)(v4 + qword_18054FEF0[v3]) = a2;
      return 0;
    }
  }
  *errno() = 9;
  *_doserrno() = 0;
  return 0xFFFFFFFFLL;
}
