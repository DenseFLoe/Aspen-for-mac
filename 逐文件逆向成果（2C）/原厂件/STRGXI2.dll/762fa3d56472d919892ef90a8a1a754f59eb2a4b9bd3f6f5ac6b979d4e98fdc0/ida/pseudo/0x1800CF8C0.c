__int64 __fastcall sub_1800CF8C0(_BYTE *a1, __int64 a2)
{
  int v2; // ebx
  int v5; // r13d
  int v7; // ebp
  int v8; // r14d
  int v9; // r15d
  int v10; // r12d
  int v11; // [rsp+70h] [rbp-78h]
  int v12; // [rsp+74h] [rbp-74h]
  int v13; // [rsp+78h] [rbp-70h]
  int v14; // [rsp+7Ch] [rbp-6Ch]
  char Source[32]; // [rsp+80h] [rbp-68h] BYREF

  v2 = 0;
  v5 = 0;
  v12 = 0;
  v14 = 0;
  v11 = 0;
  v13 = 0;
  if ( a2 == 0 )
    return 34;
  v7 = sub_1800B89D0(a1, 16);
  v8 = sub_1800B89D0(a1, 16);
  v9 = sub_1800B89D0(a1, 16);
  v10 = sub_1800B89D0(a1, 16);
  if ( *(_DWORD *)(a2 + 4324) != 0 )
  {
    v13 = sub_1800B89D0(a1, 16);
    v11 = sub_1800B89D0(a1, 16);
    v14 = sub_1800B89D0(a1, 16);
    v12 = sub_1800B89D0(a1, 16);
    v5 = sub_1800B89D0(a1, 16);
    v2 = sub_1800B89D0(a1, 16);
  }
  if ( *(_DWORD *)(a2 + 4324) != 0 )
    snprintf(
      Source,
      0x1Fu,
      "%02X-%02X-%02X-%02X,%02X-%02X-%02X-%02X-%02X-%02X",
      v7,
      v8,
      v9,
      v10,
      v13,
      v11,
      v14,
      v12,
      v5,
      v2);
  else
    snprintf(Source, 0x1Fu, "%d.%d.%d.%d", v7, v8, v9, v10);
  strncpy((char *)(a2 + 4064), Source, 0x20u);
  return 0;
}
