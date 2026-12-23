__int64 __fastcall sub_180202130(unsigned int *a1, char *a2, int a3, __int64 a4)
{
  unsigned int v5; // ecx
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v12; // [rsp+30h] [rbp-4588h] BYREF
  __time64_t v13; // [rsp+38h] [rbp-4580h] BYREF
  char v14[15664]; // [rsp+40h] [rbp-4578h] BYREF
  _BYTE v15[1040]; // [rsp+3D70h] [rbp-848h] BYREF
  char v16[1024]; // [rsp+4180h] [rbp-438h] BYREF

  v5 = *a1;
  v12 = 0;
  v13 = 0;
  v9 = sub_1801EC620(v5);
  sub_1801F31D0((__int64)v14);
  sub_18019C650(a1, a2, (__int64)v15, 1040);
  sub_18019C070(a1, (__int64)v15, &v13);
  v10 = sub_1802024B0((_DWORD)a1, (_DWORD)a2, a3, (unsigned int)&v12, (__int64)v14);
  if ( v10 == 813 )
  {
    sub_1801EBB00(v9, (__int64)&off_1804DED60, 813, 2, &byte_18055FB13);
    return 813;
  }
  else if ( v10 == 827 )
  {
    sub_1801EBB00(v9, (__int64)&off_1804DED60, 827, 2, &byte_18055FB14);
    return 827;
  }
  else if ( (unsigned int)sub_1801F1E10((__int64)a1, a4, v16) != 0 || (unsigned int)sub_1802022D0(a1, a2, v12, v16) != 0 )
  {
    sub_1801EBB00(v9, (__int64)&off_1804DED60, 810, 2);
    return 810;
  }
  else
  {
    sub_18019C250(a1, (__int64)v15, v13);
    return 0;
  }
}
