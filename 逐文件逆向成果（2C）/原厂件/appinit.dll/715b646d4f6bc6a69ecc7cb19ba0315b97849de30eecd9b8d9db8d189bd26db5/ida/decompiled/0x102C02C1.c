char __acrt_uninitialize_lowio()
{
  unsigned int i; // esi

  for ( i = 0; i < 0x200; i += 4 )
  {
    if ( *(LPCRITICAL_SECTION *)((char *)&__pioinfo + i) != nullptr )
    {
      __acrt_lowio_destroy_handle_array(*(LPCRITICAL_SECTION *)((char *)&__pioinfo + i));
      *(LPCRITICAL_SECTION *)((char *)&__pioinfo + i) = nullptr;
    }
  }
  return 1;
}
