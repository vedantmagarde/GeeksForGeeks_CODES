<h2><a href="https://www.geeksforgeeks.org/problems/disjoint-set-union-find/1?utm=codolio">Design Disjoint Set</a></h2><h3>Difficulty Level : Difficulty: Medium</h3><hr><div class="problems_problem_content__Xm_eO" style="--text-color: var(--problem-text-color);"><p data-start="515" data-end="677"><span style="font-size: 18.6667px;">Given <strong>n </strong>elements numbered from 0 to n-1, initially each element belongs to its own group and is its own representative. You are also given a 2D array <strong>queries[][]</strong>, where each query is of one of the following forms:</span></p><ul><li data-start="515" data-end="677"><span style="font-size: 18.6667px;"><strong>[1, x, y]:</strong> Merge the group containing element x into the group containing element y. After merging, the representative of the resulting group must be the representative of the group containing y.</span></li><li data-start="515" data-end="677"><span style="font-size: 18.6667px;"><strong>[2, x]:</strong> Find the representative of the group containing element x.</span></li></ul><p><span style="font-size: 18.6667px;">Return the representatives for all queries that ask for a representative, in the order they appear.</span></p><p><span style="font-size: 18.6667px;"><strong>Note:</strong> The representative of a group is its root, i.e., the element whose parent is itself. Initially, every element is its own representative.</span></p><p><strong><span style="font-size: 18.6667px;">Examples:</span></strong></p><pre><span style="font-size: 18px;"><span style="font-size: 18px;"><strong>Input: </strong>n = 5, queries[][] = [[2, 4], [2, 1], [1, 3, 1], [2, 3]]<strong>
Output: </strong>[4, 1, 1]
</span><strong style="font-size: 18px;">Explanation:</strong>
</span><span style="font-size: 18px;">[2, 4]: The representative of 4 is 4.
[2, 1]: The representative of 1 is 1.
[1, 3, 1]: The group containing 3 is merged into the group containing 1.
[2, 3]: The representative of 3 is now 1.</span></pre><pre><span style="font-size: 18px;"><span style="font-size: 18px;"><strong>Input: </strong>n = 6, queries[][] = [[1, 2, 3], [1, 4, 5], [2, 2], [2, 3], [1, 3, 5], [2, 2]]<strong>
Output: </strong>[3, 3, 5]
</span><strong style="font-size: 18px;">Explanation:</strong><span style="font-size: 18px;">
[1, 2, 3]: The representative of 2 becomes 3.
[1, 4, 5]: The representative of 4 becomes 5.
[2, 2]: The representative of 2 is 3.
[2, 3]: The representative of 3 is 3.
[1, 3, 5]: The group containing 3 is merged into the group containing 5.
[2, 2]: The representative of 2 is 5.
</span></span></pre></div><p><span style=font-size:18px><strong>Company Tags : </strong><br><code>Samsung</code>&nbsp;<br><p><span style=font-size:18px><strong>Topic Tags : </strong><br><code>union-find</code>&nbsp;