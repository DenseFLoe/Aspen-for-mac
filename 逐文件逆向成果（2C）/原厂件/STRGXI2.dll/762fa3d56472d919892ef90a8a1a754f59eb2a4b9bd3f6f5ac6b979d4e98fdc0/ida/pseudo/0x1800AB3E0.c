__int64 __fastcall sub_1800AB3E0(__int64 a1, __int64 a2)
{
  int i; // ebx
  int v6; // esi
  int v7; // ebp
  int v8; // r14d
  int v9; // r15d
  int v10; // r13d
  int v11; // eax
  char *v12; // rax
  char v13; // cl
  char Buffer[32]; // [rsp+60h] [rbp-68h] BYREF

  if ( a2 == 0 )
    return 34;
  for ( i = 0; i < *(_DWORD *)(a2 + 2272); ++i )
  {
    v6 = sub_1800B89D0(a1, 16);
    v7 = sub_1800B89D0(a1, 16);
    v8 = sub_1800B89D0(a1, 16);
    v9 = sub_1800B89D0(a1, 16);
    if ( *(_DWORD *)(a2 + 3696) != 0
      && (v10 = sub_1800B89D0(a1, 16), v11 = sub_1800B89D0(a1, 16), *(_DWORD *)(a2 + 3696) != 0) )
    {
      sprintf(Buffer, "%02X-%02X-%02X-%02X,%02X-%02X-%02X-%02X-%02X-%02X", v6, v7, v8, v9, v10, v11, 0, 0, 0, 0);
    }
    else
    {
      sprintf(Buffer, "%d.%d.%d.%d", v6, v7, v8, v9);
    }
    v12 = Buffer;
    do
    {
      v13 = *v12++;
      v12[((__int64)i << 7) - (_QWORD)Buffer + 2275 + a2] = v13;
    }
    while ( v13 != 0 );
  }
  return 0;
}
