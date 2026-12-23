__int64 __fastcall sub_180159440(__int64 a1)
{
  char *v2; // rax
  int v3; // ebx
  __int64 v4; // rdi
  char *v5; // rax
  _DWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+48h] [rbp-10h]
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v2 = (char *)qword_1804EF6E0;
  v7[1] = 23;
  v7[0] = 4;
  if ( qword_1804EF6E0 == 0 )
  {
    v2 = sub_180017290(0);
    qword_1804EF6E0 = (__int64)v2;
  }
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _DWORD *, __int64 *))v2)(a1, 0, v7, &v13);
  WSASetLastError(v3);
  v4 = v13;
  if ( v13 != 0 )
  {
    v5 = (char *)qword_1804EF6F0;
    if ( qword_1804EF6F0 == 0 )
    {
      v5 = sub_180017290(2u);
      qword_1804EF6F0 = (__int64)v5;
    }
    ((void (__fastcall *)(__int64))v5)(v4);
  }
  return v3 != 0 ? 0x10 : 0;
}
