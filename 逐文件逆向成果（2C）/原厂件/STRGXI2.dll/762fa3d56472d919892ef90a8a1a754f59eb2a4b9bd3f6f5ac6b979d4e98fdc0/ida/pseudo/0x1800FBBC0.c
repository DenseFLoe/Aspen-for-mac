__int64 __fastcall sub_1800FBBC0(void *a1, int a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[8]; // [rsp+68h] [rbp-98h] BYREF
  char String2[112]; // [rsp+70h] [rbp-90h] BYREF
  char v23[112]; // [rsp+E0h] [rbp-20h] BYREF
  char v24[112]; // [rsp+150h] [rbp+50h] BYREF
  char v25[112]; // [rsp+1C0h] [rbp+C0h] BYREF
  char String1[512]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v27[1056]; // [rsp+430h] [rbp+330h] BYREF

  v17 = 1040;
  v19 = 0;
  v16 = 0;
  v20 = 0;
  v4 = 0;
  v15 = 0;
  v18 = 0;
  if ( a1 == nullptr || a2 < 10 )
    return 805;
  memset(a1, 0, a2);
  sub_1800E3BE0(v25, 100);
  sub_1800E9750(v23, 100);
  sub_1800EA180(v24, 100);
  sub_1800E9540(String2, 100);
  sub_1800DD260();
  if ( qword_1805330A8 == nullptr || (unsigned int)qword_1805330A8(-2147483646, v25, 0, 131097, &v19) != 0 || v19 == 0 )
    return 824;
  while ( v4 < 0xFF )
  {
    memset(v27, 0, 0x412u);
    v5 = v19;
    v17 = 1041;
    sub_1800DD260();
    v6 = qword_1805330C8 != nullptr ? qword_1805330C8(v5, v4++, v27, &v17, 0, 0, 0, v21) : 50;
    if ( v6 == 259 )
      break;
    if ( v6 != 0 )
      goto LABEL_24;
    if ( v17 != 0 && isdigit(v27[0]) != 0 )
    {
      v7 = v19;
      v16 = 0;
      sub_1800DD260();
      if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(v7, v27, 0, 131097, &v16) == 0 )
      {
        v8 = v16;
        if ( v16 != 0 )
        {
          memset(String1, 0, 0x1F4u);
          v18 = 499;
          v15 = 0;
          sub_1800DD260();
          if ( qword_1805330D8 != nullptr )
          {
            v6 = qword_1805330D8(v8, v24, 0, &v15, String1, &v18);
            if ( v6 == 0 && v15 == 1 && stricmp(String1, String2) == 0 )
            {
              v10 = v16;
              v20 = 0;
              sub_1800DD260();
              if ( qword_1805330A8 != nullptr
                && (unsigned int)qword_1805330A8(v10, v23, 0, 131097, &v20) == 0
                && v20 != 0 )
              {
                sub_1800FB9A0(v20, (__int64)a1, a2);
                v11 = v20;
                sub_1800DD260();
                if ( qword_1805330B8 != nullptr )
                  qword_1805330B8(v11);
              }
              v12 = v16;
              sub_1800DD260();
              if ( qword_1805330B8 != nullptr )
                qword_1805330B8(v12);
              break;
            }
          }
          else
          {
            v6 = 50;
          }
          v9 = v16;
          sub_1800DD260();
          if ( qword_1805330B8 != nullptr )
            qword_1805330B8(v9);
LABEL_24:
          if ( v6 == 259 )
            break;
        }
      }
    }
  }
  v13 = v19;
  sub_1800DD260();
  if ( qword_1805330B8 != nullptr )
    qword_1805330B8(v13);
  return 0;
}
