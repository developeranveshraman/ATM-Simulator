#ifndef JSON_H
#define JSON_H

typedef enum {
    JSON_NULL, JSON_BOOL, JSON_NUMBER, JSON_STRING, JSON_ARRAY, JSON_OBJECT
} JsonType;

typedef struct JsonNode {
    JsonType type;
    char *key;
    struct JsonNode *next;
    double number;
    int boolean;
    char *string;
    struct JsonNode *child;
} JsonNode;

JsonNode   *json_parse_file(const char *filename);
JsonNode   *json_parse(const char *text);
JsonNode   *json_get(JsonNode *obj, const char *key);
int         json_count(JsonNode *node);
JsonNode   *json_index(JsonNode *arr, int idx);
double      json_number(JsonNode *node);
const char *json_string(JsonNode *node);
int         json_bool(JsonNode *node);
char       *json_serialize(JsonNode *node);
int         json_write_file(const char *filename, JsonNode *node);
void        json_set_number(JsonNode *node, double val);
void        json_set_bool(JsonNode *node, int val);
void        json_set_string(JsonNode *node, const char *val);
void        json_free(JsonNode *node);

#endif
