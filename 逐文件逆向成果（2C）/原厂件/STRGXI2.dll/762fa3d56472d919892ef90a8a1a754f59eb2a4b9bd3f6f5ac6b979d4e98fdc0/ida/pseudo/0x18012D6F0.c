__int64 __fastcall sub_18012D6F0(_QWORD *a1, __int64 a2, const char *a3)
{
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD *v7; // rax

  while ( 1 )
  {
    v3 = a1;
    v4 = *a1;
    if ( v4 == 0 )
      break;
    a1 = (_QWORD *)(v4 + 5080);
  }
  v7 = sub_180025470(0x13E0u);
  *v3 = v7;
  if ( v7 == nullptr )
    return 3355447303LL;
  v7[635] = 0;
  *(_QWORD *)*v3 = a2;
  if ( a3 != nullptr )
    strncpy((char *)(*v3 + 8LL), a3, 0x63u);
  else
    *(_BYTE *)(*v3 + 8LL) = 0;
  return 0;
}
