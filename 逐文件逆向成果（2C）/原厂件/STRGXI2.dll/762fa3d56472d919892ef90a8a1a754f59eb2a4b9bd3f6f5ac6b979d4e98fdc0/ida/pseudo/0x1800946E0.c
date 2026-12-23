__int64 __fastcall sub_1800946E0(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v5; // rbx
  __int64 result; // rax
  char v10; // al
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v5 = a5;
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  v11 = 0;
  *v5 = 0;
  result = sub_180095F50(a1, &v11);
  if ( (_DWORD)result == 0 )
  {
    v10 = v11;
    if ( (v11 & 1) != 0 )
      *a2 = 1;
    if ( (v10 & 2) != 0 )
      *a3 = 1;
    if ( (v10 & 4) != 0 )
      *a4 = 1;
    if ( (v10 & 8) != 0 )
      *v5 = 1;
    return 0;
  }
  return result;
}
