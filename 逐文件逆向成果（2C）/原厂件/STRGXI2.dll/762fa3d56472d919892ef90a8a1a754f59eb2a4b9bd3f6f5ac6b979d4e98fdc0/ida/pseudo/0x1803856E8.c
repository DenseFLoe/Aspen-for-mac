uintptr_t init_pointers()
{
  PVOID v0; // rbx

  v0 = EncodePointer(nullptr);
  sub_1803851BC(v0);
  sub_180388904(v0);
  sub_18038839C(v0);
  initp_misc_winsig(v0);
  initp_eh_hooks();
  sub_180397894(v0);
  return _crtLoadWinApiPointers();
}
