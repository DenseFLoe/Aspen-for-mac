// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall `<lambda_32aa245da1b5b882fa96db788295c8b2>::operator()`(int this)
{
  __crt_strtox::c_string_character_source<char>::unget(
    *(__crt_strtox::c_string_character_source<char> **)this,
    **(_BYTE **)(this + 4));
  **(_BYTE **)(this + 4) = 0;
  **(_DWORD **)this = **(_DWORD **)(this + 8);
  return 1;
}
