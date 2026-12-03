
#define RCC_CR       (*(volatile unsigned int*)0x40021000)
#define RCC_CFGR     (*(volatile unsigned int*)0x40021004)
#define FLASH_ACR    (*(volatile unsigned int*)0x40022000)

int main()
{
    // Enable HSE
    RCC_CR |= (1 << 16);

    // Wait for HSE ready
    while(!(RCC_CR & (1 << 17)));

    // Flash latency = 2
    FLASH_ACR |= (1 << 1);
    FLASH_ACR |= (1 << 4);

    // APB1 = HCLK / 2
    RCC_CFGR |= (4 << 8);

    // PLL source = HSE
    RCC_CFGR |= (1 << 16);

    // PLL multiplication factor = 9
    RCC_CFGR |= (7 << 18);

    // Enable PLL
    RCC_CR |= (1 << 24);

    // Wait for PLL ready
    while(!(RCC_CR & (1 << 25)));

    // Select PLL as system clock
    RCC_CFGR |= (2 << 0);

    // Wait until PLL is selected
    while((RCC_CFGR & (3 << 2)) != (2 << 2));

    while(1);
}

