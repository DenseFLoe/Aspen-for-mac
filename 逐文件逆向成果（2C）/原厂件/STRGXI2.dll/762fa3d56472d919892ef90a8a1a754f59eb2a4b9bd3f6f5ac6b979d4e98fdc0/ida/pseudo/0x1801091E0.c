__int64 __fastcall sub_1801091E0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( *a3 != 0 )
  {
    if ( (unsigned int)sub_1800284E0(a3) != 0 )
    {
      v7 = sub_1800AA550(a1);
      sub_180081F10(v7, (__int64)&off_18049F1E0, 3, 2, aEncryptionLeve, a3);
      return 3;
    }
    else
    {
      v8 = atoi(a3);
      if ( v8 >= 0 )
      {
        if ( v8 <= 4 )
        {
          *(_DWORD *)(a2 + 4752) = v8;
          return 0;
        }
        else
        {
          v10 = sub_1800AA550(a1);
          v11 = 4;
          sub_180081F10(v10, (__int64)&off_18049F1E0, 4, 2, aEncryptionLeve_1, a3, v11);
          return 4;
        }
      }
      else
      {
        v9 = sub_1800AA550(a1);
        sub_180081F10(v9, (__int64)&off_18049F1E0, 5, 2, aEncryptionLeve_0, a3, 0);
        return 5;
      }
    }
  }
  else
  {
    *(_DWORD *)(a2 + 4752) = 1;
    return 0;
  }
}
