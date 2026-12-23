__int64 __fastcall sub_180213910(unsigned int a1, __int64 a2, char *a3, unsigned int a4)
{
  __int64 v8; // rax
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // [rsp+30h] [rbp-18h]
  int v15; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v8 = sub_18021CA90(a1);
    sub_1801EBB00(v8, (__int64)&off_1804E84B0, 3, 2, aClientLibraryB_16, a3);
    return 3;
  }
  v10 = atoi(a3);
  if ( v10 >= 0 )
  {
    if ( v10 <= 1 )
    {
      *(_DWORD *)(a2 + 136) = v10;
      return 0;
    }
    if ( v10 == 2 )
    {
      if ( (unsigned int)sub_1802191D0(a1, a2, a4) != 0 )
      {
        *(_DWORD *)(a2 + 136) = 2;
        *(_QWORD *)(a2 + 4736) = 1;
        *(_QWORD *)(a2 + 12) = 0;
        return 0;
      }
      v11 = sub_18021CA90(a1);
      sub_1801EBB00(v11, (__int64)&off_1804E84B0, 30, 2, aClientLibraryB_17, a3);
      return 30;
    }
  }
  if ( v10 <= 1 )
  {
    v13 = sub_18021CA90(a1);
    v15 = 2;
    sub_1801EBB00(v13, (__int64)&off_1804E84B0, 5, 2, aClientLibraryB_19, a3, v15);
    return 5;
  }
  else
  {
    v12 = sub_18021CA90(a1);
    v14 = 1;
    sub_1801EBB00(v12, (__int64)&off_1804E84B0, 4, 2, aClientLibraryB_18, a3, v14);
    return 4;
  }
}
