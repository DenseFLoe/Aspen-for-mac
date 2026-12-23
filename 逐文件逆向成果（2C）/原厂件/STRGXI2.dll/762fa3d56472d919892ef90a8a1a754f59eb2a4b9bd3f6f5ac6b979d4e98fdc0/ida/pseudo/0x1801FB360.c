__int64 __fastcall sub_1801FB360(_QWORD *a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  _QWORD v11[32]; // [rsp+20h] [rbp-138h] BYREF

  if ( a1 == nullptr || a1[5] == 0 || a2 == 0 )
    return 3501;
  sub_180203FB0(v11, 256);
  result = sub_180207160(a2, a1[1], a1[2], v11);
  if ( (_DWORD)result == 0 || (_DWORD)result == 3531 )
  {
    result = sub_180204760(a1 + 5, a2, a1 + 13, 1);
    if ( (_DWORD)result == 0 )
    {
      sub_180204710(a1 + 5);
      if ( a3 != nullptr )
      {
        v7 = 0;
        *a3 = 0;
        do
        {
          if ( v7 >= 4 )
            break;
          v8 = sub_1801FAC50(*(unsigned int *)(a2 + 8), (__int64)(a1 + 13), (__int64)v11);
          ++v7;
          *a3 = v8;
        }
        while ( v8 == 0 );
      }
      v9 = *(unsigned int *)(a2 + 8);
      qmemcpy(&v11[16], v11, 128);
      v10 = sub_180206EC0(v9);
      memmove(v11, a1 + 13, v10);
      return sub_180207210(a2, a1[1], a1[2], v11);
    }
  }
  return result;
}
