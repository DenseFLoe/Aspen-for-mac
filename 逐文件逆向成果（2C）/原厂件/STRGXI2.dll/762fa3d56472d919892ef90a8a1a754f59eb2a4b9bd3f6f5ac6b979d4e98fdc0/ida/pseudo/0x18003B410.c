__int64 __fastcall sub_18003B410(__int64 a1, int a2)
{
  __int64 result; // rax

  result = sub_18003B6E0(a1, 1);
  if ( result != 0 )
    *(_DWORD *)(result + 48) = a2;
  return result;
}
