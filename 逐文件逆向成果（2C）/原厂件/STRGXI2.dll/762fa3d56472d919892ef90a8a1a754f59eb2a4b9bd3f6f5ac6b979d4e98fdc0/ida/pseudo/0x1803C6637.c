__int64 __fastcall wsetlocale$fin$2(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 96);
  *(_DWORD *)(result + 200) &= ~0x10u;
  return result;
}
