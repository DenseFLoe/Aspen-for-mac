__int64 __fastcall sub_1801FB0E0(__int64 a1, __int64 a2, _QWORD *a3, unsigned int a4)
{
  int v8; // eax
  size_t v9; // rbp
  __int64 result; // rax
  _BYTE v11[256]; // [rsp+40h] [rbp-138h] BYREF

  if ( a1 == 0 || a2 == 0 || a3 == nullptr || *a3 == 0 )
    return 3501;
  v8 = sub_180206EC0(*(unsigned int *)(*a3 + 8LL));
  v9 = v8;
  if ( v8 <= 0 )
    return 3501;
  memset(v11, 0, sizeof(v11));
  if ( (int)a4 <= 3604 )
  {
    switch ( a4 )
    {
      case 0u:
        return 0;
      case 0xE13u:
        result = sub_180204F60(*(char **)a1, a2 + 24, 16, *(_DWORD *)(*a3 + 8LL));
        goto LABEL_12;
      case 0xE14u:
LABEL_19:
        result = sub_180204F60(*(char **)a2, a1 + 24, 16, *(_DWORD *)(*a3 + 8LL));
LABEL_12:
        a4 = result;
        if ( (_DWORD)result != 0 )
          return result;
        return a4;
      default:
        return a4;
    }
  }
  switch ( a4 )
  {
    case 0xE15u:
      memmove(v11, (const void *)(a2 + 104), v9);
      return (unsigned int)sub_180207280(*a3, *(_QWORD *)(a2 + 8), *(_QWORD *)(a2 + 16), v11);
    case 0xE16u:
      memmove(v11, (const void *)(a1 + 104), v9);
      result = sub_180207280(*a3, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), v11);
      if ( (_DWORD)result == 0 )
        return sub_180204F60(*(char **)a1, a2 + 24, 16, *(_DWORD *)(*a3 + 8LL));
      break;
    case 0xE17u:
      memmove(v11, (const void *)(a2 + 104), v9);
      result = sub_180207280(*a3, *(_QWORD *)(a2 + 8), *(_QWORD *)(a2 + 16), v11);
      if ( (_DWORD)result == 0 )
        goto LABEL_19;
      break;
    default:
      return a4;
  }
  return result;
}
