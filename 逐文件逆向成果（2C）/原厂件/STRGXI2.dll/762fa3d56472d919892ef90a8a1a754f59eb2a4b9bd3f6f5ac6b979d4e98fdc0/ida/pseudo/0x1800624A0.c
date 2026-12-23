__int64 __fastcall sub_1800624A0(unsigned int a1, _OWORD *a2, int a3)
{
  __int64 v4; // rdx
  _OWORD *v5; // rdx
  __int64 i; // rcx
  __int128 v7; // xmm0
  __int64 j; // rcx
  __int128 v9; // xmm0

  if ( a1 > 0x7CF )
    return 0xFFFFFFFFLL;
  v4 = qword_1804FC650[a1];
  if ( v4 == 0 )
    return 0xFFFFFFFFLL;
  if ( a3 == 1 )
  {
    v5 = (_OWORD *)(v4 + 348);
    if ( (((unsigned __int8)a2 | (unsigned __int8)v5) & 0xF) == 0 )
    {
      for ( i = 1; i != 0; --i )
      {
        v7 = *v5;
        a2 += 8;
        v5 += 8;
        *(a2 - 8) = v7;
        *(a2 - 7) = *(v5 - 7);
        *(a2 - 6) = *(v5 - 6);
        *(a2 - 5) = *(v5 - 5);
        *(a2 - 4) = *(v5 - 4);
        *(a2 - 3) = *(v5 - 3);
        *(a2 - 2) = *(v5 - 2);
        *(a2 - 1) = *(v5 - 1);
      }
LABEL_11:
      *a2 = *v5;
      a2[1] = v5[1];
      a2[2] = v5[2];
      *((_QWORD *)a2 + 6) = *((_QWORD *)v5 + 6);
      *((_WORD *)a2 + 28) = *((_WORD *)v5 + 28);
      *((_BYTE *)a2 + 58) = *((_BYTE *)v5 + 58);
      return 0;
    }
  }
  else
  {
    v5 = (_OWORD *)(v4 + 535);
    if ( (((unsigned __int8)a2 | (unsigned __int8)v5) & 0xF) == 0 )
    {
      for ( j = 1; j != 0; --j )
      {
        v9 = *v5;
        a2 += 8;
        v5 += 8;
        *(a2 - 8) = v9;
        *(a2 - 7) = *(v5 - 7);
        *(a2 - 6) = *(v5 - 6);
        *(a2 - 5) = *(v5 - 5);
        *(a2 - 4) = *(v5 - 4);
        *(a2 - 3) = *(v5 - 3);
        *(a2 - 2) = *(v5 - 2);
        *(a2 - 1) = *(v5 - 1);
      }
      goto LABEL_11;
    }
  }
  memmove(a2, v5, 0xBBu);
  return 0;
}
