# Reflection

## 1. The [] trap

If indexOf used index_[name] for a name that was not in the network, the unordered map would automatically add that name with a default value of 0. The program could then incorrectly treat the missing person as vertex 0, and the index would contain a fake name. Using count before at checks whether the name exists without changing the map.

## 2. Two shortest paths

In the sample network, Kai and Nia have two shortest paths: Kai to Jade to Milo to Nia, and Kai to Luz to Milo to Nia. Both paths have three friendships. The program prints the path discovered first by BFS. The order depends on the order of each vertex's adjacency chain.

## 3. BFS or DFS

Degrees of separation uses BFS because BFS explores everyone one friendship away, then everyone two friendships away, and so on. Therefore, the first time BFS reaches a person, it has found a shortest path. DFS could follow a long branch first and print a longer path even when a shorter path exists.

## 4. Big O

With V people and E friendships, one call to degreesOfSeparation is O(V + E), because BFS may visit every vertex and examine every friendship. Loading is O(P + F) on average because unordered map lookups are O(1) on average. If every name landed in the same hash bucket, name lookups could become O(P), making loading much slower.

## 5. Double pointers

adj_ is a double pointer because it points to an array of Node<int>* pointers. Each array position stores the beginning of one vertex's adjacency chain. This is similar to choices in PA2, which was also an array of pointers. adj_ is sized to the graph capacity because vertices can have different numbers of friendships.

## 6. My network

My network represents a fictional Indian photography club. The first group includes members who organize photo walks, workshops, exhibitions, and social media, while the second group is another separate club group. The program showed that Aarav and Isha are six degrees apart. It also suggested Meera for Aarav because they share Diya and Kabir as mutual friends.