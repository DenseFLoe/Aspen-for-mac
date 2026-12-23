__int64 __fastcall sub_18003B380(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_18003B6E0(a1, 5);
  if ( result != 0 )
  {
    *(_QWORD *)(result + 48) = a2;
    *(_QWORD *)(result + 56) = a3;
  }
  return result;
}
