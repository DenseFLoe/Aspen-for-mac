__int64 __fastcall sub_180215F60(unsigned int a1, _DWORD *a2, char *a3)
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
  unsigned int v15; // eax
  __int64 v16; // rax
  int v17; // [rsp+30h] [rbp-28h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aLicenseEndDay_5, a3);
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
          if ( v8 <= 29 && (v8 != 29 || sub_18018A080(a2[299])) )
            goto LABEL_17;
          v10 = (int)a2[298];
LABEL_16:
          v12 = sub_18021CA90(a1);
          v17 = a2[299];
          v13 = *(&off_1804E7A60 + v10);
          goto LABEL_23;
        case 3:
        case 5:
        case 8:
        case 0xA:
          if ( v8 <= 30 )
          {
LABEL_17:
            v14 = sub_1802177A0((unsigned int)a2[1189]);
            v15 = sub_180217FB0((unsigned int)a2[1189]);
            if ( a2[299] == v14 + (unsigned int)sub_180219300(v15) && a2[298] == 11 && v8 == 31 )
            {
              v16 = sub_18021CA90(a1);
              sub_1801EBB00(v16, (__int64)&off_1804E84B0, 4, 2, aLicenseEndDay_7, a3, 30);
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
            v12 = sub_18021CA90(a1);
            v17 = a2[299];
            v13 = *(&off_1804E7A60 + v11);
LABEL_23:
            sub_1801EBB00(v12, (__int64)&off_1804E84B0, 10, 2, v8, v13, v17);
            result = 10;
          }
          break;
        default:
          v12 = sub_18021CA90(a1);
          v17 = a2[299];
          v13 = &unk_180560422;
          goto LABEL_23;
      }
    }
    else
    {
      v9 = sub_18021CA90(a1);
      sub_1801EBB00(v9, (__int64)&off_1804E84B0, 5, 2, aLicenseEndDay_6, &unk_180560421, 1);
      return 5;
    }
  }
  return result;
}
