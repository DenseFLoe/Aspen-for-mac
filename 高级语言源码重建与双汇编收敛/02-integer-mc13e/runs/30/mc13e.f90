! Strongly connected components in a directed graph, one-based adjacency.
! Vertex v has degree(v) neighbors starting at first(v) in edge.
! All eleven arguments are distinct and passed by reference.
! Require nonnegative degrees, valid slices, neighbors in 1:n and all
! arithmetic representable in signed 64 bits. No input validation.
! On return, order lists vertices grouped by component in sink-first order.
! starts(1:count) gives their one-based group starts. Its tail is scratch.
! rank is the inverse permutation. low and parent serve as work arrays.
! For n <= 0 only count is set, to zero.
subroutine mc13e(n, edge, capacity, first, degree, order, starts, count, low, rank, parent)
  implicit none
  integer, parameter :: k = selected_int_kind(18)
  integer(k), intent(in) :: n, capacity, edge(capacity), first(n), degree(n)
  integer(k), intent(inout) :: order(n), starts(n), count, low(n), rank(n), parent(n)
  integer(k) :: root, v, w, depth, step, last, j, pos, done, i, limit, block_start, begin_edge

  done = 0
  count = 0
  limit = 2*n - 1
  ! Each step either descends a tree edge or finishes a vertex.
  ! order temporarily stores the number of edges left minus one.
  do i = 1, n
    rank(i) = 0
    order(i) = degree(i) - 1
  end do

  roots: do root = 1, n
    if (rank(root) /= 0) cycle
    v = root
    ! Stack height counts active vertices, including unfinished components.
    depth = 1
    low(v) = depth
    rank(v) = depth
    starts(n) = v
    walk: do step = 1, limit
      ! Before the loop j holds the distance to the last edge. The scan
      ! starts at begin_edge and reuses j as the current edge index.
      j = order(v)
      if (j >= 0) then
        last = first(v) + degree(v) - 1
        begin_edge = last - j
        do j = begin_edge, last
          w = edge(j)
          if (rank(w) == 0) then
            ! Resume this vertex at edge j+1 after the child returns.
            order(v) = last - j - 1
            parent(w) = v
            v = w
            depth = depth + 1
            low(v) = depth
            rank(v) = depth
            starts(n+1-depth) = v
            cycle walk
          end if
          low(v) = min(low(v), low(w))
        end do
        order(v) = -1
      end if
      if (low(v) >= rank(v)) then
        ! Pop through the component root. Retired low values cannot lower
        ! any active label. Reuse the free prefix only after popping.
        count = count + 1
        block_start = done + 1
        do pos = n+1-depth, n
          w = starts(pos)
          low(w) = n + 1
          done = done + 1
          rank(w) = done
          if (w == v) exit
        end do
        depth = n - pos
        starts(count) = block_start
        if (depth == 0) then
          if (done < n) cycle roots
          exit roots
        end if
      end if
      ! Propagate the child's minimum along the DFS tree.
      w = v
      v = parent(w)
      low(v) = min(low(v), low(w))
    end do walk
  end do roots

  do i = 1, n
    order(rank(i)) = i
  end do
end subroutine mc13e
