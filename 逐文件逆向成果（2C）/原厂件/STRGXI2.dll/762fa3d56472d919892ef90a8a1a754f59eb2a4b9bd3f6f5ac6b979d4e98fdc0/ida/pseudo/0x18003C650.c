__int64 __fastcall sub_18003C650(__int64 a1)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rsi
  char *v5; // rbx
  int v6; // eax

  if ( a1 == 0 )
    return 0xFFFFFFFFLL;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = a1 + 24;
  if ( v3 == a1 + 24 )
    return 0;
  v5 = (char *)(a1 + 24);
  if ( v4 >= v3 )
  {
LABEL_8:
    *(_QWORD *)(a1 + 8) = v4;
    return 0;
  }
  else
  {
    while ( 1 )
    {
      v6 = write(*(_DWORD *)a1, v5, *(_DWORD *)(a1 + 8) - (_DWORD)v5);
      if ( v6 < 0 )
        return 0xFFFFFFFFLL;
      v5 += v6;
      if ( (unsigned __int64)v5 >= *(_QWORD *)(a1 + 8) )
        goto LABEL_8;
    }
  }
}
