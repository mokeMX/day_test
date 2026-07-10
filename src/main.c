// #include "stdio.h"
// int main() {
//     printf("Hello, World!\n");
//     return 0;
// }



// cat > test.c << 'EOF'
#include <ncurses.h>

int main() {
    // 初始化ncurses
    initscr();
    // 隐藏光标
    curs_set(0);
    // 创建主窗口
    WINDOW *main_win = newwin(10, 30, 5, 5);
    // 创建一个覆盖窗口
    WINDOW *overlay_win = newwin(5, 10, 0, 0);
 
    // 设置主窗口的背景颜色
    wbkgd(main_win, COLOR_PAIR(1));
    // 设置覆盖窗口的背景颜色
    wbkgd(overlay_win, COLOR_PAIR(2));
 
    // 绘制主窗口
    wattron(main_win, A_BOLD);
    mvwprintw(main_win, 0, 1, "Main Window");
    wattroff(main_win, A_BOLD);
 
    // 绘制覆盖窗口
    wattron(overlay_win, A_BOLD | COLOR_PAIR(3));
    mvwprintw(overlay_win, 0, 1, "Overlay");
    wattroff(overlay_win, A_BOLD | COLOR_PAIR(3));
 
    // 等待用户按键后退出
    getch();
    
 
    // 清理
    delwin(main_win);
    delwin(overlay_win);
    endwin();
 
    return 0;
}
// EOF