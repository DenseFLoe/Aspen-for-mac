__int64 __fastcall sub_18010C4D0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  char *v12; // rax
  __int64 v13; // rax
  int v14; // [rsp+30h] [rbp-18h]
  int v15; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1800284E0(a3) != 0 )
  {
    v6 = sub_1800AA550(a1);
    sub_180081F10(v6, (__int64)&off_18049F1E0, 3, 2, aNumberOfClient, a3);
    return 3;
  }
  v8 = atoi(a3);
  v9 = sub_1800AE7B0(*(_DWORD *)(a2 + 4764));
  if ( v8 > (int)sub_1800B8840(v9) )
  {
    v10 = sub_1800AE7B0(*(_DWORD *)(a2 + 4764));
    v14 = sub_1800B8840(v10);
    v11 = sub_1800AA550(a1);
    v12 = aNumberOfClient_0;
LABEL_9:
    sub_180081F10(v11, (__int64)&off_18049F1E0, 4, 2, v12, a3, v14);
    return 4;
  }
  if ( v8 > 7 )
  {
    v14 = 7;
    v11 = sub_1800AA550(a1);
    v12 = aNumberOfClient_1;
    goto LABEL_9;
  }
  if ( v8 >= 1 )
  {
    *(_DWORD *)(a2 + 1580) = v8;
    return 0;
  }
  else
  {
    v13 = sub_1800AA550(a1);
    v15 = 1;
    sub_180081F10(v13, (__int64)&off_18049F1E0, 5, 2, aNumberOfClient_2, a3, v15);
    return 5;
  }
}
