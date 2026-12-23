__int64 __fastcall sub_180020070(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax

  if ( a3 != 0 || a4 != 0 || a1 > 1 )
    return 11;
  if ( dword_1804F0F78 != 0 )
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
  if ( dword_1804F0F6C == 1 )
  {
    dword_1804EFB44 = 1;
    return 161;
  }
  else if ( (unsigned int)sub_1800254D0(1) != 0 )
  {
    return 133;
  }
  else
  {
    if ( a1 != 0 )
    {
      v7 = *(_QWORD *)(a2 + 8);
      dword_1804EFB44 = 2;
      qword_1804F0378 = v7;
      qword_1804F0380 = *(_QWORD *)(a2 + 16);
      qword_1804F0388 = *(_QWORD *)(a2 + 24);
      qword_1804F0390 = *(_QWORD *)(a2 + 32);
      qword_1804F0398 = *(_QWORD *)(a2 + 40);
      qword_1804F03A0 = *(_QWORD *)(a2 + 48);
      qword_1804F03A8 = *(_QWORD *)(a2 + 56);
    }
    else
    {
      dword_1804EFB44 = 1;
    }
    sub_180025580(1);
    return 0;
  }
}
