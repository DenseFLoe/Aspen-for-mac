__int32 __cdecl to_abstract_control(enum __acrt_fenv_machine_x87_control a1)
{
  int v1; // esi
  __int32 v2; // eax
  int v4; // [esp+Ch] [ebp-4h]

  v4 = 4096;
  v1 = 0;
  if ( (a1 & 0x300) != 0 )
  {
    if ( (a1 & 0x300) != 0x200 )
      v4 = 0;
  }
  else
  {
    v4 = 0x2000;
  }
  v2 = a1 & 0xC00;
  if ( (a1 & 0xC00) != 0 )
  {
    switch ( v2 )
    {
      case 1024:
        v1 = 256;
        break;
      case 2048:
        v1 = 512;
        break;
      case 3072:
        v1 = 768;
        break;
      default:
        break;
    }
  }
  return v4
       | v1
       | (4 * (a1 & 0x1000))
       | ((a1 & 0x20) != 0)
       | (16 * (a1 & 1))
       | (4 * ((a1 & 8) != 0))
       | (8 * ((a1 & 4) != 0))
       | (32 * ((a1 & 2) != 0))
       | (2 * ((a1 & 0x10) != 0));
}
