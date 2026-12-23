__int64 __fastcall sub_18020F150(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rcx
  char *v12; // rax
  __int64 v13; // rax
  int v14; // [rsp+30h] [rbp-18h]
  int v15; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aNumberOfClient_7, a3);
    return 3;
  }
  v8 = atoi(a3);
  v9 = sub_180217C60(*(unsigned int *)(a2 + 4756));
  if ( v8 > (int)sub_180219300(v9) )
  {
    v10 = sub_180217C60(*(unsigned int *)(a2 + 4756));
    v14 = sub_180219300(v10);
    v11 = sub_18021CA90(a1);
    v12 = aNumberOfClient_8;
LABEL_9:
    sub_1801EBB00(v11, (__int64)&off_1804E84B0, 4, 2, v12, a3, v14);
    return 4;
  }
  if ( v8 > 7 )
  {
    v14 = 7;
    v11 = sub_18021CA90(a1);
    v12 = aNumberOfClient_9;
    goto LABEL_9;
  }
  if ( v8 >= 1 )
  {
    *(_DWORD *)(a2 + 1580) = v8;
    return 0;
  }
  else
  {
    v13 = sub_18021CA90(a1);
    v15 = 1;
    sub_1801EBB00(v13, (__int64)&off_1804E84B0, 5, 2, aNumberOfClient_10, a3, v15);
    return 5;
  }
}
