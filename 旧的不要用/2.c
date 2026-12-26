int max_cost = 15;

...

if (cost> max_cost) {
    printf ("耗时超过最大值 % ds, 无法评分 \n", max_cost);
} else {
    int score = (int)((max_cost - cost) * 100);
    printf ("评分为 % d\n", score);
}

