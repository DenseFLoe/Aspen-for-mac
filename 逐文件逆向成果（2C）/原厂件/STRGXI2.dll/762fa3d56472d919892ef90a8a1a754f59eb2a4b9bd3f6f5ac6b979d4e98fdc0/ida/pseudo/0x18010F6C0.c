__int64 __fastcall sub_18010F6C0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  int v8; // esi
  __int64 v9; // rax
  int v10; // ebp
  __int64 v11; // rax
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( *a3 == 0 || strcmp(a3, aNolimit_13) == 0 )
  {
    *(_DWORD *)(a2 + 4812) = 0;
    return 0;
  }
  else if ( (unsigned int)sub_1800284E0(a3) != 0 )
  {
    v6 = sub_1800AA550(a1);
    sub_180081F10(v6, (__int64)&off_18049F1E0, 3, 2, aOverdraftHours, a3);
    return 3;
  }
  else
  {
    v8 = atoi(a3);
    if ( v8 >= 1 )
    {
      v10 = sub_1800AF010(*(_DWORD *)(a2 + 4764));
      if ( v8 <= v10 )
      {
        *(_DWORD *)(a2 + 4812) = v8;
        return 0;
      }
      else
      {
        v11 = sub_1800AA550(a1);
        v13 = v10;
        sub_180081F10(v11, (__int64)&off_18049F1E0, 4, 2, aOverdraftHours_1, a3, v13);
        return 4;
      }
    }
    else
    {
      v9 = sub_1800AA550(a1);
      v12 = 1;
      sub_180081F10(v9, (__int64)&off_18049F1E0, 5, 2, aOverdraftHours_0, a3, v12);
      return 5;
    }
  }
}
