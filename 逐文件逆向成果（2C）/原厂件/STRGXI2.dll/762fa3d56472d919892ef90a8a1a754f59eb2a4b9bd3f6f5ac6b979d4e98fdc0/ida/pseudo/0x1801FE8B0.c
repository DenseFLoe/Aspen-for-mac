__int64 __fastcall sub_1801FE8B0(unsigned int a1, const char *a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  const char *v7; // rsi
  __int64 result; // rax
  const char *v10; // rbx
  unsigned int v11; // eax
  char *v12; // rax
  char Buffer[16]; // [rsp+20h] [rbp-58h] BYREF

  v4 = 0;
  v7 = a2;
  if ( a2 == nullptr )
    return 30;
  v10 = a2;
  v11 = sub_180217910(*(unsigned int *)(a3 + 4756));
  *(_DWORD *)(a3 + 2468) = sub_180219300(v11);
  while ( 1 )
  {
    v12 = strchr(v10, a4);
    v10 = v12;
    if ( v12 != nullptr )
    {
      *v12 = 0;
      v10 = v12 + 1;
    }
    result = sub_180213E50(a1, a3, v7, v4++);
    v7 = v10;
    if ( v10 == nullptr )
      break;
    if ( (_DWORD)result != 0 )
      return result;
  }
  if ( (_DWORD)result == 0 )
  {
    snprintf(Buffer, 9u, "%d", v4);
    Buffer[9] = 0;
    return sub_18020E2A0(a1, a3, Buffer);
  }
  return result;
}
