__int64 sub_18012D330()
{
  FILE *v0; // rax
  FILE *v1; // rbx
  unsigned int v2; // edi
  int v3; // esi
  FILE *v4; // rax
  FILE *v5; // rbx
  BYTE Data[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v8; // [rsp+54h] [rbp-ACh] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-A0h] BYREF
  DWORD dwDisposition; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD Type; // [rsp+68h] [rbp-98h] BYREF
  char Buffer[112]; // [rsp+70h] [rbp-90h] BYREF
  CHAR ValueName[256]; // [rsp+E0h] [rbp-20h] BYREF

  v8 = 0;
  Type = 0;
  cbData = 4;
  dwDisposition = 0;
  *(_DWORD *)Data = 0;
  memset(Buffer, 0, 0x64u);
  v0 = sub_180031CA0(aSlmlogLib, aR_13);
  v1 = v0;
  if ( v0 != nullptr )
  {
    sscanf_0((const char *const)v0, "%d", &v8);
    fclose(v1);
  }
  else
  {
    sub_180025630(4u, off_1804B0000[0], 264, (const char *)0x53);
  }
  memset(ValueName, 0, sizeof(ValueName));
  sprintf(ValueName, "%s", aSeqnumber);
  RegCreateKeyExA(HKEY_LOCAL_MACHINE, aSoftwareRainbo_8, 0, nullptr, 0, 0xF003Fu, nullptr, &hKey, &dwDisposition);
  if ( RegQueryValueExA(hKey, ValueName, nullptr, &Type, Data, &cbData) != 0 )
    RegSetValueExA(hKey, ValueName, 0, 4u, Data, 4u);
  v2 = *(_DWORD *)Data;
  v3 = ++*(_DWORD *)Data;
  RegSetValueExA(hKey, ValueName, 0, 4u, Data, 4u);
  RegCloseKey(hKey);
  v4 = sub_180031CA0(aSlmlogLib_0, aW_44);
  v5 = v4;
  if ( v2 == v8 )
  {
    if ( v4 != nullptr )
    {
      snprintf(Buffer, 0x63u, "%d\r\n", v8 + 1);
      fprintf(v5, "%s", Buffer);
      goto LABEL_11;
    }
  }
  else if ( v4 != nullptr )
  {
    snprintf(Buffer, 0x63u, "%d\r\n", v3);
    fprintf(v5, "%s", Buffer);
LABEL_11:
    fclose(v5);
  }
  SetFileAttributesA(aSlmlogLib_1, 2u);
  return v2;
}
