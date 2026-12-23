__int64 __fastcall sub_18003B4C0(__int64 a1, int a2, const char *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx

  if ( a3 == nullptr )
    return 0;
  v6 = sub_18003B6E0(a1, 4);
  v7 = v6;
  if ( v6 != 0 )
  {
    *(_DWORD *)(v6 + 48) = a2;
    *(_QWORD *)(v6 + 56) = strdup(a3);
  }
  return v7;
}
