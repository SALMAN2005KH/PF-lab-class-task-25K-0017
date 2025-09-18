#include<stdio.h>
int main()
{
	int device_type, symptom_code;
	printf("Welcome TO Tech Support Diagnostic System.");
	printf("\nEnter your Device name.");
	printf("\n1. Laptop");
	printf("\n2. smartphone");
	printf("\n3. Router\n");
	scanf("%d",&device_type);
	
	switch (device_type)
	{
		case 1: 
    	printf("\nEnter your symptom code.");
    	printf("\n10 for won't on ");
    	printf("\n11 for Overheating ");
	    printf("\n12 for Slow performance\n");
	    scanf("%d",&symptom_code);
	    
	    switch (symptom_code)
		{
			case 10:
				printf("\nCheck power adapter andbattery connections. Try adifferent power outlet. Removebattery and hold power buttonfor 30 seconds.");
			break;
			case 11:
				printf("\nClean fans and ensure properventilation. Check for dustaccumulation. Use a coolingpad. Monitor CPU usage.");
			break;
			case 12:
				printf("\nRun system diagnostics andcheck resource usage. Scafor malware. Upgrade RAMif necessary. Defragmenthard drive.");
			break;
			
		default:
			printf("\nINVALID!!!");
		break;
		}
		break;
		
		case 2:
    	printf("\nEnter your symptom code.");
    	printf("\n20 for Battery drains ");
    	printf("\n21 for No signal ");
	    printf("\n22 for Touchscreen unresponsive");
	    scanf("%d",&symptom_code);
	    
	    switch (symptom_code)
		{
			case 20:
				printf("\nRun battery calibration tooland check for backgroundapps. Reduce screenbrightness. Disableunnecessary connectivity features.");
			break;
			case 21:
				printf("\nCheck SIM card and networksettings. Toggle airplanemode. Update carrier settings.Check for network outages.");
			break;
			case 22:
				printf("\nPerform screen calibrationtest. Clean screen surface.Restart device. Check forsoftware updates.");
			break;
			
		default:
			printf("\nINVALID!!!");
		break;
		}
		break;
		 case 3:
    	printf("\nEnter your symptom code.");
    	printf("\n30 for No internet connection");
    	printf("\n31 for Wi-Fi signal weak");
	    printf("\n32 for Device cant connect");
	    scanf("%d",&symptom_code);
	    
	    switch (symptom_code)
		{
			case 30:
				printf("\nCheck ISP status and routercables. Restart modem androuter. Check WAN connection settings. Verify internet subscription.");
			break;
			case 31:
				printf("\nReposition router and checkantenna connections. Reduce interference from other devices. Change Wi-Fichannel. Consider rangeextender.");
			break;
			case 32:
				printf("\nCheck MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
			break;
			
		default:
			printf("\nINVALID!!!");
		break;
		}
		
	default:
		printf("INVALID!!!");
	    break;	
	}
	return 0;
}
