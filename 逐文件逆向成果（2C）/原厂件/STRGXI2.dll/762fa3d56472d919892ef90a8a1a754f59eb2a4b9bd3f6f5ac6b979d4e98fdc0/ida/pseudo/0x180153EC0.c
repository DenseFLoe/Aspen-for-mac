__int64 __fastcall sub_180153EC0(unsigned int a1, __int64 a2, const char *a3)
{
  int v3; // r15d
  int v7; // ebx
  int v8; // r9d
  unsigned __int8 *v9; // rcx
  char *v10; // r8
  __int64 v11; // rdx
  int v12; // edi
  __int64 v13; // rax
  __int64 v15; // rcx
  char *v16; // rax
  int v17; // esi
  __int64 v18; // rax
  char String[56]; // [rsp+40h] [rbp-78h] BYREF

  v3 = 0;
  v7 = 0;
  v8 = 0;
  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( *a3 == 0 || strcmp(a3, aNolimit_30) == 0 )
  {
    *(_DWORD *)(a2 + 4808) = 2097150;
    return 0;
  }
  else
  {
    v9 = (unsigned __int8 *)a3;
    v10 = (char *)(String - a3);
    do
    {
      v11 = *v9;
      if ( (_BYTE)v11 == 0 )
        break;
      if ( (_BYTE)v11 != 37 || v7 == 1 )
      {
        if ( (unsigned __int8)(v11 - 48) > 9u || v7 == 1 )
        {
          v15 = sub_18013E400(a1);
          v16 = aOverdraftUsers_5;
          goto LABEL_20;
        }
        v9[(_QWORD)v10] = v11;
      }
      else
      {
        if ( v8 == 0 )
        {
          v15 = sub_18013E400(a1);
          v16 = aOverdraftUsers_4;
LABEL_20:
          sub_180145D00(v15, (__int64)&off_1804B3C20, 3, 2, v16, a3);
          return 3;
        }
        v7 = 1;
        if ( (unsigned __int64)(v9 - (unsigned __int8 *)a3) >= 0x32 )
          _report_rangecheckfailure(v9, v11);
        v9[(_QWORD)v10] = 0;
      }
      ++v8;
      ++v9;
    }
    while ( (unsigned __int64)v8 < 0x31 );
    if ( (unsigned __int64)v8 >= 0x32 )
      _report_rangecheckfailure(v9, v11);
    String[v8] = 0;
    v12 = atoi(String);
    if ( v12 >= 1 )
    {
      if ( v7 == 1 )
        v17 = 100;
      else
        v17 = sub_180140A10(a2);
      if ( v12 <= v17 )
      {
        *(_DWORD *)(a2 + 4808) = v12;
        LOBYTE(v3) = v7 != 1;
        *(_DWORD *)(a2 + 4812) = v3;
        return 0;
      }
      else
      {
        v18 = sub_18013E400(a1);
        sub_180145D00(v18, (__int64)&off_1804B3C20, 4, 2, aOverdraftUsers_6, a3, v17);
        return 4;
      }
    }
    else
    {
      v13 = sub_18013E400(a1);
      sub_180145D00(v13, (__int64)&off_1804B3C20, 5, 2, aOverdraftUsers_3, a3, 1);
      return 5;
    }
  }
}
