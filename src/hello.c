
#include <ncurses.h>
 
int main() {
    // 初始化颜色
    if (start_color() == ERR) {
        endwin();
        return -1;
    }
 
    // 创建颜色对
    init_pair(1, COLOR_WHITE, COLOR_BLACK);
 
    // 使用颜色对创建窗口
    WINDOW *win = newwin(10, 20, 5, 5);
    // ... 窗口操作 ...
    attron(COLOR_PAIR(1)); // 开启颜色对
    mvwprintw(win, 0, 0, "Hello, World!");
    attroff(COLOR_PAIR(1)); // 关闭颜色对
 
    // 其他操作...
    delwin(win);
    endwin();
    return 0;
}
