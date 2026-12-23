__int64 __fastcall sub_180121350(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  int v5; // r8d
  int v6; // r8d
  __int64 result; // rax
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // r8d

  while ( 1 )
  {
    v3 = a2;
    v4 = a1;
    v5 = a3 - 1;
    if ( v5 == 0 )
      break;
    v6 = v5 - 1;
    if ( v6 == 0 )
      return (unsigned int)(*(_DWORD *)(a2 + 28) - *(_DWORD *)(a1 + 28));
    if ( v6 != 1 )
      return 0;
    result = sub_180121350(a1, a2, 2);
    if ( (_DWORD)result != 0 )
      return result;
    a3 = 1;
    a2 = v3;
    a1 = v4;
  }
  v8 = *(_DWORD *)(a2 + 20);
  v9 = *(_DWORD *)(a1 + 20);
  v10 = (v9 >> 1) - (v8 >> 1);
  if ( v9 >> 1 == v8 >> 1 )
  {
    v11 = (v9 & 1) - (v8 & 1);
    if ( v11 != 0 )
      return v11;
    v12 = *(_DWORD *)(v4 + 24);
    v13 = *(_DWORD *)(v3 + 24);
    v10 = (v12 >> 1) - (v13 >> 1);
    if ( v10 == 0 )
      return (v12 & 1) - (v13 & 1);
  }
  return v10;
}
