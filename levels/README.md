*This project has been created as part of the 42 curriculum by dthoo*  
  
## Description  
   The Resources section must explicitly mention the networking concepts studied,
such as TCP/IP addressing, subnet masks, default gateways, routers and
switches, OSI layers, etc.
 The Instructions section must explain how to run the training interface (e.g.,
using run.sh), how to export configurations, and submission requirements
Submission details must state that 10 exported configuration files (one per level)
must be placed at the repository root.
## Instructions  
  
## Resources  
  
### TCP/IP  
  
ipv4 addresses take the form of x.x.x.x  
Devices on a network send their data packets down said wire, so
Subnet masks are used to tell a device when to send packets directed
  
subnet masks split up part of a given ip address to give a range:  
x.x.x.n/mask  
where n is the very first address of this range  
depending on the mask, n may be pushed further up the address format:
x.x.n.0/mask  
subnet masks convey how many bits, out of $4*4bytes=32$, are *not*available  

tcp addressing specifies a port for any machines that qualify the above description:  
x.x.x.x:port  
x.x.x.n/mask:port

  
