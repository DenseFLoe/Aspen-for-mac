__int64 __fastcall sub_1801F4860(unsigned int *a1, char *a2, __int64 a3)
{
  unsigned int v6; // edi
  __int64 v7; // rbp
  BOOL v9; // ebp
  BOOL v10; // r14d
  BOOL v11; // r15d
  _DWORD v12[4]; // [rsp+30h] [rbp-458h] BYREF
  _BYTE v13[1040]; // [rsp+40h] [rbp-448h] BYREF

  v6 = 0;
  v7 = sub_1801EC620(*a1);
  if ( v7 == 0 )
    return 821;
  if ( (unsigned int)sub_18019C650(a1, a2, (__int64)v13, 1040) != 0 )
  {
    sub_1801EBB00(v7, (__int64)&off_1804DED60, 810, 2, 0);
    return 810;
  }
  else
  {
    v12[0] = 0;
    if ( (unsigned int)sub_1801ECBA0((int *)a1, v12) == 0 )
    {
      v9 = (v12[0] & 2) != 0;
      v10 = (v12[0] & 4) != 0;
      v11 = (v12[0] & 8) != 0;
      if ( (v12[0] & 1) != 0 )
        sub_1801F96D0(a1, v13, a3);
      if ( v9 )
        sub_180203750(a1, v13, a3);
      if ( v10 )
        sub_180202B00(a1, v13, a3);
      if ( v11 )
        return (unsigned int)sub_180202E80(a1, v13, a3);
    }
    return v6;
  }
}
