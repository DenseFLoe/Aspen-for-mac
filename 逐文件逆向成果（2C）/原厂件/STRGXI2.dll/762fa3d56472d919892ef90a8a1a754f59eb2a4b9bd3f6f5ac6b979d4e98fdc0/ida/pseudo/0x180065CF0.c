__int64 __fastcall sub_180065CF0(char *Str1, const char *a2, unsigned int a3, unsigned int *a4)
{
  int v4; // r15d
  int v9; // r12d
  unsigned int v10; // esi
  int v12; // eax
  int v13; // ecx
  int v14; // edi
  _QWORD *v15; // rbx
  unsigned __int8 *v16; // rax
  int v17; // ecx
  int v18; // edx
  __int64 v19; // r10
  int v20; // eax
  unsigned int v21; // eax
  int v22; // [rsp+20h] [rbp-128h]
  _BYTE v24[208]; // [rsp+30h] [rbp-118h] BYREF

  v4 = 0;
  v9 = 0;
  v10 = 0;
  if ( Str1 != nullptr && a2 != nullptr )
  {
    sub_18002F740(v24, Str1, 200);
    sub_18001CE00(v24);
    if ( dword_1804FC628 != 0 )
    {
      v12 = isdigit(*Str1);
      v13 = 6;
      if ( v12 != 0 )
        v13 = 2;
      v22 = v13;
      if ( a4 != nullptr )
      {
        if ( qword_1804FC630 != 0 )
          sub_1800629A0();
        sub_180024E30(&qword_1804FC630);
        v14 = 0;
        v15 = qword_1804FC650;
        while ( 1 )
        {
          if ( *v15 == 0 )
            goto LABEL_29;
          if ( strncmp(Str1, (const char *)(*v15 + 168LL), v22) != 0 )
            goto LABEL_21;
          v16 = v24;
          do
          {
            v17 = v16[a011_2 - v24];
            v18 = *v16 - v17;
            if ( v18 != 0 )
              break;
            ++v16;
          }
          while ( v17 != 0 );
          if ( v18 != 0 || (v19 = *v15, strcmp(a2, (const char *)(*v15 + 11185LL)) != 0) )
          {
LABEL_21:
            v19 = *v15;
            if ( (strcmp(Str1, (const char *)(*v15 + 168LL)) != 0 || strcmp(a2, aOil_1) != 0)
              && (strcmp(Str1, (const char *)(*v15 + 168LL)) != 0 || strcmp(a2, (const char *)(v19 + 11185)) != 0) )
            {
              goto LABEL_29;
            }
          }
          v20 = *(_DWORD *)(v19 + 27576);
          if ( v20 == 0 )
            return 0xFFFFFFFFLL;
          if ( v20 == 2 )
            break;
          v21 = *(_DWORD *)(v19 + 27580);
          if ( v21 < a3 )
          {
            if ( v21 > v10 )
            {
              v10 = *(_DWORD *)(v19 + 27580);
              v4 = 1;
            }
          }
          else
          {
            if ( (unsigned int)sub_180062860(v14, v21) != 0 )
            {
              sub_1800629A0();
              return 0xFFFFFFFFLL;
            }
            v9 = 1;
          }
LABEL_29:
          ++v14;
          ++v15;
          if ( v14 >= 2000 )
            goto LABEL_36;
        }
        v10 = *(_DWORD *)(v19 + 27580);
        if ( v10 >= a3 )
          return (unsigned int)v14;
        v4 = 1;
LABEL_36:
        if ( v9 == 1 )
          return 4294967294LL;
        if ( v4 != 1 )
          return 0xFFFFFFFFLL;
        *a4 = v10;
        return 4294967293LL;
      }
    }
  }
  return 0xFFFFFFFFLL;
}
