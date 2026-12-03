
#define RCC_APB2ENR (*(volatile unsigned int*)0x40021018)
#define GPIOC_CRH   (*(volatile unsigned int*)0x40011004)

#define BITBAND(addr, bit) \
((volatile unsigned int*)(0x42000000 + (((unsigned int)(addr) - 0x40000000) * 32) + ((bit) * 4)))

#define LED (*BITBAND(0x4001100C, 13))

void delay()
{
    int i;
    for(i = 0; i < 500000; i++);
}

int main()
{
    RCC_APB2ENR |= (1 << 4);

    GPIOC_CRH &= ~(0xF << 20);
    GPIOC_CRH |= (0x2 << 20);

    while(1)
    {
        LED = 0;
        delay();

        LED = 1;
        delay();
    }
}

