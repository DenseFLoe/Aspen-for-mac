int *__fastcall sub_1800513B0(_BYTE *a1, int a2)
{
  int *v5; // rax
  int *v6; // rbx
  int v7; // edi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  void *v13; // rax
  void *v14; // rsi
  void *v15; // rax
  void *v16; // rsi
  void *v17; // rax
  void *v18; // rsi
  void *v19; // rax
  void *v20; // rsi
  void *v21; // rax
  void *v22; // rsi
  void *v23; // rax
  void *v24; // rsi
  int v25; // eax
  char v26[16]; // [rsp+B0h] [rbp-80h] BYREF
  char v27[16]; // [rsp+C0h] [rbp-70h] BYREF
  char v28[16]; // [rsp+D0h] [rbp-60h] BYREF
  char v29[16]; // [rsp+E0h] [rbp-50h] BYREF
  char v30[16]; // [rsp+F0h] [rbp-40h] BYREF
  char v31[16]; // [rsp+100h] [rbp-30h] BYREF
  char String[16]; // [rsp+110h] [rbp-20h] BYREF
  char v33[16]; // [rsp+120h] [rbp-10h] BYREF
  char v34[24]; // [rsp+130h] [rbp+0h] BYREF
  char v35[24]; // [rsp+148h] [rbp+18h] BYREF
  char v36[24]; // [rsp+160h] [rbp+30h] BYREF
  char v37[24]; // [rsp+178h] [rbp+48h] BYREF
  _BYTE v38[112]; // [rsp+190h] [rbp+60h] BYREF
  _BYTE v39[64]; // [rsp+200h] [rbp+D0h] BYREF
  _BYTE v40[48]; // [rsp+240h] [rbp+110h] BYREF
  _BYTE v41[64]; // [rsp+270h] [rbp+140h] BYREF
  _BYTE v42[64]; // [rsp+2B0h] [rbp+180h] BYREF
  _BYTE v43[112]; // [rsp+2F0h] [rbp+1C0h] BYREF
  _BYTE v44[112]; // [rsp+360h] [rbp+230h] BYREF

  if ( a1 != nullptr )
  {
    v5 = (int *)sub_180025470(0xE8u);
    v6 = v5;
    if ( v5 != nullptr )
    {
      memset(v5, 0, 0xE8u);
      if ( (a2 & 0xFFFFFFDF) != 0 )
      {
        v7 = a2 & 0x20;
        if ( (a2 & 0x20) != 0 )
          v8 = sub_180034910(
                 (__int64)asc_180497EB0,
                 19,
                 a1,
                 v30,
                 v28,
                 v43,
                 v39,
                 v38,
                 v41,
                 v42,
                 v37,
                 v34,
                 v35,
                 v36,
                 String,
                 v26,
                 v27,
                 v29,
                 v31,
                 v44,
                 v33,
                 v40);
        else
          v8 = sub_180034910(
                 (__int64)asc_180497EB4,
                 18,
                 a1,
                 v30,
                 v28,
                 v43,
                 v39,
                 v38,
                 v41,
                 v42,
                 v37,
                 v34,
                 v35,
                 v36,
                 String,
                 v26,
                 v27,
                 v29,
                 v31,
                 v44,
                 v33);
      }
      else
      {
        v7 = a2 & 0x20;
        if ( (a2 & 0x20) != 0 )
          v8 = sub_180034910(
                 (__int64)asc_180497E7C,
                 18,
                 a1,
                 v30,
                 v28,
                 v43,
                 v39,
                 v38,
                 v41,
                 v42,
                 v37,
                 v34,
                 v35,
                 v36,
                 String,
                 v26,
                 v27,
                 v29,
                 v31,
                 v44,
                 v40);
        else
          v8 = sub_180034910(
                 (__int64)asc_180497EAC,
                 17,
                 a1,
                 v30,
                 v28,
                 v43,
                 v39,
                 v38,
                 v41,
                 v42,
                 v37,
                 v34,
                 v35,
                 v36,
                 String,
                 v26,
                 v27,
                 v29,
                 v31,
                 v44);
      }
      if ( v8 != 0 )
      {
        free(v6);
        return nullptr;
      }
      else
      {
        if ( v38[0] == 36 )
        {
          v9 = 0;
          v10 = -1;
          do
            ++v10;
          while ( v38[v10] != 0 );
          if ( v10 != 1 )
          {
            v11 = 0;
            do
            {
              v9 = (unsigned int)(v9 + 1);
              v12 = -1;
              v38[v11] = v38[v9];
              v11 = (unsigned int)v9;
              do
                ++v12;
              while ( v38[v12] != 0 );
            }
            while ( (unsigned int)v9 < (unsigned __int64)(v12 - 1) );
          }
          if ( (unsigned int)v9 >= 0x64uLL )
            _report_rangecheckfailure(v38, v9);
          v38[(unsigned int)v9] = 0;
          sub_18002F7A0(v39, asc_180497EB8, 64);
        }
        *v6 = atoi_0(v30);
        v6[1] = atoi_0(v28);
        v13 = sub_180025470(0x64u);
        v14 = v13;
        if ( v13 == nullptr )
          goto LABEL_36;
        sub_18002F740(v13, v38, 100);
        *((_QWORD *)v6 + 3) = v14;
        v15 = sub_180025470(0x64u);
        v16 = v15;
        if ( v15 == nullptr )
          goto LABEL_36;
        sub_18002F740(v15, v43, 100);
        *((_QWORD *)v6 + 1) = v16;
        v17 = sub_180025470(0x40u);
        v18 = v17;
        if ( v17 == nullptr )
          goto LABEL_36;
        sub_18002F740(v17, v39, 64);
        *((_QWORD *)v6 + 2) = v18;
        v19 = sub_180025470(0x40u);
        v20 = v19;
        if ( v19 == nullptr )
          goto LABEL_36;
        sub_18002F740(v19, v41, 64);
        *((_QWORD *)v6 + 4) = v20;
        v21 = sub_180025470(0x40u);
        v22 = v21;
        if ( v21 == nullptr )
          goto LABEL_36;
        sub_18002F740(v21, v42, 64);
        *((_QWORD *)v6 + 5) = v22;
        v23 = sub_180025470(0x64u);
        v24 = v23;
        if ( v23 != nullptr )
        {
          sub_18002F740(v23, v44, 100);
          *((_QWORD *)v6 + 13) = v24;
          *((_QWORD *)v6 + 6) = j__atoi64(v37);
          *((_QWORD *)v6 + 7) = j__atoi64(v34);
          *((_QWORD *)v6 + 8) = j__atoi64(v35);
          *((_QWORD *)v6 + 9) = j__atoi64(v36);
          v6[20] = atoi(String);
          v6[21] = atoi(v26);
          v6[22] = atoi(v27);
          v6[23] = atoi(v29);
          v25 = atoi(v31);
          v6[31] = 0;
          v6[32] = -1;
          *(_QWORD *)(v6 + 33) = 0;
          *((_QWORD *)v6 + 18) = 0;
          v6[24] = v25;
          *((_QWORD *)v6 + 19) = 0;
          if ( (a2 & 0xFFFFFFDF) != 0 )
            v6[40] = strtoul(v33, nullptr, 10);
          else
            v6[40] = 0;
          if ( v7 != 0 )
            sub_18002F740(v6 + 46, v40, 33);
          return v6;
        }
        else
        {
LABEL_36:
          sub_180050D30(v6);
          sub_180025630(4u, off_180497E38[0], 589, (const char *)0x12);
          return nullptr;
        }
      }
    }
    else
    {
      sub_180025630(4u, off_180497E38[0], 356, (const char *)0x12);
      return nullptr;
    }
  }
  else
  {
    sub_180025630(4u, off_180497E38[0], 321, (const char *)0xB);
    return nullptr;
  }
}
