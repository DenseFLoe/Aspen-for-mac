void __stdcall cJSON_Delete(void **Block)
{
  void **v1; // esi
  void **v2; // edi

  v1 = Block;
  if ( Block != nullptr )
  {
    do
    {
      v2 = (void **)*v1;
      if ( ((unsigned int)v1[3] & 0x100) == 0 )
      {
        if ( v1[2] != nullptr )
          cJSON_Delete(v1[2]);
        if ( ((unsigned int)v1[3] & 0x100) == 0 && v1[4] != nullptr )
          off_103E88F4(v1[4]);
      }
      if ( ((unsigned int)v1[3] & 0x200) == 0 && v1[8] != nullptr )
        off_103E88F4(v1[8]);
      off_103E88F4(v1);
      v1 = v2;
    }
    while ( v2 != nullptr );
  }
}
