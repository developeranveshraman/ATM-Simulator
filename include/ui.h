#ifndef UI_H
#define UI_H

#define KEY_UP        1000
#define KEY_DOWN      1001
#define KEY_LEFT      1002
#define KEY_RIGHT     1003
#define KEY_ENTER     1004
#define KEY_ESC       1005
#define KEY_BACKSPACE 1006

#define BOX_W         51
#define BOX_INNER     (BOX_W - 2)

void ui_init(void);
void ui_cleanup(void);
void ui_clear(void);
int  ui_read_key(void);

void ui_box_top(void);
void ui_box_bottom(void);
void ui_box_line(const char *text);
void ui_box_center(const char *text);
void ui_box_separator(void);
void ui_box_empty(void);

int  ui_menu(const char *title, const char *subtitle,
             const char **items, int count, int initial);
int  ui_input_digits(const char *prompt, char *buf, int count, int masked);
int  ui_input_amount(const char *prompt, double *amount);
void ui_message(const char *line1, const char *line2, int wait_for_key);

void ui_color_green(void);
void ui_color_yellow(void);
void ui_color_red(void);
void ui_color_cyan(void);
void ui_color_bold(void);
void ui_color_reset(void);

#endif
