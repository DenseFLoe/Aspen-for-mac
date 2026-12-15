! Windows x64. The fourth slot is inferred as storage capacity.
! Nonaliasing arrays. Each nonempty group has a prefix, one skipped
! slot and a suffix. Only suffix indices must be valid (1 through n).
subroutine mc24ad(n, index, value, capacity, width, prefix, work)
  implicit none
  integer, parameter :: ik = selected_int_kind(18), dp = kind(1.0d0)
  integer(ik), intent(in) :: n, capacity
  integer(ik), intent(in) :: index(*), width(*), prefix(*)
  real(dp), intent(in) :: value(*)
  real(dp), intent(out) :: work(*)
  integer(ik) :: group, first, last, stop_at, k, row
  real(dp) :: total, largest_sum, peak

  largest_sum = 0.0_dp
  peak = 0.0_dp
  do k = 1_ik, n
    work(k) = 0.0_dp
  end do
  first = 1_ik
  do group = 1_ik, n
    if (width(group) == 0_ik) cycle
    last = width(group) + first - 1_ik
    if (prefix(group) /= 0_ik) then
      stop_at = first + prefix(group) - 1_ik
      ! Fast optimization can regroup additions in this reduction.
      total = 0.0_dp
      do k = first, stop_at
        total = real(real(total) + real(abs(value(k))), dp)
      end do
      largest_sum = max(largest_sum, total)
      first = stop_at + 1_ik
    end if
    ! Skip the intervening slot even when the prefix is empty.
    first = first + 1_ik
    suffix: block
      if (first > last) exit suffix
      do k = first, last
        row = index(k)
        work(row) = max(abs(value(k)), work(row))
      end do
    end block suffix
    first = last + 1_ik
  end do

  do k = 1_ik, n
    peak = max(peak, work(k))
  end do
  ! The caller supplies at least one slot even for nonpositive n.
  ! Slot one originally participated in the peak reduction.
  work(1_ik) = largest_sum * peak
end subroutine mc24ad
