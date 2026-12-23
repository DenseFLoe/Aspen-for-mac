__int64 __fastcall sub_18020D2F0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aClientServerLo_7, a3);
    return 3;
  }
  v8 = atoi(a3);
  if ( v8 > 3 )
  {
    v9 = sub_18021CA90(a1);
    v13 = 3;
    sub_1801EBB00(v9, (__int64)&off_1804E84B0, 4, 2, aClientServerLo_8, a3, v13);
    return 4;
  }
  if ( v8 < 0 )
  {
    v12 = 0;
    v10 = sub_18021CA90(a1);
    v11 = aClientServerLo_9;
LABEL_9:
    sub_1801EBB00(v10, (__int64)&off_1804E84B0, 5, 2, v11, a3, v12);
    return 5;
  }
  if ( (unsigned int)v8 <= 1 && *(_DWORD *)(a2 + 136) == 1 )
  {
    LODWORD(v12) = 2;
    v10 = sub_18021CA90(a1);
    v11 = aClientServerLo_10;
    goto LABEL_9;
  }
  *(_DWORD *)(a2 + 8) = v8;
  return 0;
}
