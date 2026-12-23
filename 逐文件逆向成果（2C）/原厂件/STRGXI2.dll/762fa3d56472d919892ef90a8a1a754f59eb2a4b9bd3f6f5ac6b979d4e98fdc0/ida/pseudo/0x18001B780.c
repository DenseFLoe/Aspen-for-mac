_BOOL8 sub_18001B780()
{
  _BYTE *v0; // rax
  void *v1; // rbx
  BOOL v2; // edi

  v0 = (_BYTE *)sub_180027CF0(aLsforcehost_0);
  v1 = v0;
  v2 = v0 != nullptr && *v0 != 0 || sub_180008AB0() != 0;
  if ( v1 != nullptr )
    free(v1);
  return v2;
}
