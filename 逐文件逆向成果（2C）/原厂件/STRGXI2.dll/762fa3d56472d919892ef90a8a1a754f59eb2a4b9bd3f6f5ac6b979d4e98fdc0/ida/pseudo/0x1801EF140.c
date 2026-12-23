__int64 __fastcall sub_1801EF140(char *lpMultiByteStr, signed int a2)
{
  __int64 v2; // rbp
  size_t v4; // r15
  unsigned int v5; // esi
  char *v6; // rax
  char *v7; // rdi
  DWORD pcbBuffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2;
  pcbBuffer = a2;
  v4 = a2 - 1;
  strncpy(lpMultiByteStr, aNoname_8, v4);
  lpMultiByteStr[pcbBuffer - 1] = 0;
  if ( GetUserNameA(lpMultiByteStr, &pcbBuffer) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 0xFFFFFFFE;
    strcpy(lpMultiByteStr, "NONAME");
  }
  v6 = (char *)sub_18019E280((unsigned int)(v2 + 1));
  v7 = v6;
  if ( v6 == nullptr )
    return 4294967294LL;
  sub_1801ACAE0(lpMultiByteStr, v6, v2 + 1);
  strncpy(lpMultiByteStr, v7, v4);
  lpMultiByteStr[v2 - 1] = 0;
  free(v7);
  return v5;
}
