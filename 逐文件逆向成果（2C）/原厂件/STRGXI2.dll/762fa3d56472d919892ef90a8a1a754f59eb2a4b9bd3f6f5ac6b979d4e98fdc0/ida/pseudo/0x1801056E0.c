__int64 __fastcall sub_1801056E0(__int64 a1, __int64 a2, __int64 a3, int *a4, unsigned int a5)
{
  void *v7; // rsi
  int v8; // r15d
  int v9; // r12d
  int v10; // edi
  int v11; // r13d
  unsigned int v12; // eax
  unsigned int v13; // ebx
  int *v14; // rdx
  char *v15; // rcx
  char v16; // al
  char *p_ArgList; // rcx
  char v18; // al
  _BYTE *v19; // rax
  int v20; // ecx
  int v21; // edx
  _BYTE *v22; // rax
  int v23; // ecx
  int v24; // edx
  int v26; // ecx
  int v27; // edx
  int v28; // eax
  _BYTE *v29; // rbx
  char *v30; // rdx
  char v31; // cl
  char *v32; // rcx
  char v33; // al
  unsigned int v34; // edi
  int v35; // r8d
  void *v36; // rcx
  int v37; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+44h] [rbp-BCh]
  int v39; // [rsp+48h] [rbp-B8h] BYREF
  int v40[2]; // [rsp+50h] [rbp-B0h]
  int v41[2]; // [rsp+58h] [rbp-A8h]
  char ArgList; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+61h] [rbp-9Fh]
  __int64 v44; // [rsp+69h] [rbp-97h]
  int v45; // [rsp+71h] [rbp-8Fh]
  _BYTE v46[57]; // [rsp+78h] [rbp-88h] BYREF
  int v47; // [rsp+B1h] [rbp-4Fh]
  char v48; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v49; // [rsp+C1h] [rbp-3Fh]
  __int64 v50; // [rsp+C9h] [rbp-37h]
  __int64 v51; // [rsp+D1h] [rbp-2Fh]
  __int64 v52; // [rsp+D9h] [rbp-27h]
  __int64 v53; // [rsp+E1h] [rbp-1Fh]
  __int64 v54; // [rsp+E9h] [rbp-17h]
  __int64 v55; // [rsp+F1h] [rbp-Fh]
  __int64 v56; // [rsp+F9h] [rbp-7h]
  int v57; // [rsp+101h] [rbp+1h]
  __int16 v58; // [rsp+105h] [rbp+5h]
  char v59; // [rsp+107h] [rbp+7h]
  char String[2512]; // [rsp+110h] [rbp+10h] BYREF
  char Str[2576]; // [rsp+AE0h] [rbp+9E0h] BYREF

  *(_QWORD *)v41 = a2;
  *(_QWORD *)v40 = a4;
  v7 = nullptr;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v38 = 0;
  v39 = 0;
  v11 = 0;
  v37 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  ArgList = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  memset(v46, 0, sizeof(v46));
  v47 = 0;
  memset(String, 0, 2501);
  memset(Str, 0, 0xA06u);
  if ( (unsigned int)sub_180104F20(a1, *(__int64 *)v41, a4, a5, Str, 0xA06u) != 0 )
    return 0;
  do
  {
    v12 = sub_180105080(a1, Str, &v39, (__int64)&v48, &ArgList, v46, String);
    v13 = v12;
    if ( v12 != 0 )
    {
LABEL_59:
      v35 = v12;
      goto LABEL_60;
    }
    if ( v39 != 1 )
    {
      if ( v39 == 2 )
      {
        if ( v8 == 1 )
        {
          if ( v7 == nullptr )
          {
            v13 = 11;
            sub_180081F10(a1, (__int64)&off_1804ABC30, 11, 2);
            v35 = 11;
            goto LABEL_60;
          }
          v14 = *(int **)v40;
          *((_DWORD *)v7 + 27) = v11;
          v12 = sub_180104950(a1, (__int64)v14, (__int64)v7);
          v13 = v12;
          if ( v12 != 0 )
            goto LABEL_59;
        }
        if ( strcmp(&v48, aSYSTEM_0) == 0 )
        {
          if ( v10 > 0 )
          {
            v8 = 0;
            v9 = 0;
            continue;
          }
          ++v10;
          v9 = 1;
          v11 = 0;
          v38 = v10;
        }
        else
        {
          v11 = 0;
          v9 = 0;
        }
        v7 = sub_180025470(0x78u);
        if ( v7 == nullptr )
          goto LABEL_56;
        v15 = &v48;
        do
        {
          v16 = *v15++;
          v15[(_BYTE *)v7 - &v48 - 1] = v16;
        }
        while ( v16 != 0 );
        p_ArgList = &ArgList;
        do
        {
          v18 = *p_ArgList++;
          p_ArgList[(_BYTE *)v7 - &ArgList + 71] = v18;
        }
        while ( v18 != 0 );
        if ( (unsigned int)sub_1800D0A70(a1, 0, (_QWORD *)v7 + 12) != 0 )
          goto LABEL_54;
        if ( (unsigned int)sub_1800D0B60(a1, 0, *((_QWORD *)v7 + 12), (__int64)sub_180106B90) != 0 )
        {
          v36 = *((void **)v7 + 12);
          if ( v36 != nullptr )
          {
            free(v36);
            *((_QWORD *)v7 + 12) = 0;
          }
LABEL_54:
          free(v7);
LABEL_55:
          v13 = 11;
LABEL_57:
          sub_180081F10(a1, (__int64)&off_1804ABC30, v13, 2);
          v35 = v13;
LABEL_60:
          sub_180081F10(a1, (__int64)&off_1804ABC30, v35, 2);
          return v13;
        }
        *((_QWORD *)v7 + 13) = 0;
        *((_QWORD *)v7 + 14) = 0;
        v8 = 1;
      }
      else if ( v39 == 3 && v8 != 0 )
      {
        v19 = v46;
        if ( v9 == 1 )
        {
          do
          {
            v20 = (unsigned __int8)v19[aFilename - v46];
            v21 = (unsigned __int8)*v19 - v20;
            if ( v21 != 0 )
              break;
            ++v19;
          }
          while ( v20 != 0 );
          if ( v21 != 0 )
          {
            v22 = v46;
            do
            {
              v23 = (unsigned __int8)v22[aNumsection - v46];
              v24 = (unsigned __int8)*v22 - v23;
              if ( v24 != 0 )
                break;
              ++v22;
            }
            while ( v23 != 0 );
            if ( v24 != 0 )
            {
              sub_180081F10(a1, (__int64)&off_1804ABC30, 8, 2);
              return 8;
            }
          }
        }
        else
        {
          do
          {
            v26 = (unsigned __int8)v19[aCsum_0 - v46];
            v27 = (unsigned __int8)*v19 - v26;
            if ( v27 != 0 )
              break;
            ++v19;
          }
          while ( v26 != 0 );
          if ( v27 != 0 )
          {
            if ( strcmp(v46, aCsum) == 0 )
              goto LABEL_55;
            v29 = sub_180025470(0xA02u);
            if ( v29 == nullptr )
            {
LABEL_56:
              v13 = 14;
              goto LABEL_57;
            }
            v30 = v46;
            do
            {
              v31 = *v30++;
              v30[v29 - v46 - 1] = v31;
            }
            while ( v31 != 0 );
            v32 = String;
            do
            {
              v33 = *v32++;
              v32[v29 - String + 60] = v33;
            }
            while ( v33 != 0 );
            v34 = sub_180104A20(a1, (__int64)v7, (__int64)v29);
            if ( v34 != 0 )
            {
              free(v29);
              sub_180081F10(a1, (__int64)&off_1804ABC30, v34, 2);
              return v34;
            }
            v12 = sub_180104E90(a1, v29, *((_DWORD *)&unk_180569220 + 16 * (__int64)(int)**(_DWORD **)v40 + 4), &v37);
            v13 = v12;
            if ( v12 != 0 )
              goto LABEL_59;
            v11 += v37;
            v10 = v38;
          }
          else
          {
            *((_DWORD *)v7 + 28) = atoi_0(String);
            sub_180105470(a1, *((_DWORD *)&unk_180569220 + 16 * (__int64)(int)**(_DWORD **)v40 + 4), (__int64)v7);
            v28 = *((_DWORD *)v7 + 28);
            if ( v28 != 0 && v28 != *((_DWORD *)v7 + 27) )
              *((_DWORD *)v7 + 26) = 1;
          }
        }
      }
    }
  }
  while ( (unsigned int)sub_180104F20(a1, *(__int64 *)v41, *(int **)v40, a5, Str, 0xA06u) == 0 );
  if ( v8 != 0 )
  {
    sub_180104AB0(a1, (__int64)v7, v11);
    sub_180104950(a1, *(__int64 *)v40, (__int64)v7);
  }
  return 0;
}
