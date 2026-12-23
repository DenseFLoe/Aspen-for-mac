__int64 __fastcall sub_1801BA500(const char *a1)
{
  const char *v1; // rbx
  __int64 result; // rax
  FILE *v3; // rax
  FILE *v4; // rax
  unsigned int v5; // edi
  CHAR *v6; // rcx
  char v7; // al
  __int64 v8; // rcx
  CHAR v9; // al
  DWORD v10; // ebx
  __int64 v11; // rax
  CHAR v12; // cl
  __int64 v13; // rax
  unsigned int v15; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cValues; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD cbData; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchValueName; // [rsp+6Ch] [rbp-94h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD Type; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v21[39]; // [rsp+80h] [rbp-80h] BYREF
  char v22; // [rsp+11Ch] [rbp+1Ch] BYREF
  CHAR ValueName[32]; // [rsp+540h] [rbp+440h] BYREF
  CHAR Buffer[1040]; // [rsp+560h] [rbp+460h] BYREF
  CHAR SubKey[1040]; // [rsp+970h] [rbp+870h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+D80h] [rbp+C80h] BYREF
  BYTE Data[1024]; // [rsp+1190h] [rbp+1090h] BYREF
  _BYTE v28[1024]; // [rsp+1590h] [rbp+1490h] BYREF

  v1 = a1;
  cbData = 1024;
  cchValueName = 20;
  Type = 1;
  if ( a1 == nullptr )
    return 898;
  sprintf(Buffer, "%s%s%s", a1, asc_1804DC18C, aLsprst7Dll_35);
  sprintf(MultiByteStr, "%s%s%s", v1, asc_1804DC1B4, aTmpprstDll_0);
  if ( (unsigned int)sub_1801BAF00(Buffer, 0) == -1 )
  {
    v3 = sub_1801493D0(Buffer, aW_24);
    if ( v3 == nullptr )
      return 898;
    fclose(v3);
  }
  if ( (unsigned int)sub_1801BAF00(MultiByteStr, 0) == -1 )
  {
    v4 = sub_1801493D0(MultiByteStr, aW_25);
    if ( v4 == nullptr )
      return 898;
    fclose(v4);
  }
  qword_180559D18 = 0;
  result = sub_1801B14A0(1, 1, 0, 0, 1, (__int64)&unk_180559D08, 0, 0, (__int64)&v15);
  if ( (_DWORD)result == 0 )
  {
    v5 = sub_1801F4F80(&v15, Buffer, MultiByteStr, 1);
    if ( v5 != 0 || (v5 = sub_1801F4F80(&v15, MultiByteStr, Buffer, 1)) != 0 )
    {
      sub_1801B2F90(&v15);
      return v5;
    }
    else
    {
      sub_1801494F0(MultiByteStr);
      v6 = (CHAR *)(&v22 - v1);
      strcpy(SubKey, "SOFTWARE\\Rainbow Technologies\\SentinelLM\\CurrentVersion\\Local");
      do
      {
        v7 = *v1++;
        v1[(_QWORD)v6 - 1] = v7;
      }
      while ( v7 != 0 );
      if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey) != 0 )
      {
        return 824;
      }
      else
      {
        sub_1801B6C80((__int64)v21);
        v8 = 0;
        do
        {
          v9 = Buffer[v8++];
          *((_BYTE *)&v21[38] + v8 + 3) = v9;
        }
        while ( v9 != 0 );
        result = sub_1801B8CD0((__int64)v21);
        if ( (_DWORD)result == 0 )
        {
          RegQueryInfoKeyA(
            hKey,
            nullptr,
            nullptr,
            nullptr,
            nullptr,
            nullptr,
            nullptr,
            &cValues,
            nullptr,
            nullptr,
            nullptr,
            nullptr);
          if ( cValues != 0 && (v10 = 0, (int)cValues > 0) )
          {
            while ( 1 )
            {
              cchValueName = 20;
              ValueName[0] = 0;
              RegEnumValueA(hKey, v10, ValueName, &cchValueName, nullptr, nullptr, nullptr, nullptr);
              if ( strcmp(ValueName, aFilepath_6) != 0 )
              {
                Data[0] = 0;
                cbData = 1024;
                RegQueryValueExA(hKey, ValueName, nullptr, &Type, Data, &cbData);
                v21[0] = atoi_0(ValueName);
                v11 = 0;
                do
                {
                  v12 = Buffer[v11++];
                  *((_BYTE *)&v21[38] + v11 + 3) = v12;
                }
                while ( v12 != 0 );
                memset(v28, 0, sizeof(v28));
                v13 = -1;
                while ( Data[++v13] != 0 )
                  ;
                sub_1801BBA30(Data, v28, (unsigned int)(v13 + 1), (unsigned int)dword_1804DC0D4, 0);
                if ( (unsigned int)sub_1801B9FB0((__int64)v21, (__int64)v28) == 0
                  && (unsigned int)sub_1801B8CD0((__int64)v21) != 0 )
                {
                  break;
                }
              }
              if ( (int)++v10 >= (int)cValues )
                goto LABEL_30;
            }
          }
          else
          {
LABEL_30:
            RegCloseKey(hKey);
          }
          return 0;
        }
      }
    }
  }
  return result;
}
