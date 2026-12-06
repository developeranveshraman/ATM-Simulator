#ifndef LOGGER_H
#define LOGGER_H

void logger_init(void);
void logger_log(const char *level, const char *card_last4,
                const char *action, const char *fmt, ...);
void logger_close(void);

#endif
