__int64 __fastcall sub_18020CBB0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aClientLibraryB_13, a3);
    return 3;
  }
  else
  {
    v8 = atoi(a3);
    if ( v8 <= 2 )
    {
      if ( v8 >= 0 )
      {
        *(_DWORD *)(a2 + 4776) = v8;
        if ( (unsigned int)(v8 - 1) <= 1 )
        {
          *(_DWORD *)a2 = 1;
          *(_DWORD *)(a2 + 4708) = 0;
          *(_QWORD *)(a2 + 136) = 0;
          *(_DWORD *)(a2 + 12) = 0;
          *(_DWORD *)(a2 + 4728) = 0;
          *(_DWORD *)(a2 + 4736) = 0;
          *(_DWORD *)(a2 + 4748) = 0;
        }
        return 0;
      }
      else
      {
        v10 = sub_18021CA90(a1);
        sub_1801EBB00(v10, (__int64)&off_1804E84B0, 5, 2, aClientLibraryB_15, a3, 0);
        return 5;
      }
    }
    else
    {
      v9 = sub_18021CA90(a1);
      v11 = 2;
      sub_1801EBB00(v9, (__int64)&off_1804E84B0, 4, 2, aClientLibraryB_14, a3, v11);
      return 4;
    }
  }
}
