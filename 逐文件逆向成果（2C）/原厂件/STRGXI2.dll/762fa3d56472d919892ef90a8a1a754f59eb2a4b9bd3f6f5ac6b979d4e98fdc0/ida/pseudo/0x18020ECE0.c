__int64 __fastcall sub_18020ECE0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v7; // rax
  int v8; // esi
  unsigned int v9; // eax
  unsigned int v10; // eax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( *a3 != 0 )
  {
    if ( (unsigned int)sub_1801AC080(a3) != 0 )
    {
      v7 = sub_18021CA90(a1);
      sub_1801EBB00(v7, (__int64)&off_1804E84B0, 3, 2, aNumberOfSubnet_9, a3);
      return 3;
    }
    else
    {
      v8 = atoi(a3);
      v9 = sub_180217CE0(*(unsigned int *)(a2 + 4756));
      if ( v8 <= (int)sub_180219300(v9) )
      {
        if ( v8 >= 0 )
        {
          *(_DWORD *)(a2 + 1988) = v8;
          return 0;
        }
        else
        {
          v13 = sub_18021CA90(a1);
          sub_1801EBB00(v13, (__int64)&off_1804E84B0, 5, 2, aNumberOfSubnet_11, a3, 0);
          return 5;
        }
      }
      else
      {
        v10 = sub_180217CE0(*(unsigned int *)(a2 + 4756));
        v11 = sub_180219300(v10);
        v12 = sub_18021CA90(a1);
        v14 = v11;
        sub_1801EBB00(v12, (__int64)&off_1804E84B0, 4, 2, aNumberOfSubnet_10, a3, v14);
        return 4;
      }
    }
  }
  else
  {
    *(_DWORD *)(a2 + 1988) = 0;
    return 0;
  }
}
