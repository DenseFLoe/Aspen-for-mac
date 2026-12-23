int sub_101EE560()
{
  char *v0; // eax

  v0 = (char *)sub_10200510(0x20u);
  dword_103D71D4 = 18;
  dword_103D71D8 = 31;
  strcpy(v0, "Preferences.config");
  dword_103D71C4 = v0;
  return atexit(sub_102D1E60);
}
