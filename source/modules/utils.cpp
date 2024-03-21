#include "../../include/utils.h"

int GenerationInRange(int min, int max) {
    return min + rand() % (max - min + 1);
}