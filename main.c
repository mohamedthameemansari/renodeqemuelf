#define GPIO (*(volatile unsigned int*)0x50000000)

int main(void)
{
    while (1) {
        GPIO = 1;
        for (volatile unsigned int i = 0; i < 200000000; i++);

        GPIO = 0;
        for (volatile unsigned int i = 0; i < 200000000; i++);
    }
}

