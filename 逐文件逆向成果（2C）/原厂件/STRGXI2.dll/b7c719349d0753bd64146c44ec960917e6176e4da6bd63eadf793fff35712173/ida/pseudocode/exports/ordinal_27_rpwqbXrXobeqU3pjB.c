/* rpwqbXrXobeqU3pjB @ 0x101F7CA0 (RVA 0x1F7CA0); rpwqbXrXobeqU3pjB; IDA Hex-Rays 9.5 */
char __cdecl rpwqbXrXobeqU3pjB(char a1)
{
  int v2; // [esp+0h] [ebp-14h] BYREF
  int v3; // [esp+4h] [ebp-10h]
  int v4; // [esp+8h] [ebp-Ch]
  int v5; // [esp+Ch] [ebp-8h] BYREF
  char v6; // [esp+13h] [ebp-1h]

  v6 = 0;
  if ( ppv != nullptr )
  {
    v5 = 0;
    v3 = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFD6C, &v5);
    if ( v3 >= 0 && v5 != 0 )
    {
      v4 = 7;
      if ( a1 != 0 )
        v4 |= 8u;
      v2 = 0;
      v3 = (*(int (__stdcall **)(int, int, int *))(*(_DWORD *)v5 + 52))(v5, v4, &v2);
      if ( v3 >= 0 && v2 == v4 )
        v6 = 1;
      (*(void (__thiscall **)(int, int))(*(_DWORD *)v5 + 8))(v5, v5);
    }
  }
  return v6;
}
