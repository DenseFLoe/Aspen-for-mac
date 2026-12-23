__int64 __fastcall sub_18018E9D0(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax

  if ( a3 != 0
    || a4 != 0
    || a1 != 0
    && (a1 != 1
     || a2 == 0
     || *(_DWORD *)a2 != 64
     || *(_QWORD *)(a2 + 8) == 0
     || *(_QWORD *)(a2 + 16) == 0
     || *(_QWORD *)(a2 + 24) == 0
     || *(_QWORD *)(a2 + 32) == 0
     || *(_QWORD *)(a2 + 40) == 0
     || *(_QWORD *)(a2 + 48) == 0
     || *(_QWORD *)(a2 + 56) == 0) )
  {
    return 1;
  }
  if ( (unsigned int)sub_18019E2E0(1) != 0 )
    return 0x400000;
  if ( a1 != 0 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    dword_180551238 = 2;
    qword_180551248 = v7;
    qword_180551250 = *(_QWORD *)(a2 + 16);
    qword_180551258 = *(_QWORD *)(a2 + 24);
    qword_180551260 = *(_QWORD *)(a2 + 32);
    qword_180551268 = *(_QWORD *)(a2 + 40);
    qword_180551270 = *(_QWORD *)(a2 + 48);
    qword_180551278 = *(_QWORD *)(a2 + 56);
  }
  else
  {
    dword_180551238 = 1;
  }
  sub_18019E390(1);
  return 0;
}
