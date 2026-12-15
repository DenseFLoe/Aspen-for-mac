! Strongly connected components in a directed graph, one-based adjacency.
! Vertex v has degree(v) neighbors starting at first(v) in edge.
! All eleven arguments are distinct and passed by reference.
subroutine mc13e(n, edge, capacity, first, degree, order, starts, count, low, rank, parent)
  implicit none
  integer, parameter :: k = selected_int_kind(18)
  integer(k), intent(in) :: n, capacity, edge(capacity), first(n), degree(n)
  integer(k), intent(inout) :: order(n), starts(n), count, low(n), rank(n), parent(n)
  integer(k) :: root, v, w, depth, step, last, j, pos, done, blocks, i, limit

  done = 0
  limit = 2*n - 1
  blocks = 0
  do i = 1, n
    rank(i) = 0
    order(i) = degree(i) - 1
  end do

  roots: do root = 1, n
    if (rank(root) /= 0) cycle
    v = root
    depth = 1
    low(v) = depth
    rank(v) = depth
    starts(n) = v
    walk: do step = 1, limit
      if (order(v) >= 0) then
        last = first(v) + degree(v) - 1
        do j = last - order(v), last
          w = edge(j)
          if (rank(w) == 0) then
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
        blocks = blocks + 1
        j = done + 1
        do pos = n+1-depth, n
          w = starts(pos)
          low(w) = n + 1
          done = done + 1
          rank(w) = done
          if (w == v) exit
        end do
        depth = n - pos
        starts(blocks) = j
        if (depth == 0) then
          if (done < n) cycle roots
          exit roots
        end if
      end if
      w = v
      v = parent(w)
      low(v) = min(low(v), low(w))
    end do walk
  end do roots

  count = blocks
  do i = 1, n
    order(rank(i)) = i
  end do
end subroutine mc13e
