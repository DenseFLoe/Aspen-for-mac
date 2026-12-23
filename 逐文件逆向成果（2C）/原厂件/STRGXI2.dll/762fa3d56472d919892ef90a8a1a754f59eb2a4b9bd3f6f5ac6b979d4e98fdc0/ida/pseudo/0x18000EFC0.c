__int64 __fastcall sub_18000EFC0(__int64 a1, int a2, int a3, void *a4)
{
  __int16 v4; // si
  __int64 result; // rax
  char Destination[8]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B0h]
  __int64 v11; // [rsp+50h] [rbp-A8h]
  __int64 v12; // [rsp+58h] [rbp-A0h]
  __int64 v13; // [rsp+60h] [rbp-98h]
  __int64 v14; // [rsp+68h] [rbp-90h]
  __int64 v15; // [rsp+70h] [rbp-88h]
  __int64 v16; // [rsp+78h] [rbp-80h]
  char Source[8]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v18; // [rsp+88h] [rbp-70h]
  __int64 v19; // [rsp+90h] [rbp-68h]
  __int64 v20; // [rsp+98h] [rbp-60h]
  __int64 v21; // [rsp+A0h] [rbp-58h]
  __int64 v22; // [rsp+A8h] [rbp-50h]
  __int64 v23; // [rsp+B0h] [rbp-48h]
  __int64 v24; // [rsp+B8h] [rbp-40h]

  v4 = a2;
  sub_180025630(2, off_1804767E0[0], 7245, "( %p, %lu, %p )", (const void *)a1, a2, a4);
  *(_QWORD *)Destination = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  *(_QWORD *)Source = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  if ( *(_BYTE *)(a1 + 72) != 0 )
  {
    sub_180026E50((LPCCH)(a1 + 72), Source);
    strncpy(Destination, (const char *)(a1 + 72), 0x3Fu);
    HIBYTE(v16) = 0;
    strncpy((char *)(a1 + 72), Source, 0x3Fu);
    *(_BYTE *)(a1 + 135) = 0;
  }
  result = sub_18000BB00(a1, v4, a3, a4);
  if ( (_DWORD)result == 0 )
  {
    strncpy((char *)(a1 + 72), Destination, 0x3Fu);
    *(_BYTE *)(a1 + 135) = 0;
    return 0;
  }
  return result;
}
