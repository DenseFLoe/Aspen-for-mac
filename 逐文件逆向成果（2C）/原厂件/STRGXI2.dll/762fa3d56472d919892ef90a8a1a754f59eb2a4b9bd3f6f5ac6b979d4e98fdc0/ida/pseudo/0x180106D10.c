__int64 __fastcall sub_180106D10(unsigned int *a1, char *a2, int a3, __int64 a4)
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
  v9 = sub_1800959D0(v5);
  sub_1800929C0((__int64)v14);
  sub_180098260(a1, a2, (__int64)v15, 1040);
  sub_180097C80(a1, (__int64)v15, &v13);
  v10 = sub_180107090((_DWORD)a1, (_DWORD)a2, a3, (unsigned int)&v12, (__int64)v14);
  if ( v10 == 813 )
  {
    sub_180081F10(v9, (__int64)&off_1804AAC00, 813, 2, &byte_1805349CB);
    return 813;
  }
  else if ( v10 == 827 )
  {
    sub_180081F10(v9, (__int64)&off_1804AAC00, 827, 2, &byte_1805349CC);
    return 827;
  }
  else if ( (unsigned int)sub_180091600((__int64)a1, a4, v16) != 0 || (unsigned int)sub_180106EB0(a1, a2, v12, v16) != 0 )
  {
    sub_180081F10(v9, (__int64)&off_1804AAC00, 810, 2);
    return 810;
  }
  else
  {
    sub_180097E60(a1, (__int64)v15, v13);
    return 0;
  }
}
