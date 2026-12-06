#include "AddressUtils.h"

#include "alchemystdint.h"

void* GetVirtualFunc(void* vtablePtr, auint32_t index)
{
	// the GHS abi puts an 8-byte header at the top of the virtual table (+2 bytes)
	// and they're arrays of PTMFs (8 bytes structure) and the function pointer
	// is at offset 4 of that structure (+1 byte)
	// 
	// explained in detail here: https://zenith.nsmbu.net/wiki/Green_Hills_Software/Application_Binary_Interface#Layout
	return (((void**)vtablePtr)[3 + index * 2]);
}

