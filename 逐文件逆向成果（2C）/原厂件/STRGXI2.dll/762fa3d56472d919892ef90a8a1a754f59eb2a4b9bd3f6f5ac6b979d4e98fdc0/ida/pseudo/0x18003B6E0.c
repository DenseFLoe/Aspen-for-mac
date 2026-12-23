_DWORD *__fastcall sub_18003B6E0(__int64 a1, int a2)
{
  _DWORD *result; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rax

  result = calloc(1u, 0x58u);
  v5 = result;
  if ( result != nullptr )
  {
    *result = a2;
    result[18] = 1;
    if ( a1 != 0 )
    {
      if ( *((_QWORD *)result + 3) != 0 )
        sub_18003B650(result);
      *((_QWORD *)v5 + 3) = a1;
      *((_QWORD *)v5 + 2) = *(_QWORD *)(a1 + 40);
      v6 = *(_QWORD *)(a1 + 40);
      if ( v6 != 0 )
        *(_QWORD *)(v6 + 8) = v5;
      else
        *(_QWORD *)(a1 + 32) = v5;
      *(_QWORD *)(a1 + 40) = v5;
    }
    return v5;
  }
  return result;
}
