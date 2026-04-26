#include <stdio.h>
struct Coordinate
{
   int x;
   int y;
};
int findQuadrant(struct Coordinate c)
{
   if (c.x > 0 && c.y > 0)
      return 1;
   else if (c.x < 0 && c.y > 0)
      return 2;
   else if (c.x < 0 && c.y < 0)
      return 3;
   else if (c.x > 0 && c.y < 0)
      return 4;
   else
      return 0;
}
int maint()
{
   struct Coordinate p;
   int result;
   printf("Enter X coordinate : ");
   scanf("%d", &p.x);
   printf("Enter Y coordinate : ");
   scanf("%d", &p.y);

   result = findQuadrant(p);
   if (result == 0)
      printf("The point lies on the axis.\n");
   else
      printf("The point lies on the quadrant %d\n", result);
}
