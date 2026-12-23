__int64 __fastcall sub_180098AB0(char *Source, char *a2, int a3, char *a4, _DWORD *a5)
{
  __int64 result; // rax
  int v9; // edi
  unsigned int v10; // ebx
  char *v11; // rax
  int v12; // ecx
  int v13; // edx
  char *v14; // rcx
  int v15; // edx
  int v16; // r8d
  _QWORD v17[5]; // [rsp+48h] [rbp-B8h] BYREF
  char v18[52]; // [rsp+70h] [rbp-90h] BYREF
  int v19; // [rsp+A4h] [rbp-5Ch]
  char Sourcea[2640]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE Src[24]; // [rsp+B00h] [rbp+A00h] BYREF

  if ( a3 >= 0 )
    sub_180025630(2u, off_1804A1990, 1256, aIndexIsNot1);
  result = sub_1800995D0(Source, a2);
  if ( (_DWORD)result == 0 )
  {
    memset(Sourcea, 0, sizeof(Sourcea));
    v9 = 0;
    memset(v17, 0, sizeof(v17));
    v10 = sub_18007FC50(14, 0, 3, -1, Src, 0x10u, v18);
    if ( v10 == 0 )
    {
      v19 = -1;
      v10 = sub_18004FCE0((__int64)v18, (__int64)v17);
      if ( v10 == 0 )
        v10 = sub_180099B00(v18, v17, Sourcea);
    }
    sub_18004FD30((__int64)v18, (__int64)v17);
    if ( v10 == 0 )
    {
      strncpy(a4, Sourcea, 0x9C3u);
      v11 = &Sourcea[2500];
      a4[2499] = 0;
      do
      {
        v12 = (unsigned __int8)v11[a1_9 - &Sourcea[2500]];
        v13 = (unsigned __int8)*v11 - v12;
        if ( v13 != 0 )
          break;
        ++v11;
      }
      while ( v12 != 0 );
      v14 = &Sourcea[2504];
      LOBYTE(v9) = v13 == 0;
      *a5 = v9;
      do
      {
        v15 = (unsigned __int8)v14[a1_10 - &Sourcea[2504]];
        v16 = (unsigned __int8)*v14 - v15;
        if ( v16 != 0 )
          break;
        ++v14;
      }
      while ( v15 != 0 );
      if ( v16 == 0 )
        return 83;
    }
    return v10;
  }
  return result;
}
