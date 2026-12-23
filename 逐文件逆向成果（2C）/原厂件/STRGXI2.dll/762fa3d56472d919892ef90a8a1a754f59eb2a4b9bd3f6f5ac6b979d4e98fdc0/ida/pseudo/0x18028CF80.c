void __fastcall Concurrency::cancellation_token_source::~cancellation_token_source(
        Concurrency::cancellation_token_source *this)
{
  if ( *(_QWORD *)this != 0 )
    sub_18028C800(*(_QWORD *)this);
}
