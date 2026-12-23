__int64 __fastcall sub_18010FEB0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1800284E0(a3) != 0 )
  {
    v6 = sub_1800AA550(a1);
    sub_180081F10(v6, (__int64)&off_18049F1E0, 3, 2, aClientLibraryB_2, a3);
    return 3;
  }
  v8 = atoi(a3);
  if ( v8 >= 0 )
  {
    if ( v8 <= 1 )
    {
      *(_DWORD *)(a2 + 136) = v8;
      return 0;
    }
    if ( v8 == 2 )
    {
      if ( sub_1800AFD20(a1, (_DWORD *)a2) )
      {
        *(_DWORD *)(a2 + 136) = 2;
        *(_QWORD *)(a2 + 4744) = 1;
        *(_QWORD *)(a2 + 12) = 0;
        return 0;
      }
      v9 = sub_1800AA550(a1);
      sub_180081F10(v9, (__int64)&off_18049F1E0, 30, 2, aClientLibraryB_3, a3);
      return 30;
    }
  }
  if ( v8 <= 1 )
  {
    v11 = sub_1800AA550(a1);
    v13 = 2;
    sub_180081F10(v11, (__int64)&off_18049F1E0, 5, 2, aClientLibraryB_5, a3, v13);
    return 5;
  }
  else
  {
    v10 = sub_1800AA550(a1);
    v12 = 1;
    sub_180081F10(v10, (__int64)&off_18049F1E0, 4, 2, aClientLibraryB_4, a3, v12);
    return 4;
  }
}
