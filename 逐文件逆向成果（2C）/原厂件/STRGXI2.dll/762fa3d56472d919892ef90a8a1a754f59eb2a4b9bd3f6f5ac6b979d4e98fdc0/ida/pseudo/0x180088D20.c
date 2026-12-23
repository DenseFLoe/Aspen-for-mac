unsigned __int8 *__fastcall sub_180088D20(__int64 a1, __int64 a2)
{
  int v3; // r9d
  unsigned __int8 **v4; // r10
  unsigned __int8 *v5; // rax
  int v6; // ecx
  int v7; // edx

  if ( a1 == 0 )
    return nullptr;
  if ( *(_DWORD *)a1 != 0 )
    return nullptr;
  if ( a2 == 0 )
    return nullptr;
  v3 = *(_DWORD *)(a1 + 56);
  v4 = *(unsigned __int8 ***)(a1 + 64);
  if ( v3 <= 0 )
    return nullptr;
  while ( 1 )
  {
    v5 = *v4;
    do
    {
      v6 = v5[a2 - (_QWORD)*v4];
      v7 = *v5 - v6;
      if ( v7 != 0 )
        break;
      ++v5;
    }
    while ( v6 != 0 );
    if ( v7 == 0 )
      break;
    --v3;
    v4 += 2;
    if ( v3 <= 0 )
      return nullptr;
  }
  return v4[1];
}
