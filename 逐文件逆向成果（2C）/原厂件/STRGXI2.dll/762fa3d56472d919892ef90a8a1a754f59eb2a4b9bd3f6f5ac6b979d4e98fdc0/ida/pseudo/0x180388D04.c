__int64 _updatetlocinfo()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  __int64 v2; // rbx

  v0 = getptd();
  v1 = v0;
  if ( (dword_1804D7BF8 & *(_DWORD *)(v0 + 200)) != 0 && *(_QWORD *)(v0 + 192) != 0 )
  {
    v2 = *(_QWORD *)(getptd() + 192);
  }
  else
  {
    lock(12);
    v2 = updatetlocinfoEx_nolock(v1 + 192, off_1804D7A80);
    unlock(12);
  }
  if ( v2 == 0 )
    amsg_exit(0x20u);
  return v2;
}
