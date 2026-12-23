__int64 __fastcall sub_1801123B0(unsigned int a1, _DWORD *a2, char *a3)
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
  if ( (unsigned int)sub_1800284E0(a3) != 0 )
  {
    v6 = sub_1800AA550(a1);
    sub_180081F10(v6, (__int64)&off_18049F1E0, 3, 2, aLicenseEndDay, a3);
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
          if ( v8 <= 29 && (v8 != 29 || sub_18001C450(a2[299])) )
            goto LABEL_17;
          v10 = (int)a2[298];
LABEL_16:
          v12 = sub_1800AA550(a1);
          v17 = a2[299];
          v13 = *(&off_1804AE420 + v10);
          goto LABEL_23;
        case 3:
        case 5:
        case 8:
        case 0xA:
          if ( v8 <= 30 )
          {
LABEL_17:
            v14 = sub_1800AE320(a2[1191]);
            v15 = sub_1800AEB00(a2[1191]);
            if ( a2[299] == v14 + (unsigned int)sub_1800B8840(v15) && a2[298] == 11 && v8 == 31 )
            {
              v16 = sub_1800AA550(a1);
              sub_180081F10(v16, (__int64)&off_18049F1E0, 4, 2, aLicenseEndDay_1, a3, 30);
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
            v12 = sub_1800AA550(a1);
            v17 = a2[299];
            v13 = *(&off_1804AE420 + v11);
LABEL_23:
            sub_180081F10(v12, (__int64)&off_18049F1E0, 10, 2, v8, v13, v17);
            result = 10;
          }
          break;
        default:
          v12 = sub_1800AA550(a1);
          v17 = a2[299];
          v13 = &unk_1805349E3;
          goto LABEL_23;
      }
    }
    else
    {
      v9 = sub_1800AA550(a1);
      sub_180081F10(v9, (__int64)&off_18049F1E0, 5, 2, aLicenseEndDay_0, &unk_1805349E2, 1);
      return 5;
    }
  }
  return result;
}
