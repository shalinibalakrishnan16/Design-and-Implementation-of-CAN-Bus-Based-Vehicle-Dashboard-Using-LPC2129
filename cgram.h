#include<lpc21xx.h>




//left indicator


unsigned char left_lut[] =  

{

	0x00,0x04,0x0f,0x1f,0x0f,0x04,0x00,0x00,

	//0x00,0x00,0x00,0x00,0x00,0x00,0x00	

};


//right indicator

unsigned char right_lut[] = 

{

	0x00,0x04,0x1e,0x1f,0x1e,0x04,0x00,0x00

	//0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00	

};




unsigned char wiper_lut[] =

{

    // Wiper OFF

    0x00,0x0E,0x11,0x11,0x1D,0x1F,0x00,0x00,


    // Wiper INT

    0x00,0x0E,0x11,0x1D,0x15,0x1F,0x00,0x00,


    // Wiper LOW

    0x00,0x0E,0x15,0x15,0x15,0x1F,0x00,0x00,


    // Wiper HIGH

    0x00,0x0E,0x11,0x17,0x15,0x1F,0x00,0x00,


    // Wiper MIST

    0x00,0x0E,0x11,0x11,0x17,0x1F,0x00,0x00,


    // Wiper WASH

    0x00,0x0E,0x11,0x17,0x15,0x1F,0x00,0x00,


    // Wiper AUTO

    0x00,0x0E,0x15,0x15,0x15,0x1F,0x00,0x00,


    // Wiper ERROR

    0x00,0x0E,0x11,0x1D,0x15,0x1F,0x00,0x00

};




void CGRAM_WRITE_RIGHT(unsigned char nBytes);

void CGRAM_WRITE_LEFT(unsigned char nBytes);

void CGRAM_WRITE_WIPER(unsigned char nBytes);

void wiper_cus(void)

{

	char symbol=0,i=0;

	//LCD_INIT();

	CGRAM_WRITE_WIPER(64);

		

		while(i!=8)

		{

			LCD_COMMAND(0XDE);

			i++;

			LCD_DATA(symbol++);

			delay_mms(300);

			if(symbol==8)

			{

				symbol=0;

			}

		}

		

		/*LCD_COMMAND(0Xde);

		LCD_DATA(' ');

		delay_mms(500);		 */

}


void left_indicator(void)

{

	char symbol=0;

	//LCD_INIT();

	CGRAM_WRITE_LEFT(8);

		LCD_COMMAND(0XCD);

	

			LCD_DATA(symbol++);

			delay_mms(500);

			if(symbol==1)

			{

				symbol=0;

			}

		

		LCD_COMMAND(0XCD);

		LCD_DATA(' ');

		delay_mms(500);

	

}


void right_indicator(void)

{

	char symbol=0;

	//LCD_INIT();

	CGRAM_WRITE_RIGHT(8);

	

		LCD_COMMAND(0Xa3);

	

			LCD_DATA(symbol++);

			delay_mms(500);

			if(symbol==1)

			{

				symbol=0;

			}

		

		LCD_COMMAND(0Xa3);

		LCD_DATA(' ');

		delay_mms(500);

	

}

void CGRAM_WRITE_WIPER(unsigned char nBytes)

{

	unsigned char i=0;

	LCD_COMMAND(0X40);

	for(i=0;i<nBytes;i++)

	{

		LCD_DATA(wiper_lut[i]);

	}

}


void CGRAM_WRITE_LEFT(unsigned char nBytes)

{

	unsigned char i=0;

	LCD_COMMAND(0X40);

	for(i=0;i<nBytes;i++)

	{

		LCD_DATA(left_lut[i]);

	}

}

void CGRAM_WRITE_RIGHT(unsigned char nBytes)

{

	unsigned char i=0;

	LCD_COMMAND(0X40);

	for(i=0;i<nBytes;i++)

	{

		LCD_DATA(right_lut[i]);

	}

}

