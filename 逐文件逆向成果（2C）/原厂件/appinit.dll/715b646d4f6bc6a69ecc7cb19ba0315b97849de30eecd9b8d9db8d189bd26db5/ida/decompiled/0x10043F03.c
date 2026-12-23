int __cdecl sub_10043F03(unsigned int a1, char *Str2, int a3)
{
  int v3; // eax
  int result; // eax
  int *v5; // ebx
  bool v6; // zf
  BOOL v7; // edi
  int v8; // ebx
  int v9; // eax
  int v10; // [esp+14h] [ebp-Ch] BYREF
  int v11; // [esp+18h] [ebp-8h] BYREF
  int v12; // [esp+1Ch] [ebp-4h] BYREF

  v12 = 0;
  v11 = 0;
  sub_100149D8(2, off_10405CB4[0], 10146, "Entered...");
  if ( a1 > 0x7CF )
    return 2501;
  v3 = (int)*(&dword_105134A8 + a1);
  if ( v3 == 0 )
    return 2502;
  v5 = (int *)(v3 + 20192);
  result = sub_10082004(v3 + 20192, Str2, (int)&v11);
  if ( result == 0 )
  {
    v6 = *(_DWORD *)(v11 + 48) == 1;
    v10 = *v5;
    v7 = v6;
    v8 = sub_10082089((int)&v10, Str2, (int)&v12);
    if ( v8 != 0 || !v7 )
      goto LABEL_17;
    if ( a3 != 0 )
      v9 = (dword_1051D010 & 0x4000) != 0 ? 12 : 2;
    else
      v9 = -1;
    sub_10049965(a1, v9);
    if ( v10 == 0 )
    {
      sub_10044B1C(a1);
LABEL_17:
      sub_10081A24(a1);
      return v8;
    }
    sub_10081ED0(&v10, &v12);
    v8 = sub_1003D9B3(a1, &v10);
    if ( v8 != 0 )
      return v8;
    if ( (int)sub_1004B75B(a1) >= 0 )
    {
      sub_1007EB23((char *)*(&dword_105134A8 + a1) + 19528);
      goto LABEL_17;
    }
    sub_10081A24(a1);
    sub_100149D8(4, off_10405CB4[0], 10251, (const char *)0x121);
    return -1;
  }
  return result;
}
