The best choice is to use std::map. This is because it is built to sort the elements by id so no external sort needed. It also
does save the data as id->value, which is perfect as we need to find the elements based on their id.

Not using std::vector because needed external sort.

Not using std::set because set only stres unique keys, which does not suffice the id->value relation.