__int64 __fastcall sub_180169D10(__int64 a1, unsigned int a2, int a3, _BYTE *a4)
{
  __int64 result; // rax
  char Destination[8]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B0h]
  __int64 v12; // [rsp+50h] [rbp-A8h]
  __int64 v13; // [rsp+58h] [rbp-A0h]
  __int64 v14; // [rsp+60h] [rbp-98h]
  __int64 v15; // [rsp+68h] [rbp-90h]
  __int64 v16; // [rsp+70h] [rbp-88h]
  __int64 v17; // [rsp+78h] [rbp-80h]
  char Source[8]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v19; // [rsp+88h] [rbp-70h]
  __int64 v20; // [rsp+90h] [rbp-68h]
  __int64 v21; // [rsp+98h] [rbp-60h]
  __int64 v22; // [rsp+A0h] [rbp-58h]
  __int64 v23; // [rsp+A8h] [rbp-50h]
  __int64 v24; // [rsp+B0h] [rbp-48h]
  __int64 v25; // [rsp+B8h] [rbp-40h]

  sub_180158270(2u, off_1804B94D0[0], 7853, aPLuP_1, a1, a2, a4);
  *(_QWORD *)Destination = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  *(_QWORD *)Source = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  if ( *(_BYTE *)(a1 + 72) != 0 )
  {
    sub_1801478B0((LPCCH)(a1 + 72), Source, 0x40u);
    strncpy(Destination, (const char *)(a1 + 72), 0x3Fu);
    HIBYTE(v17) = 0;
    strncpy((char *)(a1 + 72), Source, 0x3Fu);
    *(_BYTE *)(a1 + 135) = 0;
  }
  result = sub_1801667C0(a1, a2, a3, a4);
  if ( (_DWORD)result == 0 )
  {
    strncpy((char *)(a1 + 72), Destination, 0x3Fu);
    *(_BYTE *)(a1 + 135) = 0;
    return 0;
  }
  return result;
}
