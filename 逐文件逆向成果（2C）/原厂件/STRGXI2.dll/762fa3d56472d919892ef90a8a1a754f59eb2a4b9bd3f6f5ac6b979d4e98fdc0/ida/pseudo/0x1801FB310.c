__int64 __fastcall sub_1801FB310(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax

  if ( a3 == 0 || *(_QWORD *)a3 == 0 )
    return 3501;
  *(_DWORD *)(a3 + 40) = 1;
  result = sub_1801FB0E0(a1, a2, (_QWORD *)a3, a4);
  *(_DWORD *)(a3 + 40) = 3 - ((_DWORD)result != 0);
  return result;
}
