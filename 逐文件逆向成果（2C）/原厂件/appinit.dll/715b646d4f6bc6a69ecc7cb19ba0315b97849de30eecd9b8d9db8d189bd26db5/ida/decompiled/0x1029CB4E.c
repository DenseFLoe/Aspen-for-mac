void __stdcall __vcrt_freefls(void *Block)
{
  if ( Block != nullptr && Block != &__vcrt_startup_thread_ptd )
    free(Block);
}
