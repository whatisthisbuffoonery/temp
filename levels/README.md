*This project has been created as part of the 42 curriculum by dthoo*  
  
## Description  
  
This project is an introductory exercise in network concepts.  
## Instructions  
  
The provided tarball includes run.sh, which can be run to perform the evaluation.  
Failing that, run `python3 -m http.server 49242` and open a browser to `http://localhost:49242`.  
  
There is no way to import configurations, so the levels will need to be filled in manually from the configuration files.  
Configurations can be exported by clicking 'Get my config' in the top left corner.  
  
## Resources  
  
### Basic idea of a network  
  
In the provided examples, devices on a network are connected by wired ethernet.  
Routers connect multiple different networks together.  
  
Switches connect any number of wires together by sending signals from any of them
to the right destination:  
a managed switch can be configured for the network it is on  
an unmanaged switch self-learns which devices sit on which wires  
  
### IP addressing  
  
IPv4 addresses serve as identifiers for devices on a network, and take the form of x.x.x.x  
Routers get one per port to service multiple networks.  
Switches do not get an IP address.  
  
##### Subnet masking  
  
Subnet masks help manage the available addresses on a network.  
subnet masks split up part of a given IP address to give a range:  
x.x.x.n/mask, where n is the very first address of this range  
depending on the mask, n may be pushed further up the address format:  
x.x.n.0/mask  
subnet masks convey how many bits, out of \(4 bytes by 8 bits makes\) 32 bits, are taken up for naming the network itself; those bits are not available for naming devices inside the network.    
  
##### Ports
  
A port can be specified for any devices on a network:  
x.x.x.x:port, or:  
x.x.x.n/mask:port  
The different ports on a device serve to disambiguate network traffic between multiple applications.  
  
##### Default gateways  
  
The default gateway of a device is the router it is connected to, if there is one.  
When a device wants to communicate to another device on a separate network, it passes this traffic to 
its default gateway.  
  
### OSI layers  
  
In an internet connection between two devices on a network, traffic works down the layers on the sender and back up on the receiver:  

##### Layer 7 - Application  
Handles the content of network traffic i.e. pictures in http.  
  
##### Layer 6 - Presentation  
Deals with data compression, translation, formatting \(i.e. JSON\), and encryption.  
Apps live in this layer.  
  
##### Layer 5 - Session  
Managing sessions is like managing ongoing conversations between devices.  
Examples of this are RPC, NetBIOS, SMB/NFS.  
  
##### Layer 4 - Transport  
Handles data split into segments\(TCP\) or datagrams\(UDP\) and ordering, ports, and reliability.  
  
##### Layer 3 - Network  
Each packet is a segment or datagram wrapped with:  
source and destination IP addresses  
its Time to Live  
type of packet between, as examples, TCP, UDP, or ICMP  
how its payload was fragmented and how to reassemble it  
  
Routers and IPv4/IPv6 live here.  
  
##### Layer 2 - Data Link  
Each frame is a packet wrapped with:  
source and destination MAC addresses  
a type/length field  
a trailing section used to calculate a checksum for error detection in FCS/CRC  
  
Switches live here.  
  
##### Layer 1 - Physical  
Raw 0 and 1 bits going across cables, airwaves, and hubs.  
