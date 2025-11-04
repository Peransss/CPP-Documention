#include "src/grid.h"
#include <iostream>
#include "src/colors.h"
#include <raylib.h>

Grid::Grid()
{
    numRows = 20;
    numColumns = 10;
    cellSize = 30;
    colors = GetCellColors();
}

void Grid::Initialize()
{
    for (int row = 0; row < numRows; row++) 
    {
        for (int coloum = 0; coloum < numColumns; coloum++) 
        {
            grid[row][coloum] = 0;
        }     
    }
}

void Grid::Print()
{
    for (int row = 0; row < numRows; row++) 
    {
        for (int coloum = 0; coloum < numColumns; coloum++) 
        {
            std::cout << grid[row][coloum] << " ";
        }
        std::cout << std::endl;
    }
}

void Grid::Draw()
{
    for (int row = 0; row < numRows; row++) 
    {
        for (int coloum = 0; coloum < numColumns; coloum++) 
        {
            int cellValue = grid[row][coloum];
            DrawRectangle(coloum * cellSize + 1, row * cellSize + 1, cellSize - 1, cellSize - 1, colors[cellValue]);
        }
    }
}
