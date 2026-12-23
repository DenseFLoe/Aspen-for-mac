__int64 __fastcall sub_18003B320(__int64 a1, const char *a2)
{
  __int64 v4; // rbx

  if ( a2 == nullptr )
    return 0;
  v4 = sub_18003B6E0(a1, 0);
  if ( v4 != 0 )
    *(_QWORD *)(v4 + 48) = sub_180088B60("![CDATA[%s]]", a2);
  return v4;
}
