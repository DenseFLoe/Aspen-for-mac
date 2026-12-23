__int64 __fastcall sub_180108890(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  int v8; // ebx
  int v9; // eax
  int v10; // ebp
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1800284E0(a3) != 0 )
  {
    v6 = sub_1800AA550(a1);
    sub_180081F10(v6, (__int64)&off_18049F1E0, 3, 2, aCombiningLicen, a3);
    return 3;
  }
  v8 = atoi(a3);
  LOBYTE(v9) = sub_1800AD250(a1, a2);
  if ( v9 != 0 )
  {
    v10 = 2;
    v11 = 1;
  }
  else
  {
    v10 = 1;
    v11 = 0;
  }
  if ( v8 >= 0 )
  {
    if ( v8 <= 1 )
    {
      *(_DWORD *)(a2 + 4) = v8;
      return 0;
    }
    if ( v8 == 2 && v11 != 0 )
    {
      *(_DWORD *)(a2 + 4) = 2;
      return 0;
    }
  }
  if ( v8 > v10 )
  {
    v12 = sub_1800AA550(a1);
    sub_180081F10(v12, (__int64)&off_18049F1E0, 4, 2, aCombiningLicen_0, a3, v10);
    return 4;
  }
  if ( v8 < 0 )
  {
    v13 = sub_1800AA550(a1);
    sub_180081F10(v13, (__int64)&off_18049F1E0, 5, 2, aCombiningLicen_1, a3, 0);
    return 5;
  }
  return 0;
}
