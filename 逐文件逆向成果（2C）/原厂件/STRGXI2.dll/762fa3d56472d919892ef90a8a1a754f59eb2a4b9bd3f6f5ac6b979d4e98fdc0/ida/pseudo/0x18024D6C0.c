__int64 __fastcall sub_18024D6C0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 != 0 )
  {
    SysFreeString(*(BSTR *)a1);
    *(_QWORD *)a1 = 0;
  }
  result = a1;
  if ( *(_QWORD *)(a1 + 8) != 0 )
  {
    j_j_free(*(void **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0;
    return a1;
  }
  return result;
}
