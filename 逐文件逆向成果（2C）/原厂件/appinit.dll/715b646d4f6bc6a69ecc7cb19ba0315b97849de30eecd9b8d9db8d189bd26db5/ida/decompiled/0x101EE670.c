int sub_101EE670()
{
  char *v0; // eax

  v0 = (char *)sub_10200510(0x20u);
  dword_103D71A4 = 30;
  dword_103D71A8 = 31;
  strcpy(v0, "Software\\AspenTech\\SLM\\SLMInfo");
  lpSubKey = v0;
  return atexit(sub_102D1FE0);
}
