__int64 __fastcall sub_18010E230(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v7; // rax
  int v8; // esi
  __int64 v9; // rax
  int v10; // ebp
  __int64 v11; // rax
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( *a3 != 0 )
  {
    if ( (unsigned int)sub_1800284E0(a3) != 0 )
    {
      v7 = sub_1800AA550(a1);
      sub_180081F10(v7, (__int64)&off_18049F1E0, 3, 2, aGracePeriodCal, a3);
      return 3;
    }
    else
    {
      v8 = atoi(a3);
      if ( v8 >= 1 )
      {
        v10 = sub_1800AEEC0(*(_DWORD *)(a2 + 4764));
        if ( v8 <= v10 )
        {
          *(_DWORD *)(a2 + 4800) = v8;
          return 0;
        }
        else
        {
          v11 = sub_1800AA550(a1);
          v13 = v10;
          sub_180081F10(v11, (__int64)&off_18049F1E0, 4, 2, aGracePeriodCal_1, a3, v13);
          return 4;
        }
      }
      else
      {
        v9 = sub_1800AA550(a1);
        v12 = 1;
        sub_180081F10(v9, (__int64)&off_18049F1E0, 5, 2, aGracePeriodCal_0, a3, v12);
        return 5;
      }
    }
  }
  else
  {
    *(_DWORD *)(a2 + 4800) = 2;
    return 0;
  }
}
