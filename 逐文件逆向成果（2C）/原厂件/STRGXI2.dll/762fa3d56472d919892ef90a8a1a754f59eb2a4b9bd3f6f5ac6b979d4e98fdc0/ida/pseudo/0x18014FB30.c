__int64 __fastcall sub_18014FB30(unsigned int a1, __int64 a2, char *a3, int a4)
{
  __int64 v4; // r14
  char *v8; // rbx
  int v9; // edi
  __int64 v10; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  int i; // edi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  char *v18; // rax
  char *v19; // rax
  int v20; // ecx
  int v21; // edx
  char v22; // al
  char String[8]; // [rsp+40h] [rbp-98h] BYREF
  char Buffer[8]; // [rsp+48h] [rbp-90h] BYREF
  __int16 v25; // [rsp+50h] [rbp-88h]
  _BYTE v26[56]; // [rsp+58h] [rbp-80h] BYREF

  v4 = a4;
  v8 = a3;
  if ( a2 == 0 || a3 == nullptr )
    return 30;
  *(_QWORD *)Buffer = 0;
  v25 = 0;
  snprintf(Buffer, 9u, "%u", a4);
  v9 = *(_DWORD *)(a2 + 1988) - 1;
  if ( (int)v4 <= v9 )
  {
    if ( (int)v4 >= 0 )
    {
      if ( (unsigned int)sub_180159500(a3) != 0 )
      {
        v26[0] = 0;
        for ( i = 0; i < 4; ++i )
        {
          v15 = 0;
          *(_DWORD *)String = 0;
          do
          {
            v16 = (unsigned __int8)*v8;
            if ( (_BYTE)v16 == 0 )
              break;
            if ( (_BYTE)v16 == 46 )
              break;
            String[v15++] = v16;
            ++v8;
          }
          while ( v15 < 3 );
          if ( v15 == 3 )
          {
            if ( *v8 != 0 && *v8 != 46 )
            {
              v17 = sub_18013E400(a1);
              v18 = aSiteLicInfo_4;
              goto LABEL_33;
            }
          }
          else if ( (unsigned __int64)v15 >= 4 )
          {
            _report_rangecheckfailure(v16, v13);
          }
          String[v15] = 0;
          v19 = String;
          do
          {
            v20 = (unsigned __int8)v19[asc_1804B5398 - String];
            v21 = (unsigned __int8)*v19 - v20;
            if ( v21 != 0 )
              break;
            ++v19;
          }
          while ( v20 != 0 );
          if ( v21 != 0 )
          {
            sub_180154A90(v26, a1_29, 50);
            if ( (unsigned int)sub_18014B650(String) != 0 )
            {
              v17 = sub_18013E400(a1);
              v18 = aSiteLicInfo_8;
              goto LABEL_33;
            }
            if ( (unsigned int)atoi(String) >= 0x100 )
            {
              v17 = sub_18013E400(a1);
              v18 = aSiteLicInfo_7;
              goto LABEL_33;
            }
          }
          else
          {
            sub_180154A90(v26, a0_31, 50);
          }
          if ( i < 3 )
          {
            v22 = *v8++;
            if ( v22 == 0 )
            {
              v17 = sub_18013E400(a1);
              v18 = aSiteLicInfo_6;
              goto LABEL_33;
            }
          }
        }
        if ( *v8 == 0 )
          goto LABEL_34;
        v17 = sub_18013E400(a1);
        v18 = aSiteLicInfo_5;
LABEL_33:
        sub_180145D00(v17, (__int64)&off_1804B3C20, 15, 2, v18, a3);
        return 15;
      }
      else
      {
LABEL_34:
        sub_180154A30(65 * v4 + a2 + 1992, a3, 64);
        return 0;
      }
    }
    else
    {
      v12 = sub_18013E400(a1);
      sub_180145D00(v12, (__int64)&off_1804B3C20, 5, 2, aNumberOfSubnet_8, Buffer, 0);
      return 5;
    }
  }
  else
  {
    v10 = sub_18013E400(a1);
    sub_180145D00(v10, (__int64)&off_1804B3C20, 4, 2, aNumberOfSubnet_7, Buffer, v9);
    return 4;
  }
}
