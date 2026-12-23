__int64 __fastcall sub_180157470(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v6; // rax
  __int64 result; // rax
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rcx
  void *v13; // rax
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rax
  int v17; // [rsp+30h] [rbp-28h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v6 = sub_18013E400(a1);
    sub_180145D00(v6, (__int64)&off_1804B3C20, 3, 2, aLicenseEndDay_2, a3);
    return 3;
  }
  else
  {
    v8 = atoi(a3);
    if ( v8 >= 1 )
    {
      switch ( a2[298] )
      {
        case 0:
        case 2:
        case 4:
        case 6:
        case 7:
        case 9:
        case 0xB:
          if ( v8 <= 31 )
            goto LABEL_17;
          v10 = (int)a2[298];
          goto LABEL_16;
        case 1:
          if ( v8 <= 29 && (v8 != 29 || (unsigned int)sub_180159210((unsigned int)a2[299]) != 0) )
            goto LABEL_17;
          v10 = (int)a2[298];
LABEL_16:
          v12 = sub_18013E400(a1);
          v17 = a2[299];
          v13 = *(&off_1804B7CE0 + v10);
          goto LABEL_23;
        case 3:
        case 5:
        case 8:
        case 0xA:
          if ( v8 <= 30 )
          {
LABEL_17:
            v14 = sub_18013FCD0(a2[1189]);
            v15 = sub_1801404E0(a2[1189]);
            if ( a2[299] == v14 + (unsigned int)sub_18014ACC0(v15) && a2[298] == 11 && v8 == 31 )
            {
              v16 = sub_18013E400(a1);
              sub_180145D00(v16, (__int64)&off_1804B3C20, 4, 2, aLicenseEndDay_4, a3, 30);
              result = 4;
            }
            else
            {
              a2[297] = v8;
              result = 0;
            }
          }
          else
          {
            v11 = (int)a2[298];
            v12 = sub_18013E400(a1);
            v17 = a2[299];
            v13 = *(&off_1804B7CE0 + v11);
LABEL_23:
            sub_180145D00(v12, (__int64)&off_1804B3C20, 10, 2, v8, v13, v17);
            result = 10;
          }
          break;
        default:
          v12 = sub_18013E400(a1);
          v17 = a2[299];
          v13 = &unk_180541386;
          goto LABEL_23;
      }
    }
    else
    {
      v9 = sub_18013E400(a1);
      sub_180145D00(v9, (__int64)&off_1804B3C20, 5, 2, aLicenseEndDay_3, &unk_180541385, 1);
      return 5;
    }
  }
  return result;
}
