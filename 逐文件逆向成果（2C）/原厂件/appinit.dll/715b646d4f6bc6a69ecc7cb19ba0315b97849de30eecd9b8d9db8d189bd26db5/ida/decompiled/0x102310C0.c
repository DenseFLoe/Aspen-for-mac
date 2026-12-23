void __thiscall sub_102310C0(struct _RTL_CRITICAL_SECTION *this)
{
  int v2; // [esp+4h] [ebp-8h]
  char v3; // [esp+Bh] [ebp-1h]

  v2 = 0;
  v3 = 0;
  while ( v2 < 30000 )
  {
    if ( TryEnterCriticalSection(this) )
    {
      v3 = 1;
      break;
    }
    Sleep(2u);
    ++v2;
  }
  if ( v3 == 0 )
    EnterCriticalSection(this);
}
