__int64 __fastcall sub_180093E60(unsigned int *a1, const CHAR *a2, _DWORD *a3)
{
  __int64 v4; // rcx
  __int64 v7; // rdi
  __int64 result; // rax
  unsigned int v9; // esi
  int v10; // [rsp+30h] [rbp-3D68h] BYREF
  _BYTE v11[12]; // [rsp+34h] [rbp-3D64h] BYREF
  _BYTE v12[15664]; // [rsp+40h] [rbp-3D58h] BYREF

  v4 = *a1;
  v10 = 1;
  v7 = sub_1800959D0(v4);
  if ( v7 == 0 )
    return 821;
  sub_1800929C0((__int64)v12);
  sub_1800941B0(a1, a2, v12, v11);
  result = sub_180093CE0((__int64)a1, a2, (__int64)v12, &v10);
  v9 = result;
  if ( (_DWORD)result != 0 )
  {
    *a3 = 0;
    sub_180081F10(v7, (__int64)&off_1804AAC00, result, 2);
    return v9;
  }
  else if ( v10 == 1 )
  {
    *a3 = 1;
  }
  else
  {
    *a3 = 0;
    sub_180081F10(v7, (__int64)&off_1804AAC00, 815, 2, a2);
    return 815;
  }
  return result;
}
