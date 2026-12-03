
#define RCC_APB2ENR  (*(volatile unsigned int*)0x40021018)
#define GPIOC_CRH    (*(volatile unsigned int*)0x40011004)
#define GPIOC_ODR    (*(volatile unsigned int*)0x4001100C)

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
        GPIOC_ODR &= ~(1 << 13);
        delay();

        GPIOC_ODR |= (1 << 13);
        delay();
    }
}

