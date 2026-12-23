__int64 __fastcall sub_1800C4990(int a1, const char *a2, const char *a3, __int64 a4, __int64 a5, char *Destination)
{
  int v7; // esi
  char *v10; // r8
  int v11; // eax
  int v12; // ecx
  char *v14; // rax
  int v15; // ecx
  int v16; // edx
  unsigned __int8 *v17; // rax
  BOOL v18; // edi
  int v19; // edx
  int v20; // r8d
  char *v21; // rax
  char *v22; // rdi
  char *v23; // rax
  char *v24; // rdi
  const char *v25; // rdx
  char Buffer[16]; // [rsp+30h] [rbp-D8h] BYREF
  char v27[64]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v28[64]; // [rsp+80h] [rbp-88h] BYREF

  v7 = 0;
  if ( strcmp(a2, aLm70) != 0 )
  {
    v10 = (char *)(aLm83 - a2);
    do
    {
      v11 = (unsigned __int8)v10[(_QWORD)a2];
      v12 = *(unsigned __int8 *)a2 - v11;
      if ( v12 != 0 )
        break;
      ++a2;
    }
    while ( v11 != 0 );
    if ( v12 != 0 )
    {
      strncpy(Destination, aDiffLibVer, 0x1D4Bu);
      Destination[7499] = 0;
      return 2;
    }
  }
  strncpy(v27, a3, 0x3Fu);
  v14 = v27;
  v27[63] = 0;
  do
  {
    v15 = (unsigned __int8)v14[a011_12 - v27];
    v16 = (unsigned __int8)*v14 - v15;
    if ( v16 != 0 )
      break;
    ++v14;
  }
  while ( v15 != 0 );
  v17 = (unsigned __int8 *)a4;
  v18 = v16 == 0;
  do
  {
    v19 = (unsigned __int8)aOil_4[(_QWORD)v17 - a4];
    v20 = *v17 - v19;
    if ( v20 != 0 )
      break;
    ++v17;
  }
  while ( v19 != 0 );
  if ( v20 == 0 )
    v7 = 1;
  if ( (unsigned int)sub_180026F30(a5, v28, 64) == -1 )
  {
    strncpy(Destination, aInvalidFileNam, 0x1D4Bu);
    Destination[7499] = 0;
    return 2;
  }
  if ( !v18 )
  {
    if ( v7 == 1 )
    {
      if ( a1 < 0 )
        goto LABEL_25;
    }
    else if ( a1 < 0 )
    {
      goto LABEL_25;
    }
LABEL_19:
    snprintf(Buffer, 0xBu, "%d", a1);
    Buffer[11] = 0;
    v21 = sub_180035770(asc_1804A6304, 4, (__int64)a3, a4);
    v22 = v21;
    if ( v21 != nullptr )
    {
      strncpy(Destination, v21, 0x1D4Bu);
      Destination[7499] = 0;
      free(v22);
      return 0;
    }
    else
    {
      strncpy(Destination, aInternalError_31, 0x1D4Bu);
      Destination[7499] = 0;
      return 1;
    }
  }
  if ( v7 == 1 )
    goto LABEL_19;
LABEL_25:
  v23 = sub_180035770(asc_1804A62BC, 3, (__int64)a3, (__int64)aError_117);
  v24 = v23;
  v25 = aInternalError_32;
  if ( v23 != nullptr )
    v25 = v23;
  strncpy(Destination, v25, 0x1D4Bu);
  Destination[7499] = 0;
  sub_180025630(4u, off_1804A67F8[0], 1009, (const char *)0xB, aNotSupported_12);
  if ( v24 != nullptr )
    free(v24);
  return 1;
}
