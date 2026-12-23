__int64 __fastcall sub_1800A4760(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  int v7; // edi
  int v8; // esi
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  HANDLE hObject; // [rsp+50h] [rbp-68h] BYREF
  char v13[8]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v14; // [rsp+60h] [rbp-58h]
  int v15; // [rsp+68h] [rbp-50h]
  char v16; // [rsp+6Ch] [rbp-4Ch]
  char Buffer[8]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v18; // [rsp+78h] [rbp-40h]
  int v19; // [rsp+80h] [rbp-38h]
  char v20; // [rsp+84h] [rbp-34h]

  v7 = a2;
  v8 = a1;
  hObject = nullptr;
  if ( a1 == 0 || a2 == 0 )
    return 15;
  if ( (unsigned int)sub_18001C430() == 1 )
    return 3521;
  if ( (unsigned int)sub_18001C430() == 2 )
    return sub_1800ABAD0(10, v8, v7, a3, nullptr, a4, a5, 1, 0);
  *(_QWORD *)Buffer = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  *(_QWORD *)v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  sprintf(Buffer, "%I64d", a4);
  sprintf(v13, "%I64d", a5);
  if ( (unsigned int)sub_18002C7D0(&hObject, aSntlgrcprsLck_4, 0x5208u) != 0 )
  {
    sub_180025630(4u, off_1804A2C18, 1216, (const char *)0x5C);
    v10 = 2;
  }
  else
  {
    v10 = sub_1800A8150(v8, v7, a3, (unsigned int)aGraceExpiryDat_0, (__int64)v13);
    if ( v10 == 0 )
    {
      v11 = sub_1800A8150(v8, v7, a3, (unsigned int)aGraceSecsLeft_0, (__int64)Buffer);
      sub_18002C920(hObject);
      return v11;
    }
  }
  sub_18002C920(hObject);
  return v10;
}
