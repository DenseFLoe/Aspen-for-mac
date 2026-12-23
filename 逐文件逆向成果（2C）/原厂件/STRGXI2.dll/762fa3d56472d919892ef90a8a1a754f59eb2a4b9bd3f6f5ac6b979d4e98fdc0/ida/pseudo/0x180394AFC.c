__int64 __fastcall free_osfhnd(int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // rax
  DWORD v5; // ecx

  if ( a1 >= 0 && a1 < (unsigned int)dword_18057C290 )
  {
    v1 = (__int64)a1 >> 5;
    v2 = 88LL * (a1 & 0x1F);
    v3 = qword_18054FEF0[v1];
    if ( (*(_BYTE *)(v3 + v2 + 8) & 1) != 0 && *(_QWORD *)(v3 + 88LL * (a1 & 0x1F)) != -1 )
    {
      if ( dword_180550100 == 1 )
      {
        switch ( a1 )
        {
          case 0:
            v5 = 0xFFFFFFF6;
            goto LABEL_12;
          case 1:
            v5 = 0xFFFFFFF5;
            goto LABEL_12;
          case 2:
            v5 = 0xFFFFFFF4;
LABEL_12:
            SetStdHandle(v5, nullptr);
            break;
          default:
            break;
        }
      }
      *(_QWORD *)(v2 + qword_18054FEF0[v1]) = -1;
      return 0;
    }
  }
  *errno() = 9;
  *_doserrno() = 0;
  return 0xFFFFFFFFLL;
}
