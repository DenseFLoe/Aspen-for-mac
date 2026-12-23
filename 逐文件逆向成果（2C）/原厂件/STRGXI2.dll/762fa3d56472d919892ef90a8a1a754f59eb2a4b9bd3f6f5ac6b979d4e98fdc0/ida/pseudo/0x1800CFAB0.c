__int64 __fastcall sub_1800CFAB0(_BYTE *a1, __int64 a2)
{
  int i; // ebx
  int v6; // ebp
  int v7; // r14d
  int v8; // r15d
  int v9; // r12d
  int v10; // r13d
  int v11; // eax
  char Source[32]; // [rsp+70h] [rbp-68h] BYREF

  if ( a2 == 0 )
    return 34;
  for ( i = 0; i < *(_DWORD *)(a2 + 2776); ++i )
  {
    v6 = sub_1800B89D0(a1, 16);
    v7 = sub_1800B89D0(a1, 16);
    v8 = sub_1800B89D0(a1, 16);
    v9 = sub_1800B89D0(a1, 16);
    if ( *(_DWORD *)(a2 + 4324) != 0
      && (v10 = sub_1800B89D0(a1, 16), v11 = sub_1800B89D0(a1, 16), *(_DWORD *)(a2 + 4324) != 0) )
    {
      snprintf(Source, 0x1Fu, "%02X-%02X-%02X-%02X,%02X-%02X-%02X-%02X-%02X-%02X", v6, v7, v8, v9, v10, v11, 0, 0, 0, 0);
    }
    else
    {
      snprintf(Source, 0x1Fu, "%d.%d.%d.%d", v6, v7, v8, v9);
    }
    strncpy((char *)(((__int64)i << 7) + a2 + 2780), Source, 0x80u);
  }
  return 0;
}
