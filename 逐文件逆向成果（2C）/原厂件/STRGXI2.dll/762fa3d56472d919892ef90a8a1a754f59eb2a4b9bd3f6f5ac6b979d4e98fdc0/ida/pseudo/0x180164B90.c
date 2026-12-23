__int64 __fastcall sub_180164B90(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // ebx
  unsigned int v5; // esi
  int v9; // edi
  int v11; // edx

  v4 = 0;
  v5 = a4;
  v9 = 0;
  if ( a1 != 0 && a3 != 0 )
  {
    v11 = (a2 >> 31) & 0xF;
    if ( ((v11 + a2) & 0xF) == v11 && 22 * ((v11 + a2) >> 4) + 1 <= a4 )
    {
      if ( a2 <= 0 )
      {
LABEL_8:
        *(_BYTE *)(v9 + a3) = 0;
        return 0;
      }
      while ( (unsigned int)sub_180164EC0(a1 + v4, a3 + v9, v5) == 0 )
      {
        v4 += 16;
        v9 += 22;
        v5 -= 22;
        if ( v4 >= a2 )
          goto LABEL_8;
      }
    }
  }
  return 4294967294LL;
}
