void __fastcall sub_18018FA30(const char *a1, const char *a2, __int64 a3)
{
  DWORD v3; // r14d
  DWORD v4; // ebx
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  unsigned __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  char *v18; // r15
  __int64 v19; // rdx
  unsigned int v20; // eax
  int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // edi
  int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  DWORD cbData; // [rsp+30h] [rbp-59h] BYREF
  int v32; // [rsp+38h] [rbp-51h] BYREF
  int v33; // [rsp+3Ch] [rbp-4Dh]
  int v34; // [rsp+40h] [rbp-49h]
  int v35; // [rsp+44h] [rbp-45h]
  DWORD Type; // [rsp+48h] [rbp-41h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-39h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-31h] BYREF
  char v39; // [rsp+60h] [rbp-29h]
  char Source[8]; // [rsp+68h] [rbp-21h] BYREF
  __int16 v41; // [rsp+70h] [rbp-19h]
  CHAR ValueName[16]; // [rsp+78h] [rbp-11h] BYREF
  CHAR SubKey[16]; // [rsp+88h] [rbp-1h] BYREF
  char Destination[8]; // [rsp+98h] [rbp+Fh] BYREF
  int v45; // [rsp+A0h] [rbp+17h]
  char v46; // [rsp+A4h] [rbp+1Bh]

  if ( a1 != nullptr )
  {
    v3 = 0;
    v4 = 8;
    Type = 0;
    cbData = 8;
    if ( a2 != nullptr && a3 != 0 )
    {
      v8 = 1;
      SubKey[14] = 0;
      ValueName[14] = 0;
      *(_QWORD *)Destination = 0;
      v45 = 0;
      v46 = 0;
      *(_QWORD *)Source = 0;
      v41 = 0;
      *(_QWORD *)Data = 0;
      v39 = 0;
      SubKey[13] = 0;
      ValueName[13] = 0;
      v32 = 775727657;
      v33 = 275727691;
      v34 = 981125346;
      v35 = 723686461;
      strcpy(SubKey, "system\\setup");
      strcpy(ValueName, "SystemPrefix");
      if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey) != 0 )
      {
        *(_DWORD *)Data = 5083;
        *(_DWORD *)&Data[4] = -1740865536;
        cbData = 8;
      }
      else
      {
        if ( RegQueryValueExA(hKey, ValueName, nullptr, &Type, Data, &cbData) != 0 )
        {
          *(_DWORD *)Data = 5083;
          *(_DWORD *)&Data[4] = -1740865536;
          cbData = 8;
        }
        RegCloseKey(hKey);
        v4 = cbData;
      }
      if ( v4 != 0 )
      {
        v11 = 0;
        v12 = v4;
        v3 = v4;
        do
        {
          v9 = Data[v11] / 0x24u;
          v10 = Data[v11] % 0x24u;
          Source[v11] = Data[v11] % 0x24u;
          if ( (unsigned __int8)v10 <= 0x19u )
            LOBYTE(v10) = v10 + 97;
          else
            LOBYTE(v10) = v10 + 22;
          Source[v11++] = v10;
          --v12;
        }
        while ( v12 != 0 );
      }
      v13 = v3;
      if ( v3 >= 0xAuLL )
        _report_rangecheckfailure(v10, v9);
      v14 = -1;
      Source[v13] = 0;
      v15 = -1;
      do
        ++v15;
      while ( a2[v15] != 0 );
      v16 = -1;
      do
        ++v16;
      while ( a1[v16] != 0 );
      v17 = (unsigned int)v15 + (_DWORD)v16 + v4;
      v18 = (char *)sub_18019E2B0((unsigned int)(v17 + 1), 1u);
      if ( v18 != nullptr )
      {
        snprintf(v18, (unsigned int)v17, "%s%s%s", a1, a2, Source);
        v18[v17] = 0;
        v19 = -1;
        do
          ++v19;
        while ( v18[v19] != 0 );
        v20 = sub_180190500(v18, v19, 0);
        v21 = 4 * v20;
        v22 = sub_18018FF70(v20);
        v23 = v22 ^ v21;
        v24 = v22;
        v32 = v22;
        v25 = sub_1801901D0(v23);
        v26 = v24 ^ (4 * v23);
        v33 = v25;
        v34 = sub_1801900A0(v26);
        v35 = sub_180190270(v24 ^ (4 * v26));
        strncpy(Destination, (const char *)a3, 0xCu);
        v27 = -1;
        do
          ++v27;
        while ( Destination[v27] != 0 );
        sub_180190420(Destination, &v32);
        *(_QWORD *)Source = 0;
        v41 = 0;
        free(v18);
        v28 = 26 * ((unsigned __int8)Destination[0] / 0x1Au);
        v29 = (unsigned __int8)Destination[0] % 0x1Au;
        LOBYTE(v29) = Destination[0] % 0x1Au + 97;
        Source[0] = v29;
        do
          ++v14;
        while ( *(_BYTE *)(a3 + v14) != 0 );
        if ( v14 > 1 )
        {
          do
          {
            if ( v8 >= 9 )
              break;
            v30 = v8;
            v28 = (unsigned __int8)Destination[v8] / 0x24u;
            v29 = (unsigned __int8)Destination[v8] % 0x24u;
            Source[v8] = (unsigned __int8)Destination[v8] % 0x24u;
            LOBYTE(v29) = (unsigned __int8)v29 <= 0x19u ? v29 + 97 : (unsigned __int8)v29 + 22;
            ++v8;
            Source[v30] = v29;
          }
          while ( v8 < v14 );
        }
        if ( v8 >= 0xAuLL )
          _report_rangecheckfailure(v29, v28);
        Source[v8] = 0;
        strncpy((char *)a3, Source, 9u);
        *(_BYTE *)(a3 + 9) = 0;
      }
    }
  }
}
