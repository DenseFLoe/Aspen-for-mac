__int64 __userpurge sub_101F44E0@<xmm0>(int *this@<ecx>)
{
  int v1; // ecx
  int v2; // eax
  __int64 v4; // [esp+8h] [ebp-10h] BYREF

  v1 = *this;
  v4 = 0;
  v2 = (*(int (__stdcall **)(int, __int64 *))(*(_DWORD *)v1 + 36))(v1, &v4);
  if ( v2 < 0 )
    sub_101F2A30(v2);
  return v4;
}
