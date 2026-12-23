int __thiscall sub_10206EE0(LPSTR *this, CHAR *a2)
{
  int result; // eax
  int v4; // eax
  int v5; // ecx
  CHAR v6[4096]; // [esp+8h] [ebp-1004h] BYREF

  if ( *a2 != 61 )
    return 0;
  result = sub_102057E0(this, a2);
  if ( result >= 0 )
  {
    sub_10206F60(this);
    result = sub_102057E0(this, v6);
    if ( result >= 0 )
    {
      v4 = sub_102057E0(this, a2);
      v5 = 0;
      if ( v4 < 0 )
        return v4;
      return v5;
    }
  }
  return result;
}
