__int64 __fastcall sub_18003B440(__int64 a1, const char *a2)
{
  __int64 v4; // rbx

  if ( a2 == nullptr )
    return 0;
  v4 = sub_18003B6E0(a1, 2);
  if ( v4 != 0 )
    *(_QWORD *)(v4 + 48) = strdup(a2);
  return v4;
}
