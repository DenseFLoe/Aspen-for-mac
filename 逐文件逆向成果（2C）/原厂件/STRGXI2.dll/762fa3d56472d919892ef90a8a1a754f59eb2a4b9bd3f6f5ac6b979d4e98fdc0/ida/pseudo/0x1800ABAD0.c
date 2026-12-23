__int64 __fastcall sub_1800ABAD0(
        unsigned int a1,
        char *a2,
        char *a3,
        unsigned int a4,
        char *Str2,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9)
{
  __int64 result; // rax
  bool v14; // zf
  size_t v15; // r8
  _QWORD v16[8]; // [rsp+40h] [rbp-C0h] BYREF
  char Destination[2032]; // [rsp+80h] [rbp-80h] BYREF
  char Str1[2032]; // [rsp+870h] [rbp+770h] BYREF
  _BYTE v19[24]; // [rsp+1060h] [rbp+F60h] BYREF

  result = sub_1800ABEA0(a2, a3);
  if ( (_DWORD)result == 0 )
  {
    memset(Destination, 0, sizeof(Destination));
    memset(Str1, 0, sizeof(Str1));
    memset(v16, 0, 56);
    if ( a9 != 0 )
    {
      strncpy(Destination, Str2, 0x7D0u);
      *(_DWORD *)&Destination[2000] = a8;
      *(_QWORD *)&Destination[2008] = a6;
      *(_QWORD *)&Destination[2016] = a7;
      *(_DWORD *)&Destination[2024] = 0;
      result = sub_18011F7E0(a1, 0, a4, v19, 16, Str1, v16);
      if ( (_DWORD)result != 0 )
      {
        v14 = (_DWORD)result == 3514;
      }
      else
      {
        v15 = -1;
        do
          ++v15;
        while ( Str2[v15] != 0 );
        if ( strncmp(Str1, Str2, v15) == 0 )
          return sub_18011FAB0(a1, 0, a4, v19, 16, a6, a7);
        result = sub_1800AB800(a1, a2, a3, a4);
        v14 = (_DWORD)result == 0;
      }
      if ( v14 )
        return sub_18011F620(a1, 0, a4, v19, 16, Destination, 0);
    }
    else
    {
      return sub_18011FAB0(a1, 0, a4, v19, 16, a6, a7);
    }
  }
  return result;
}
