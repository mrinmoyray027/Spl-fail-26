# Week 06 – Error Log

| Problem | Error Type | What Went Wrong? | How I Fixed It |
|---|---|---|---|
|String input | Syntax |I forgot to use quotation marks correctly |I corrected the syntax |
|String comparison | Logical |I used == to compare two strings |I used strcmp() instead |
|String input | Runtime |I used scanf("%s", str) for input with spaces |I used fgets() to take the full string |

## My Most Important Mistake

I used == to compare two strings. Later, I learned that strings should be compared using strcmp(). This helped me understand string comparison in C.

## How I Will Avoid It Next Time

I will use strcmp() to compare strings and fgets() to take string input. I will also check my code carefully before running it.
