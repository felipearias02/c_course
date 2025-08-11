#include <stdio.h>

int main(){
	int temperature;
	int length;
	int time;
	int temp_range;
	int length_range;
	int time_range;

	printf("Insert temperature of water:\n");
	scanf("%d", &temperature);

	temp_range = (temperature >= 15 && temperature <= 18);

	printf("Insert length of water:\n");
	scanf("%d", &length);

	length_range = (length >= 100 && length <=300);

	printf("How long did you exercise? In minutes, please:");
	scanf("%d", &time);

	time_range = (time >= 20 && time <= 30);

	if (temp_range && length_range && time_range){
		printf("Go to drink water!\n");
	}	
	else if(temperature > 18 && length_range && time_range){
		printf("The water's way too warm for that\n");
	}
	else if(temp_range && length_range && time >= 30) {
		printf("Cool down, sip water steadily!\n");
	}
	else {
		printf("No drink water, more exercise!!!!!!!\n");
	}
}
