__int64 __fastcall sub_18015DB60(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax

  if ( a3 != 0 || a4 != 0 || a1 > 1 )
    return 11;
  if ( dword_18054379C != 0 )
    return 132;
  if ( a1 == 1
    && (a2 == 0
     || *(_DWORD *)a2 != 64
     || *(_QWORD *)(a2 + 8) == 0
     || *(_QWORD *)(a2 + 16) == 0
     || *(_QWORD *)(a2 + 24) == 0
     || *(_QWORD *)(a2 + 32) == 0
     || *(_QWORD *)(a2 + 40) == 0
     || *(_QWORD *)(a2 + 48) == 0
     || *(_QWORD *)(a2 + 56) == 0) )
  {
    return 11;
  }
  if ( dword_180543798 == 1 )
  {
    dword_180542B98 = 1;
    return 161;
  }
  else if ( (unsigned int)sub_180145A70(1) != 0 )
  {
    return 133;
  }
  else
  {
    if ( a1 != 0 )
    {
      v7 = *(_QWORD *)(a2 + 8);
      dword_180542B98 = 2;
      qword_180542BA8 = v7;
      qword_180542BB0 = *(_QWORD *)(a2 + 16);
      qword_180542BB8 = *(_QWORD *)(a2 + 24);
      qword_180542BC0 = *(_QWORD *)(a2 + 32);
      qword_180542BC8 = *(_QWORD *)(a2 + 40);
      qword_180542BD0 = *(_QWORD *)(a2 + 48);
      qword_180542BD8 = *(_QWORD *)(a2 + 56);
    }
    else
    {
      dword_180542B98 = 1;
    }
    sub_180145B20(1);
    return 0;
  }
}
