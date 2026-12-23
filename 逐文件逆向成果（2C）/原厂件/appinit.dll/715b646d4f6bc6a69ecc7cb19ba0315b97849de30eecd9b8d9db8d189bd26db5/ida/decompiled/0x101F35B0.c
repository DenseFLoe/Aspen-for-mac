void *__thiscall sub_101F35B0(void *this)
{
  int *v3; // [esp+8h] [ebp-10h] BYREF
  int v4; // [esp+14h] [ebp-4h]

  v3 = &dword_1053F37C;
  _InterlockedIncrement(&dword_1053F37C);
  v4 = 0;
  if ( dword_1053F378 != 0 )
  {
    sub_101F3650(this, &dword_1053F378);
    _InterlockedDecrement(&dword_1053F37C);
  }
  else
  {
    v4 = -1;
    _InterlockedDecrement(&dword_1053F37C);
    v3 = (int *)sub_101F3700;
    sub_101F3720(this, &v3);
  }
  return this;
}
