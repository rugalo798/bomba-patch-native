#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0024FB30
// Address: 0x24fb30 - 0x250210
void sub_0024FB30_0x24fb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FB30_0x24fb30");
#endif

    switch (ctx->pc) {
        case 0x24fb30u: goto label_24fb30;
        case 0x24fb34u: goto label_24fb34;
        case 0x24fb38u: goto label_24fb38;
        case 0x24fb3cu: goto label_24fb3c;
        case 0x24fb40u: goto label_24fb40;
        case 0x24fb44u: goto label_24fb44;
        case 0x24fb48u: goto label_24fb48;
        case 0x24fb4cu: goto label_24fb4c;
        case 0x24fb50u: goto label_24fb50;
        case 0x24fb54u: goto label_24fb54;
        case 0x24fb58u: goto label_24fb58;
        case 0x24fb5cu: goto label_24fb5c;
        case 0x24fb60u: goto label_24fb60;
        case 0x24fb64u: goto label_24fb64;
        case 0x24fb68u: goto label_24fb68;
        case 0x24fb6cu: goto label_24fb6c;
        case 0x24fb70u: goto label_24fb70;
        case 0x24fb74u: goto label_24fb74;
        case 0x24fb78u: goto label_24fb78;
        case 0x24fb7cu: goto label_24fb7c;
        case 0x24fb80u: goto label_24fb80;
        case 0x24fb84u: goto label_24fb84;
        case 0x24fb88u: goto label_24fb88;
        case 0x24fb8cu: goto label_24fb8c;
        case 0x24fb90u: goto label_24fb90;
        case 0x24fb94u: goto label_24fb94;
        case 0x24fb98u: goto label_24fb98;
        case 0x24fb9cu: goto label_24fb9c;
        case 0x24fba0u: goto label_24fba0;
        case 0x24fba4u: goto label_24fba4;
        case 0x24fba8u: goto label_24fba8;
        case 0x24fbacu: goto label_24fbac;
        case 0x24fbb0u: goto label_24fbb0;
        case 0x24fbb4u: goto label_24fbb4;
        case 0x24fbb8u: goto label_24fbb8;
        case 0x24fbbcu: goto label_24fbbc;
        case 0x24fbc0u: goto label_24fbc0;
        case 0x24fbc4u: goto label_24fbc4;
        case 0x24fbc8u: goto label_24fbc8;
        case 0x24fbccu: goto label_24fbcc;
        case 0x24fbd0u: goto label_24fbd0;
        case 0x24fbd4u: goto label_24fbd4;
        case 0x24fbd8u: goto label_24fbd8;
        case 0x24fbdcu: goto label_24fbdc;
        case 0x24fbe0u: goto label_24fbe0;
        case 0x24fbe4u: goto label_24fbe4;
        case 0x24fbe8u: goto label_24fbe8;
        case 0x24fbecu: goto label_24fbec;
        case 0x24fbf0u: goto label_24fbf0;
        case 0x24fbf4u: goto label_24fbf4;
        case 0x24fbf8u: goto label_24fbf8;
        case 0x24fbfcu: goto label_24fbfc;
        case 0x24fc00u: goto label_24fc00;
        case 0x24fc04u: goto label_24fc04;
        case 0x24fc08u: goto label_24fc08;
        case 0x24fc0cu: goto label_24fc0c;
        case 0x24fc10u: goto label_24fc10;
        case 0x24fc14u: goto label_24fc14;
        case 0x24fc18u: goto label_24fc18;
        case 0x24fc1cu: goto label_24fc1c;
        case 0x24fc20u: goto label_24fc20;
        case 0x24fc24u: goto label_24fc24;
        case 0x24fc28u: goto label_24fc28;
        case 0x24fc2cu: goto label_24fc2c;
        case 0x24fc30u: goto label_24fc30;
        case 0x24fc34u: goto label_24fc34;
        case 0x24fc38u: goto label_24fc38;
        case 0x24fc3cu: goto label_24fc3c;
        case 0x24fc40u: goto label_24fc40;
        case 0x24fc44u: goto label_24fc44;
        case 0x24fc48u: goto label_24fc48;
        case 0x24fc4cu: goto label_24fc4c;
        case 0x24fc50u: goto label_24fc50;
        case 0x24fc54u: goto label_24fc54;
        case 0x24fc58u: goto label_24fc58;
        case 0x24fc5cu: goto label_24fc5c;
        case 0x24fc60u: goto label_24fc60;
        case 0x24fc64u: goto label_24fc64;
        case 0x24fc68u: goto label_24fc68;
        case 0x24fc6cu: goto label_24fc6c;
        case 0x24fc70u: goto label_24fc70;
        case 0x24fc74u: goto label_24fc74;
        case 0x24fc78u: goto label_24fc78;
        case 0x24fc7cu: goto label_24fc7c;
        case 0x24fc80u: goto label_24fc80;
        case 0x24fc84u: goto label_24fc84;
        case 0x24fc88u: goto label_24fc88;
        case 0x24fc8cu: goto label_24fc8c;
        case 0x24fc90u: goto label_24fc90;
        case 0x24fc94u: goto label_24fc94;
        case 0x24fc98u: goto label_24fc98;
        case 0x24fc9cu: goto label_24fc9c;
        case 0x24fca0u: goto label_24fca0;
        case 0x24fca4u: goto label_24fca4;
        case 0x24fca8u: goto label_24fca8;
        case 0x24fcacu: goto label_24fcac;
        case 0x24fcb0u: goto label_24fcb0;
        case 0x24fcb4u: goto label_24fcb4;
        case 0x24fcb8u: goto label_24fcb8;
        case 0x24fcbcu: goto label_24fcbc;
        case 0x24fcc0u: goto label_24fcc0;
        case 0x24fcc4u: goto label_24fcc4;
        case 0x24fcc8u: goto label_24fcc8;
        case 0x24fcccu: goto label_24fccc;
        case 0x24fcd0u: goto label_24fcd0;
        case 0x24fcd4u: goto label_24fcd4;
        case 0x24fcd8u: goto label_24fcd8;
        case 0x24fcdcu: goto label_24fcdc;
        case 0x24fce0u: goto label_24fce0;
        case 0x24fce4u: goto label_24fce4;
        case 0x24fce8u: goto label_24fce8;
        case 0x24fcecu: goto label_24fcec;
        case 0x24fcf0u: goto label_24fcf0;
        case 0x24fcf4u: goto label_24fcf4;
        case 0x24fcf8u: goto label_24fcf8;
        case 0x24fcfcu: goto label_24fcfc;
        case 0x24fd00u: goto label_24fd00;
        case 0x24fd04u: goto label_24fd04;
        case 0x24fd08u: goto label_24fd08;
        case 0x24fd0cu: goto label_24fd0c;
        case 0x24fd10u: goto label_24fd10;
        case 0x24fd14u: goto label_24fd14;
        case 0x24fd18u: goto label_24fd18;
        case 0x24fd1cu: goto label_24fd1c;
        case 0x24fd20u: goto label_24fd20;
        case 0x24fd24u: goto label_24fd24;
        case 0x24fd28u: goto label_24fd28;
        case 0x24fd2cu: goto label_24fd2c;
        case 0x24fd30u: goto label_24fd30;
        case 0x24fd34u: goto label_24fd34;
        case 0x24fd38u: goto label_24fd38;
        case 0x24fd3cu: goto label_24fd3c;
        case 0x24fd40u: goto label_24fd40;
        case 0x24fd44u: goto label_24fd44;
        case 0x24fd48u: goto label_24fd48;
        case 0x24fd4cu: goto label_24fd4c;
        case 0x24fd50u: goto label_24fd50;
        case 0x24fd54u: goto label_24fd54;
        case 0x24fd58u: goto label_24fd58;
        case 0x24fd5cu: goto label_24fd5c;
        case 0x24fd60u: goto label_24fd60;
        case 0x24fd64u: goto label_24fd64;
        case 0x24fd68u: goto label_24fd68;
        case 0x24fd6cu: goto label_24fd6c;
        case 0x24fd70u: goto label_24fd70;
        case 0x24fd74u: goto label_24fd74;
        case 0x24fd78u: goto label_24fd78;
        case 0x24fd7cu: goto label_24fd7c;
        case 0x24fd80u: goto label_24fd80;
        case 0x24fd84u: goto label_24fd84;
        case 0x24fd88u: goto label_24fd88;
        case 0x24fd8cu: goto label_24fd8c;
        case 0x24fd90u: goto label_24fd90;
        case 0x24fd94u: goto label_24fd94;
        case 0x24fd98u: goto label_24fd98;
        case 0x24fd9cu: goto label_24fd9c;
        case 0x24fda0u: goto label_24fda0;
        case 0x24fda4u: goto label_24fda4;
        case 0x24fda8u: goto label_24fda8;
        case 0x24fdacu: goto label_24fdac;
        case 0x24fdb0u: goto label_24fdb0;
        case 0x24fdb4u: goto label_24fdb4;
        case 0x24fdb8u: goto label_24fdb8;
        case 0x24fdbcu: goto label_24fdbc;
        case 0x24fdc0u: goto label_24fdc0;
        case 0x24fdc4u: goto label_24fdc4;
        case 0x24fdc8u: goto label_24fdc8;
        case 0x24fdccu: goto label_24fdcc;
        case 0x24fdd0u: goto label_24fdd0;
        case 0x24fdd4u: goto label_24fdd4;
        case 0x24fdd8u: goto label_24fdd8;
        case 0x24fddcu: goto label_24fddc;
        case 0x24fde0u: goto label_24fde0;
        case 0x24fde4u: goto label_24fde4;
        case 0x24fde8u: goto label_24fde8;
        case 0x24fdecu: goto label_24fdec;
        case 0x24fdf0u: goto label_24fdf0;
        case 0x24fdf4u: goto label_24fdf4;
        case 0x24fdf8u: goto label_24fdf8;
        case 0x24fdfcu: goto label_24fdfc;
        case 0x24fe00u: goto label_24fe00;
        case 0x24fe04u: goto label_24fe04;
        case 0x24fe08u: goto label_24fe08;
        case 0x24fe0cu: goto label_24fe0c;
        case 0x24fe10u: goto label_24fe10;
        case 0x24fe14u: goto label_24fe14;
        case 0x24fe18u: goto label_24fe18;
        case 0x24fe1cu: goto label_24fe1c;
        case 0x24fe20u: goto label_24fe20;
        case 0x24fe24u: goto label_24fe24;
        case 0x24fe28u: goto label_24fe28;
        case 0x24fe2cu: goto label_24fe2c;
        case 0x24fe30u: goto label_24fe30;
        case 0x24fe34u: goto label_24fe34;
        case 0x24fe38u: goto label_24fe38;
        case 0x24fe3cu: goto label_24fe3c;
        case 0x24fe40u: goto label_24fe40;
        case 0x24fe44u: goto label_24fe44;
        case 0x24fe48u: goto label_24fe48;
        case 0x24fe4cu: goto label_24fe4c;
        case 0x24fe50u: goto label_24fe50;
        case 0x24fe54u: goto label_24fe54;
        case 0x24fe58u: goto label_24fe58;
        case 0x24fe5cu: goto label_24fe5c;
        case 0x24fe60u: goto label_24fe60;
        case 0x24fe64u: goto label_24fe64;
        case 0x24fe68u: goto label_24fe68;
        case 0x24fe6cu: goto label_24fe6c;
        case 0x24fe70u: goto label_24fe70;
        case 0x24fe74u: goto label_24fe74;
        case 0x24fe78u: goto label_24fe78;
        case 0x24fe7cu: goto label_24fe7c;
        case 0x24fe80u: goto label_24fe80;
        case 0x24fe84u: goto label_24fe84;
        case 0x24fe88u: goto label_24fe88;
        case 0x24fe8cu: goto label_24fe8c;
        case 0x24fe90u: goto label_24fe90;
        case 0x24fe94u: goto label_24fe94;
        case 0x24fe98u: goto label_24fe98;
        case 0x24fe9cu: goto label_24fe9c;
        case 0x24fea0u: goto label_24fea0;
        case 0x24fea4u: goto label_24fea4;
        case 0x24fea8u: goto label_24fea8;
        case 0x24feacu: goto label_24feac;
        case 0x24feb0u: goto label_24feb0;
        case 0x24feb4u: goto label_24feb4;
        case 0x24feb8u: goto label_24feb8;
        case 0x24febcu: goto label_24febc;
        case 0x24fec0u: goto label_24fec0;
        case 0x24fec4u: goto label_24fec4;
        case 0x24fec8u: goto label_24fec8;
        case 0x24feccu: goto label_24fecc;
        case 0x24fed0u: goto label_24fed0;
        case 0x24fed4u: goto label_24fed4;
        case 0x24fed8u: goto label_24fed8;
        case 0x24fedcu: goto label_24fedc;
        case 0x24fee0u: goto label_24fee0;
        case 0x24fee4u: goto label_24fee4;
        case 0x24fee8u: goto label_24fee8;
        case 0x24feecu: goto label_24feec;
        case 0x24fef0u: goto label_24fef0;
        case 0x24fef4u: goto label_24fef4;
        case 0x24fef8u: goto label_24fef8;
        case 0x24fefcu: goto label_24fefc;
        case 0x24ff00u: goto label_24ff00;
        case 0x24ff04u: goto label_24ff04;
        case 0x24ff08u: goto label_24ff08;
        case 0x24ff0cu: goto label_24ff0c;
        case 0x24ff10u: goto label_24ff10;
        case 0x24ff14u: goto label_24ff14;
        case 0x24ff18u: goto label_24ff18;
        case 0x24ff1cu: goto label_24ff1c;
        case 0x24ff20u: goto label_24ff20;
        case 0x24ff24u: goto label_24ff24;
        case 0x24ff28u: goto label_24ff28;
        case 0x24ff2cu: goto label_24ff2c;
        case 0x24ff30u: goto label_24ff30;
        case 0x24ff34u: goto label_24ff34;
        case 0x24ff38u: goto label_24ff38;
        case 0x24ff3cu: goto label_24ff3c;
        case 0x24ff40u: goto label_24ff40;
        case 0x24ff44u: goto label_24ff44;
        case 0x24ff48u: goto label_24ff48;
        case 0x24ff4cu: goto label_24ff4c;
        case 0x24ff50u: goto label_24ff50;
        case 0x24ff54u: goto label_24ff54;
        case 0x24ff58u: goto label_24ff58;
        case 0x24ff5cu: goto label_24ff5c;
        case 0x24ff60u: goto label_24ff60;
        case 0x24ff64u: goto label_24ff64;
        case 0x24ff68u: goto label_24ff68;
        case 0x24ff6cu: goto label_24ff6c;
        case 0x24ff70u: goto label_24ff70;
        case 0x24ff74u: goto label_24ff74;
        case 0x24ff78u: goto label_24ff78;
        case 0x24ff7cu: goto label_24ff7c;
        case 0x24ff80u: goto label_24ff80;
        case 0x24ff84u: goto label_24ff84;
        case 0x24ff88u: goto label_24ff88;
        case 0x24ff8cu: goto label_24ff8c;
        case 0x24ff90u: goto label_24ff90;
        case 0x24ff94u: goto label_24ff94;
        case 0x24ff98u: goto label_24ff98;
        case 0x24ff9cu: goto label_24ff9c;
        case 0x24ffa0u: goto label_24ffa0;
        case 0x24ffa4u: goto label_24ffa4;
        case 0x24ffa8u: goto label_24ffa8;
        case 0x24ffacu: goto label_24ffac;
        case 0x24ffb0u: goto label_24ffb0;
        case 0x24ffb4u: goto label_24ffb4;
        case 0x24ffb8u: goto label_24ffb8;
        case 0x24ffbcu: goto label_24ffbc;
        case 0x24ffc0u: goto label_24ffc0;
        case 0x24ffc4u: goto label_24ffc4;
        case 0x24ffc8u: goto label_24ffc8;
        case 0x24ffccu: goto label_24ffcc;
        case 0x24ffd0u: goto label_24ffd0;
        case 0x24ffd4u: goto label_24ffd4;
        case 0x24ffd8u: goto label_24ffd8;
        case 0x24ffdcu: goto label_24ffdc;
        case 0x24ffe0u: goto label_24ffe0;
        case 0x24ffe4u: goto label_24ffe4;
        case 0x24ffe8u: goto label_24ffe8;
        case 0x24ffecu: goto label_24ffec;
        case 0x24fff0u: goto label_24fff0;
        case 0x24fff4u: goto label_24fff4;
        case 0x24fff8u: goto label_24fff8;
        case 0x24fffcu: goto label_24fffc;
        case 0x250000u: goto label_250000;
        case 0x250004u: goto label_250004;
        case 0x250008u: goto label_250008;
        case 0x25000cu: goto label_25000c;
        case 0x250010u: goto label_250010;
        case 0x250014u: goto label_250014;
        case 0x250018u: goto label_250018;
        case 0x25001cu: goto label_25001c;
        case 0x250020u: goto label_250020;
        case 0x250024u: goto label_250024;
        case 0x250028u: goto label_250028;
        case 0x25002cu: goto label_25002c;
        case 0x250030u: goto label_250030;
        case 0x250034u: goto label_250034;
        case 0x250038u: goto label_250038;
        case 0x25003cu: goto label_25003c;
        case 0x250040u: goto label_250040;
        case 0x250044u: goto label_250044;
        case 0x250048u: goto label_250048;
        case 0x25004cu: goto label_25004c;
        case 0x250050u: goto label_250050;
        case 0x250054u: goto label_250054;
        case 0x250058u: goto label_250058;
        case 0x25005cu: goto label_25005c;
        case 0x250060u: goto label_250060;
        case 0x250064u: goto label_250064;
        case 0x250068u: goto label_250068;
        case 0x25006cu: goto label_25006c;
        case 0x250070u: goto label_250070;
        case 0x250074u: goto label_250074;
        case 0x250078u: goto label_250078;
        case 0x25007cu: goto label_25007c;
        case 0x250080u: goto label_250080;
        case 0x250084u: goto label_250084;
        case 0x250088u: goto label_250088;
        case 0x25008cu: goto label_25008c;
        case 0x250090u: goto label_250090;
        case 0x250094u: goto label_250094;
        case 0x250098u: goto label_250098;
        case 0x25009cu: goto label_25009c;
        case 0x2500a0u: goto label_2500a0;
        case 0x2500a4u: goto label_2500a4;
        case 0x2500a8u: goto label_2500a8;
        case 0x2500acu: goto label_2500ac;
        case 0x2500b0u: goto label_2500b0;
        case 0x2500b4u: goto label_2500b4;
        case 0x2500b8u: goto label_2500b8;
        case 0x2500bcu: goto label_2500bc;
        case 0x2500c0u: goto label_2500c0;
        case 0x2500c4u: goto label_2500c4;
        case 0x2500c8u: goto label_2500c8;
        case 0x2500ccu: goto label_2500cc;
        case 0x2500d0u: goto label_2500d0;
        case 0x2500d4u: goto label_2500d4;
        case 0x2500d8u: goto label_2500d8;
        case 0x2500dcu: goto label_2500dc;
        case 0x2500e0u: goto label_2500e0;
        case 0x2500e4u: goto label_2500e4;
        case 0x2500e8u: goto label_2500e8;
        case 0x2500ecu: goto label_2500ec;
        case 0x2500f0u: goto label_2500f0;
        case 0x2500f4u: goto label_2500f4;
        case 0x2500f8u: goto label_2500f8;
        case 0x2500fcu: goto label_2500fc;
        case 0x250100u: goto label_250100;
        case 0x250104u: goto label_250104;
        case 0x250108u: goto label_250108;
        case 0x25010cu: goto label_25010c;
        case 0x250110u: goto label_250110;
        case 0x250114u: goto label_250114;
        case 0x250118u: goto label_250118;
        case 0x25011cu: goto label_25011c;
        case 0x250120u: goto label_250120;
        case 0x250124u: goto label_250124;
        case 0x250128u: goto label_250128;
        case 0x25012cu: goto label_25012c;
        case 0x250130u: goto label_250130;
        case 0x250134u: goto label_250134;
        case 0x250138u: goto label_250138;
        case 0x25013cu: goto label_25013c;
        case 0x250140u: goto label_250140;
        case 0x250144u: goto label_250144;
        case 0x250148u: goto label_250148;
        case 0x25014cu: goto label_25014c;
        case 0x250150u: goto label_250150;
        case 0x250154u: goto label_250154;
        case 0x250158u: goto label_250158;
        case 0x25015cu: goto label_25015c;
        case 0x250160u: goto label_250160;
        case 0x250164u: goto label_250164;
        case 0x250168u: goto label_250168;
        case 0x25016cu: goto label_25016c;
        case 0x250170u: goto label_250170;
        case 0x250174u: goto label_250174;
        case 0x250178u: goto label_250178;
        case 0x25017cu: goto label_25017c;
        case 0x250180u: goto label_250180;
        case 0x250184u: goto label_250184;
        case 0x250188u: goto label_250188;
        case 0x25018cu: goto label_25018c;
        case 0x250190u: goto label_250190;
        case 0x250194u: goto label_250194;
        case 0x250198u: goto label_250198;
        case 0x25019cu: goto label_25019c;
        case 0x2501a0u: goto label_2501a0;
        case 0x2501a4u: goto label_2501a4;
        case 0x2501a8u: goto label_2501a8;
        case 0x2501acu: goto label_2501ac;
        case 0x2501b0u: goto label_2501b0;
        case 0x2501b4u: goto label_2501b4;
        case 0x2501b8u: goto label_2501b8;
        case 0x2501bcu: goto label_2501bc;
        case 0x2501c0u: goto label_2501c0;
        case 0x2501c4u: goto label_2501c4;
        case 0x2501c8u: goto label_2501c8;
        case 0x2501ccu: goto label_2501cc;
        case 0x2501d0u: goto label_2501d0;
        case 0x2501d4u: goto label_2501d4;
        case 0x2501d8u: goto label_2501d8;
        case 0x2501dcu: goto label_2501dc;
        case 0x2501e0u: goto label_2501e0;
        case 0x2501e4u: goto label_2501e4;
        case 0x2501e8u: goto label_2501e8;
        case 0x2501ecu: goto label_2501ec;
        case 0x2501f0u: goto label_2501f0;
        case 0x2501f4u: goto label_2501f4;
        case 0x2501f8u: goto label_2501f8;
        case 0x2501fcu: goto label_2501fc;
        case 0x250200u: goto label_250200;
        case 0x250204u: goto label_250204;
        case 0x250208u: goto label_250208;
        case 0x25020cu: goto label_25020c;
        default: break;
    }

    ctx->pc = 0x24fb30u;

label_24fb30:
    // 0x24fb30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24fb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_24fb34:
    // 0x24fb34: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24fb34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_24fb38:
    // 0x24fb38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24fb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_24fb3c:
    // 0x24fb3c: 0x2484c988  addiu       $a0, $a0, -0x3678
    ctx->pc = 0x24fb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953352));
label_24fb40:
    // 0x24fb40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24fb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_24fb44:
    // 0x24fb44: 0xc093d5c  jal         func_24F570
label_24fb48:
    if (ctx->pc == 0x24FB48u) {
        ctx->pc = 0x24FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB44u;
        // 0x24fb48: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FB4Cu;
        goto label_24fb4c;
    }
    ctx->pc = 0x24FB44u;
    SET_GPR_U32(ctx, 31, 0x24FB4Cu);
    ctx->pc = 0x24FB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FB44u;
    // 0x24fb48: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F570u, 0x24FB44u, 0x24FB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FB4Cu;
label_24fb4c:
    // 0x24fb4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24fb50:
    // 0x24fb50: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fb54:
    // 0x24fb54: 0x8c50c994  lw          $s0, -0x366C($v0)
    ctx->pc = 0x24fb54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953364)));
label_24fb58:
    // 0x24fb58: 0x8c71c99c  lw          $s1, -0x3664($v1)
    ctx->pc = 0x24fb58u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953372)));
label_24fb5c:
    // 0x24fb5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24fb60:
    // 0x24fb60: 0x9042c9b0  lbu         $v0, -0x3650($v0)
    ctx->pc = 0x24fb60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953392)));
label_24fb64:
    // 0x24fb64: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x24fb64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
label_24fb68:
    // 0x24fb68: 0x2463d850  addiu       $v1, $v1, -0x27B0
    ctx->pc = 0x24fb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957136));
label_24fb6c:
    // 0x24fb6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24fb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_24fb70:
    // 0x24fb70: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24fb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_24fb74:
    // 0x24fb74: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24fb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24fb78:
    // 0x24fb78: 0x40f809  jalr        $v0
label_24fb7c:
    if (ctx->pc == 0x24FB7Cu) {
        ctx->pc = 0x24FB80u;
        goto label_24fb80;
    }
    ctx->pc = 0x24FB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24FB80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FB78u, 0x24FB80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24FB80u;
label_24fb80:
    // 0x24fb80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fb80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24fb84:
    // 0x24fb84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24fb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24fb88:
    // 0x24fb88: 0x8c42c990  lw          $v0, -0x3670($v0)
    ctx->pc = 0x24fb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953360)));
label_24fb8c:
    // 0x24fb8c: 0xc041716  jal         func_105C58
label_24fb90:
    if (ctx->pc == 0x24FB90u) {
        ctx->pc = 0x24FB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB8Cu;
        // 0x24fb90: 0x2022821  addu        $a1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FB94u;
        goto label_24fb94;
    }
    ctx->pc = 0x24FB8Cu;
    SET_GPR_U32(ctx, 31, 0x24FB94u);
    ctx->pc = 0x24FB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FB8Cu;
    // 0x24fb90: 0x2022821  addu        $a1, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x24FB8Cu, 0x24FB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FB94u;
label_24fb94:
    // 0x24fb94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fb94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24fb98:
    // 0x24fb98: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24fb98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_24fb9c:
    // 0x24fb9c: 0x8445c9b4  lh          $a1, -0x364C($v0)
    ctx->pc = 0x24fb9cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294953396)));
label_24fba0:
    // 0x24fba0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fba4:
    // 0x24fba4: 0xa2250008  sb          $a1, 0x8($s1)
    ctx->pc = 0x24fba4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 5));
label_24fba8:
    // 0x24fba8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24fbac:
    // 0x24fbac: 0x8484c9b4  lh          $a0, -0x364C($a0)
    ctx->pc = 0x24fbacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4294953396)));
label_24fbb0:
    // 0x24fbb0: 0xa2240009  sb          $a0, 0x9($s1)
    ctx->pc = 0x24fbb0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 4));
label_24fbb4:
    // 0x24fbb4: 0x8463c9b4  lh          $v1, -0x364C($v1)
    ctx->pc = 0x24fbb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953396)));
label_24fbb8:
    // 0x24fbb8: 0xa223000a  sb          $v1, 0xA($s1)
    ctx->pc = 0x24fbb8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 3));
label_24fbbc:
    // 0x24fbbc: 0x8442c9b4  lh          $v0, -0x364C($v0)
    ctx->pc = 0x24fbbcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294953396)));
label_24fbc0:
    // 0x24fbc0: 0x58400027  blezl       $v0, . + 4 + (0x27 << 2)
label_24fbc4:
    if (ctx->pc == 0x24FBC4u) {
        ctx->pc = 0x24FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FBC0u;
        // 0x24fbc4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FBC8u;
        goto label_24fbc8;
    }
    ctx->pc = 0x24FBC0u;
    {
        const bool branch_taken_0x24fbc0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x24fbc0) {
            ctx->pc = 0x24FBC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FBC0u;
            // 0x24fbc4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24FC60u;
            goto label_24fc60;
        }
    }
    ctx->pc = 0x24FBC8u;
label_24fbc8:
    // 0x24fbc8: 0x284200ff  slti        $v0, $v0, 0xFF
    ctx->pc = 0x24fbc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
label_24fbcc:
    // 0x24fbcc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_24fbd0:
    if (ctx->pc == 0x24FBD0u) {
        ctx->pc = 0x24FBD4u;
        goto label_24fbd4;
    }
    ctx->pc = 0x24FBCCu;
    {
        const bool branch_taken_0x24fbcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24fbcc) {
            ctx->pc = 0x24FBE0u;
            goto label_24fbe0;
        }
    }
    ctx->pc = 0x24FBD4u;
label_24fbd4:
    // 0x24fbd4: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x24fbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_24fbd8:
    // 0x24fbd8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24fbdc:
    // 0x24fbdc: 0xa043c9b6  sb          $v1, -0x364A($v0)
    ctx->pc = 0x24fbdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294953398), (uint8_t)GPR_U32(ctx, 3));
label_24fbe0:
    // 0x24fbe0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fbe4:
    // 0x24fbe4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24fbe8:
    // 0x24fbe8: 0x8065c9b6  lb          $a1, -0x364A($v1)
    ctx->pc = 0x24fbe8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953398)));
label_24fbec:
    // 0x24fbec: 0x8444c9b4  lh          $a0, -0x364C($v0)
    ctx->pc = 0x24fbecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294953396)));
label_24fbf0:
    // 0x24fbf0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fbf4:
    // 0x24fbf4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x24fbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_24fbf8:
    // 0x24fbf8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24fbfc:
    // 0x24fbfc: 0xa464c9b4  sh          $a0, -0x364C($v1)
    ctx->pc = 0x24fbfcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294953396), (uint16_t)GPR_U32(ctx, 4));
label_24fc00:
    // 0x24fc00: 0x8444c9b4  lh          $a0, -0x364C($v0)
    ctx->pc = 0x24fc00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294953396)));
label_24fc04:
    // 0x24fc04: 0x28810100  slti        $at, $a0, 0x100
    ctx->pc = 0x24fc04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
label_24fc08:
    // 0x24fc08: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_24fc0c:
    if (ctx->pc == 0x24FC0Cu) {
        ctx->pc = 0x24FC10u;
        goto label_24fc10;
    }
    ctx->pc = 0x24FC08u;
    {
        const bool branch_taken_0x24fc08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24fc08) {
            ctx->pc = 0x24FC18u;
            goto label_24fc18;
        }
    }
    ctx->pc = 0x24FC10u;
label_24fc10:
    // 0x24fc10: 0x10000005  b           . + 4 + (0x5 << 2)
label_24fc14:
    if (ctx->pc == 0x24FC14u) {
        ctx->pc = 0x24FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC10u;
        // 0x24fc14: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC18u;
        goto label_24fc18;
    }
    ctx->pc = 0x24FC10u;
    {
        const bool branch_taken_0x24fc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC10u;
        // 0x24fc14: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc10) {
            ctx->pc = 0x24FC28u;
            goto label_24fc28;
        }
    }
    ctx->pc = 0x24FC18u;
label_24fc18:
    // 0x24fc18: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_24fc1c:
    if (ctx->pc == 0x24FC1Cu) {
        ctx->pc = 0x24FC20u;
        goto label_24fc20;
    }
    ctx->pc = 0x24FC18u;
    {
        const bool branch_taken_0x24fc18 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x24fc18) {
            ctx->pc = 0x24FC28u;
            goto label_24fc28;
        }
    }
    ctx->pc = 0x24FC20u;
label_24fc20:
    // 0x24fc20: 0x10000001  b           . + 4 + (0x1 << 2)
label_24fc24:
    if (ctx->pc == 0x24FC24u) {
        ctx->pc = 0x24FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC20u;
        // 0x24fc24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC28u;
        goto label_24fc28;
    }
    ctx->pc = 0x24FC20u;
    {
        const bool branch_taken_0x24fc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC20u;
        // 0x24fc24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc20) {
            ctx->pc = 0x24FC28u;
            goto label_24fc28;
        }
    }
    ctx->pc = 0x24FC28u;
label_24fc28:
    // 0x24fc28: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fc28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24fc2c:
    // 0x24fc2c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fc30:
    // 0x24fc30: 0x8c42c998  lw          $v0, -0x3668($v0)
    ctx->pc = 0x24fc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953368)));
label_24fc34:
    // 0x24fc34: 0xa464c9b4  sh          $a0, -0x364C($v1)
    ctx->pc = 0x24fc34u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294953396), (uint16_t)GPR_U32(ctx, 4));
label_24fc38:
    // 0x24fc38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24fc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_24fc3c:
    // 0x24fc3c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_24fc40:
    // 0x24fc40: 0xc041716  jal         func_105C58
label_24fc44:
    if (ctx->pc == 0x24FC44u) {
        ctx->pc = 0x24FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC40u;
        // 0x24fc44: 0x2222821  addu        $a1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC48u;
        goto label_24fc48;
    }
    ctx->pc = 0x24FC40u;
    SET_GPR_U32(ctx, 31, 0x24FC48u);
    ctx->pc = 0x24FC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FC40u;
    // 0x24fc44: 0x2222821  addu        $a1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x24FC40u, 0x24FC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC48u;
label_24fc48:
    // 0x24fc48: 0xc095138  jal         func_2544E0
label_24fc4c:
    if (ctx->pc == 0x24FC4Cu) {
        ctx->pc = 0x24FC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC48u;
        // 0x24fc4c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC50u;
        goto label_24fc50;
    }
    ctx->pc = 0x24FC48u;
    SET_GPR_U32(ctx, 31, 0x24FC50u);
    ctx->pc = 0x24FC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FC48u;
    // 0x24fc4c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24FC48u, 0x24FC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC50u;
label_24fc50:
    // 0x24fc50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24fc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24fc54:
    // 0x24fc54: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fc54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fc58:
    // 0x24fc58: 0x10000004  b           . + 4 + (0x4 << 2)
label_24fc5c:
    if (ctx->pc == 0x24FC5Cu) {
        ctx->pc = 0x24FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC58u;
        // 0x24fc5c: 0xa064c9b1  sb          $a0, -0x364F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294953393), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC60u;
        goto label_24fc60;
    }
    ctx->pc = 0x24FC58u;
    {
        const bool branch_taken_0x24fc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC58u;
        // 0x24fc5c: 0xa064c9b1  sb          $a0, -0x364F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294953393), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc58) {
            ctx->pc = 0x24FC6Cu;
            goto label_24fc6c;
        }
    }
    ctx->pc = 0x24FC60u;
label_24fc60:
    // 0x24fc60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24fc64:
    // 0x24fc64: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_24fc68:
    if (ctx->pc == 0x24FC68u) {
        ctx->pc = 0x24FC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC64u;
        // 0x24fc68: 0xa043c9b6  sb          $v1, -0x364A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294953398), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC6Cu;
        goto label_24fc6c;
    }
    ctx->pc = 0x24FC64u;
    {
        const bool branch_taken_0x24fc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC64u;
        // 0x24fc68: 0xa043c9b6  sb          $v1, -0x364A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294953398), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc64) {
            ctx->pc = 0x24FBE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fbe0;
        }
    }
    ctx->pc = 0x24FC6Cu;
label_24fc6c:
    // 0x24fc6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24fc6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_24fc70:
    // 0x24fc70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24fc70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_24fc74:
    // 0x24fc74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24fc74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_24fc78:
    // 0x24fc78: 0x3e00008  jr          $ra
label_24fc7c:
    if (ctx->pc == 0x24FC7Cu) {
        ctx->pc = 0x24FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC78u;
        // 0x24fc7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC80u;
        goto label_24fc80;
    }
    ctx->pc = 0x24FC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC78u;
        // 0x24fc7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FC80u;
label_24fc80:
    // 0x24fc80: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x24fc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_24fc84:
    // 0x24fc84: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x24fc84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
label_24fc88:
    // 0x24fc88: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x24fc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_24fc8c:
    // 0x24fc8c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24fc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
label_24fc90:
    // 0x24fc90: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x24fc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_24fc94:
    // 0x24fc94: 0x24c6c988  addiu       $a2, $a2, -0x3678
    ctx->pc = 0x24fc94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953352));
label_24fc98:
    // 0x24fc98: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x24fc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_24fc9c:
    // 0x24fc9c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fca0:
    // 0x24fca0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x24fca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_24fca4:
    // 0x24fca4: 0x24a5c980  addiu       $a1, $a1, -0x3680
    ctx->pc = 0x24fca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953344));
label_24fca8:
    // 0x24fca8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x24fca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_24fcac:
    // 0x24fcac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24fcacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_24fcb0:
    // 0x24fcb0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24fcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_24fcb4:
    // 0x24fcb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24fcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_24fcb8:
    // 0x24fcb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24fcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_24fcbc:
    // 0x24fcbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24fcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_24fcc0:
    // 0x24fcc0: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x24fcc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_24fcc4:
    // 0x24fcc4: 0x8463c980  lh          $v1, -0x3680($v1)
    ctx->pc = 0x24fcc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953344)));
label_24fcc8:
    // 0x24fcc8: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x24fcc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_24fccc:
    // 0x24fccc: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
label_24fcd0:
    if (ctx->pc == 0x24FCD0u) {
        ctx->pc = 0x24FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCCCu;
        // 0x24fcd0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FCD4u;
        goto label_24fcd4;
    }
    ctx->pc = 0x24FCCCu;
    {
        const bool branch_taken_0x24fccc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCCCu;
        // 0x24fcd0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fccc) {
            ctx->pc = 0x24FCECu;
            goto label_24fcec;
        }
    }
    ctx->pc = 0x24FCD4u;
label_24fcd4:
    // 0x24fcd4: 0x84a70000  lh          $a3, 0x0($a1)
    ctx->pc = 0x24fcd4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_24fcd8:
    // 0x24fcd8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24fcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24fcdc:
    // 0x24fcdc: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x24fcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
label_24fce0:
    // 0x24fce0: 0xe41823  subu        $v1, $a3, $a0
    ctx->pc = 0x24fce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_24fce4:
    // 0x24fce4: 0x10000006  b           . + 4 + (0x6 << 2)
label_24fce8:
    if (ctx->pc == 0x24FCE8u) {
        ctx->pc = 0x24FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCE4u;
        // 0x24fce8: 0x247e0001  addiu       $fp, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FCECu;
        goto label_24fcec;
    }
    ctx->pc = 0x24FCE4u;
    {
        const bool branch_taken_0x24fce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCE4u;
        // 0x24fce8: 0x247e0001  addiu       $fp, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fce4) {
            ctx->pc = 0x24FD00u;
            goto label_24fd00;
        }
    }
    ctx->pc = 0x24FCECu;
label_24fcec:
    // 0x24fcec: 0x84a70000  lh          $a3, 0x0($a1)
    ctx->pc = 0x24fcecu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_24fcf0:
    // 0x24fcf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24fcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24fcf4:
    // 0x24fcf4: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x24fcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
label_24fcf8:
    // 0x24fcf8: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x24fcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_24fcfc:
    // 0x24fcfc: 0x247e0001  addiu       $fp, $v1, 0x1
    ctx->pc = 0x24fcfcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_24fd00:
    // 0x24fd00: 0x84a50002  lh          $a1, 0x2($a1)
    ctx->pc = 0x24fd00u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_24fd04:
    // 0x24fd04: 0x84c30002  lh          $v1, 0x2($a2)
    ctx->pc = 0x24fd04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
label_24fd08:
    // 0x24fd08: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x24fd08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_24fd0c:
    // 0x24fd0c: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
label_24fd10:
    if (ctx->pc == 0x24FD10u) {
        ctx->pc = 0x24FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD0Cu;
        // 0x24fd10: 0x652023  subu        $a0, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FD14u;
        goto label_24fd14;
    }
    ctx->pc = 0x24FD0Cu;
    {
        const bool branch_taken_0x24fd0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fd0c) {
            ctx->pc = 0x24FD10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FD0Cu;
            // 0x24fd10: 0x652023  subu        $a0, $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24FD2Cu;
            goto label_24fd2c;
        }
    }
    ctx->pc = 0x24FD14u;
label_24fd14:
    // 0x24fd14: 0xa32023  subu        $a0, $a1, $v1
    ctx->pc = 0x24fd14u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_24fd18:
    // 0x24fd18: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24fd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24fd1c:
    // 0x24fd1c: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x24fd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
label_24fd20:
    // 0x24fd20: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x24fd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_24fd24:
    // 0x24fd24: 0x10000005  b           . + 4 + (0x5 << 2)
label_24fd28:
    if (ctx->pc == 0x24FD28u) {
        ctx->pc = 0x24FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD24u;
        // 0x24fd28: 0xafa300f0  sw          $v1, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FD2Cu;
        goto label_24fd2c;
    }
    ctx->pc = 0x24FD24u;
    {
        const bool branch_taken_0x24fd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD24u;
        // 0x24fd28: 0xafa300f0  sw          $v1, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fd24) {
            ctx->pc = 0x24FD3Cu;
            goto label_24fd3c;
        }
    }
    ctx->pc = 0x24FD2Cu;
label_24fd2c:
    // 0x24fd2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24fd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24fd30:
    // 0x24fd30: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x24fd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
label_24fd34:
    // 0x24fd34: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x24fd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_24fd38:
    // 0x24fd38: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x24fd38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
label_24fd3c:
    // 0x24fd3c: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x24fd3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
label_24fd40:
    // 0x24fd40: 0x7bc3c  dsll32      $s7, $a3, 16
    ctx->pc = 0x24fd40u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 7) << (32 + 16));
label_24fd44:
    // 0x24fd44: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24fd44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_24fd48:
    // 0x24fd48: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x24fd48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
label_24fd4c:
    // 0x24fd4c: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24fd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_24fd50:
    // 0x24fd50: 0x7e082a  slt         $at, $v1, $fp
    ctx->pc = 0x24fd50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
label_24fd54:
    // 0x24fd54: 0x10200068  beqz        $at, . + 4 + (0x68 << 2)
label_24fd58:
    if (ctx->pc == 0x24FD58u) {
        ctx->pc = 0x24FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD54u;
        // 0x24fd58: 0x17bc3f  dsra32      $s7, $s7, 16 (Delay Slot)
        SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FD5Cu;
        goto label_24fd5c;
    }
    ctx->pc = 0x24FD54u;
    {
        const bool branch_taken_0x24fd54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD54u;
        // 0x24fd58: 0x17bc3f  dsra32      $s7, $s7, 16 (Delay Slot)
        SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fd54) {
            ctx->pc = 0x24FEF8u;
            goto label_24fef8;
        }
    }
    ctx->pc = 0x24FD5Cu;
label_24fd5c:
    // 0x24fd5c: 0x1e082a  slt         $at, $zero, $fp
    ctx->pc = 0x24fd5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
label_24fd60:
    // 0x24fd60: 0x102000cd  beqz        $at, . + 4 + (0xCD << 2)
label_24fd64:
    if (ctx->pc == 0x24FD64u) {
        ctx->pc = 0x24FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD60u;
        // 0x24fd64: 0xafa00110  sw          $zero, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FD68u;
        goto label_24fd68;
    }
    ctx->pc = 0x24FD60u;
    {
        const bool branch_taken_0x24fd60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD60u;
        // 0x24fd64: 0xafa00110  sw          $zero, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fd60) {
            ctx->pc = 0x250098u;
            goto label_250098;
        }
    }
    ctx->pc = 0x24FD68u;
label_24fd68:
    // 0x24fd68: 0x27b6012e  addiu       $s6, $sp, 0x12E
    ctx->pc = 0x24fd68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 302));
label_24fd6c:
    // 0x24fd6c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fd70:
    // 0x24fd70: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x24fd70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
label_24fd74:
    // 0x24fd74: 0x9063c9b0  lbu         $v1, -0x3650($v1)
    ctx->pc = 0x24fd74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953392)));
label_24fd78:
    // 0x24fd78: 0x2484d840  addiu       $a0, $a0, -0x27C0
    ctx->pc = 0x24fd78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957120));
label_24fd7c:
    // 0x24fd7c: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x24fd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_24fd80:
    // 0x24fd80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x24fd80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_24fd84:
    // 0x24fd84: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x24fd84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_24fd88:
    // 0x24fd88: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24fd88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_24fd8c:
    // 0x24fd8c: 0x80730000  lb          $s3, 0x0($v1)
    ctx->pc = 0x24fd8cu;
    SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_24fd90:
    // 0x24fd90: 0x7fa300b0  sq          $v1, 0xB0($sp)
    ctx->pc = 0x24fd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 3));
label_24fd94:
    // 0x24fd94: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x24fd94u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_24fd98:
    // 0x24fd98: 0x73082a  slt         $at, $v1, $s3
    ctx->pc = 0x24fd98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_24fd9c:
    // 0x24fd9c: 0x14200042  bnez        $at, . + 4 + (0x42 << 2)
label_24fda0:
    if (ctx->pc == 0x24FDA0u) {
        ctx->pc = 0x24FDA4u;
        goto label_24fda4;
    }
    ctx->pc = 0x24FD9Cu;
    {
        const bool branch_taken_0x24fd9c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24fd9c) {
            ctx->pc = 0x24FEA8u;
            goto label_24fea8;
        }
    }
    ctx->pc = 0x24FDA4u;
label_24fda4:
    // 0x24fda4: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x24fda4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_24fda8:
    // 0x24fda8: 0x24720001  addiu       $s2, $v1, 0x1
    ctx->pc = 0x24fda8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_24fdac:
    // 0x24fdac: 0x0  nop
    ctx->pc = 0x24fdacu;
    // NOP
label_24fdb0:
    // 0x24fdb0: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x24fdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_24fdb4:
    // 0x24fdb4: 0x738821  addu        $s1, $v1, $s3
    ctx->pc = 0x24fdb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_24fdb8:
    // 0x24fdb8: 0x6200035  bltz        $s1, . + 4 + (0x35 << 2)
label_24fdbc:
    if (ctx->pc == 0x24FDBCu) {
        ctx->pc = 0x24FDC0u;
        goto label_24fdc0;
    }
    ctx->pc = 0x24FDB8u;
    {
        const bool branch_taken_0x24fdb8 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x24fdb8) {
            ctx->pc = 0x24FE90u;
            goto label_24fe90;
        }
    }
    ctx->pc = 0x24FDC0u;
label_24fdc0:
    // 0x24fdc0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fdc4:
    // 0x24fdc4: 0x8463c98e  lh          $v1, -0x3672($v1)
    ctx->pc = 0x24fdc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953358)));
label_24fdc8:
    // 0x24fdc8: 0x223082a  slt         $at, $s1, $v1
    ctx->pc = 0x24fdc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_24fdcc:
    // 0x24fdcc: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
label_24fdd0:
    if (ctx->pc == 0x24FDD0u) {
        ctx->pc = 0x24FDD4u;
        goto label_24fdd4;
    }
    ctx->pc = 0x24FDCCu;
    {
        const bool branch_taken_0x24fdcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fdcc) {
            ctx->pc = 0x24FE90u;
            goto label_24fe90;
        }
    }
    ctx->pc = 0x24FDD4u;
label_24fdd4:
    // 0x24fdd4: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x24fdd4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_24fdd8:
    // 0x24fdd8: 0x80740000  lb          $s4, 0x0($v1)
    ctx->pc = 0x24fdd8u;
    SET_GPR_S32(ctx, 20, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_24fddc:
    // 0x24fddc: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x24fddcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_24fde0:
    // 0x24fde0: 0x74082a  slt         $at, $v1, $s4
    ctx->pc = 0x24fde0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_24fde4:
    // 0x24fde4: 0x1420002a  bnez        $at, . + 4 + (0x2A << 2)
label_24fde8:
    if (ctx->pc == 0x24FDE8u) {
        ctx->pc = 0x24FDECu;
        goto label_24fdec;
    }
    ctx->pc = 0x24FDE4u;
    {
        const bool branch_taken_0x24fde4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24fde4) {
            ctx->pc = 0x24FE90u;
            goto label_24fe90;
        }
    }
    ctx->pc = 0x24FDECu;
label_24fdec:
    // 0x24fdec: 0x0  nop
    ctx->pc = 0x24fdecu;
    // NOP
label_24fdf0:
    // 0x24fdf0: 0x2f48021  addu        $s0, $s7, $s4
    ctx->pc = 0x24fdf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
label_24fdf4:
    // 0x24fdf4: 0x6000020  bltz        $s0, . + 4 + (0x20 << 2)
label_24fdf8:
    if (ctx->pc == 0x24FDF8u) {
        ctx->pc = 0x24FDFCu;
        goto label_24fdfc;
    }
    ctx->pc = 0x24FDF4u;
    {
        const bool branch_taken_0x24fdf4 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x24fdf4) {
            ctx->pc = 0x24FE78u;
            goto label_24fe78;
        }
    }
    ctx->pc = 0x24FDFCu;
label_24fdfc:
    // 0x24fdfc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fe00:
    // 0x24fe00: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x24fe00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953356)));
label_24fe04:
    // 0x24fe04: 0x203082a  slt         $at, $s0, $v1
    ctx->pc = 0x24fe04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_24fe08:
    // 0x24fe08: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
label_24fe0c:
    if (ctx->pc == 0x24FE0Cu) {
        ctx->pc = 0x24FE10u;
        goto label_24fe10;
    }
    ctx->pc = 0x24FE08u;
    {
        const bool branch_taken_0x24fe08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fe08) {
            ctx->pc = 0x24FE78u;
            goto label_24fe78;
        }
    }
    ctx->pc = 0x24FE10u;
label_24fe10:
    // 0x24fe10: 0x27a3012c  addiu       $v1, $sp, 0x12C
    ctx->pc = 0x24fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
label_24fe14:
    // 0x24fe14: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_24fe18:
    if (ctx->pc == 0x24FE18u) {
        ctx->pc = 0x24FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE14u;
        // 0x24fe18: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FE1Cu;
        goto label_24fe1c;
    }
    ctx->pc = 0x24FE14u;
    {
        const bool branch_taken_0x24fe14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE14u;
        // 0x24fe18: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fe14) {
            ctx->pc = 0x24FE38u;
            goto label_24fe38;
        }
    }
    ctx->pc = 0x24FE1Cu;
label_24fe1c:
    // 0x24fe1c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x24fe1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_24fe20:
    // 0x24fe20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24fe20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_24fe24:
    // 0x24fe24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24fe24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_24fe28:
    // 0x24fe28: 0x0  nop
    ctx->pc = 0x24fe28u;
    // NOP
label_24fe2c:
    // 0x24fe2c: 0x0  nop
    ctx->pc = 0x24fe2cu;
    // NOP
label_24fe30:
    // 0x24fe30: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_24fe34:
    if (ctx->pc == 0x24FE34u) {
        ctx->pc = 0x24FE38u;
        goto label_24fe38;
    }
    ctx->pc = 0x24FE30u;
    {
        const bool branch_taken_0x24fe30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24fe30) {
            ctx->pc = 0x24FE1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fe1c;
        }
    }
    ctx->pc = 0x24FE38u;
label_24fe38:
    // 0x24fe38: 0x27a4012c  addiu       $a0, $sp, 0x12C
    ctx->pc = 0x24fe38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
label_24fe3c:
    // 0x24fe3c: 0xa7b0012c  sh          $s0, 0x12C($sp)
    ctx->pc = 0x24fe3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 300), (uint16_t)GPR_U32(ctx, 16));
label_24fe40:
    // 0x24fe40: 0xc093cbc  jal         func_24F2F0
label_24fe44:
    if (ctx->pc == 0x24FE44u) {
        ctx->pc = 0x24FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE40u;
        // 0x24fe44: 0xa6d10000  sh          $s1, 0x0($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FE48u;
        goto label_24fe48;
    }
    ctx->pc = 0x24FE40u;
    SET_GPR_U32(ctx, 31, 0x24FE48u);
    ctx->pc = 0x24FE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FE40u;
    // 0x24fe44: 0xa6d10000  sh          $s1, 0x0($s6) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x24FE40u, 0x24FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FE48u;
label_24fe48:
    // 0x24fe48: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_24fe4c:
    if (ctx->pc == 0x24FE4Cu) {
        ctx->pc = 0x24FE50u;
        goto label_24fe50;
    }
    ctx->pc = 0x24FE48u;
    {
        const bool branch_taken_0x24fe48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fe48) {
            ctx->pc = 0x24FE78u;
            goto label_24fe78;
        }
    }
    ctx->pc = 0x24FE50u;
label_24fe50:
    // 0x24fe50: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fe50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fe54:
    // 0x24fe54: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24fe54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_24fe58:
    // 0x24fe58: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x24fe58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953356)));
label_24fe5c:
    // 0x24fe5c: 0x712018  mult        $a0, $v1, $s1
    ctx->pc = 0x24fe5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_24fe60:
    // 0x24fe60: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fe60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fe64:
    // 0x24fe64: 0x8c63c994  lw          $v1, -0x366C($v1)
    ctx->pc = 0x24fe64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953364)));
label_24fe68:
    // 0x24fe68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24fe68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_24fe6c:
    // 0x24fe6c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x24fe6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_24fe70:
    // 0x24fe70: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x24fe70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_24fe74:
    // 0x24fe74: 0x0  nop
    ctx->pc = 0x24fe74u;
    // NOP
label_24fe78:
    // 0x24fe78: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x24fe78u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_24fe7c:
    // 0x24fe7c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x24fe7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_24fe80:
    // 0x24fe80: 0x74082a  slt         $at, $v1, $s4
    ctx->pc = 0x24fe80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_24fe84:
    // 0x24fe84: 0x1020ffda  beqz        $at, . + 4 + (-0x26 << 2)
label_24fe88:
    if (ctx->pc == 0x24FE88u) {
        ctx->pc = 0x24FE8Cu;
        goto label_24fe8c;
    }
    ctx->pc = 0x24FE84u;
    {
        const bool branch_taken_0x24fe84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fe84) {
            ctx->pc = 0x24FDF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fdf0;
        }
    }
    ctx->pc = 0x24FE8Cu;
label_24fe8c:
    // 0x24fe8c: 0x0  nop
    ctx->pc = 0x24fe8cu;
    // NOP
label_24fe90:
    // 0x24fe90: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x24fe90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_24fe94:
    // 0x24fe94: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x24fe94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_24fe98:
    // 0x24fe98: 0x73082a  slt         $at, $v1, $s3
    ctx->pc = 0x24fe98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_24fe9c:
    // 0x24fe9c: 0x1020ffc4  beqz        $at, . + 4 + (-0x3C << 2)
label_24fea0:
    if (ctx->pc == 0x24FEA0u) {
        ctx->pc = 0x24FEA4u;
        goto label_24fea4;
    }
    ctx->pc = 0x24FE9Cu;
    {
        const bool branch_taken_0x24fe9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fe9c) {
            ctx->pc = 0x24FDB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fdb0;
        }
    }
    ctx->pc = 0x24FEA4u;
label_24fea4:
    // 0x24fea4: 0x0  nop
    ctx->pc = 0x24fea4u;
    // NOP
label_24fea8:
    // 0x24fea8: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x24fea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_24feac:
    // 0x24feac: 0x2a3a821  addu        $s5, $s5, $v1
    ctx->pc = 0x24feacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_24feb0:
    // 0x24feb0: 0x2be182a  slt         $v1, $s5, $fp
    ctx->pc = 0x24feb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
label_24feb4:
    // 0x24feb4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_24feb8:
    if (ctx->pc == 0x24FEB8u) {
        ctx->pc = 0x24FEBCu;
        goto label_24febc;
    }
    ctx->pc = 0x24FEB4u;
    {
        const bool branch_taken_0x24feb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24feb4) {
            ctx->pc = 0x24FED0u;
            goto label_24fed0;
        }
    }
    ctx->pc = 0x24FEBCu;
label_24febc:
    // 0x24febc: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x24febcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_24fec0:
    // 0x24fec0: 0x2bea823  subu        $s5, $s5, $fp
    ctx->pc = 0x24fec0u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
label_24fec4:
    // 0x24fec4: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x24fec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_24fec8:
    // 0x24fec8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x24fec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_24fecc:
    // 0x24fecc: 0xafa40100  sw          $a0, 0x100($sp)
    ctx->pc = 0x24feccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 4));
label_24fed0:
    // 0x24fed0: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x24fed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_24fed4:
    // 0x24fed4: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x24fed4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
label_24fed8:
    // 0x24fed8: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x24fed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_24fedc:
    // 0x24fedc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24fedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_24fee0:
    // 0x24fee0: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x24fee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
label_24fee4:
    // 0x24fee4: 0x7e182a  slt         $v1, $v1, $fp
    ctx->pc = 0x24fee4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
label_24fee8:
    // 0x24fee8: 0x1460ffa0  bnez        $v1, . + 4 + (-0x60 << 2)
label_24feec:
    if (ctx->pc == 0x24FEECu) {
        ctx->pc = 0x24FEF0u;
        goto label_24fef0;
    }
    ctx->pc = 0x24FEE8u;
    {
        const bool branch_taken_0x24fee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24fee8) {
            ctx->pc = 0x24FD6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fd6c;
        }
    }
    ctx->pc = 0x24FEF0u;
label_24fef0:
    // 0x24fef0: 0x10000069  b           . + 4 + (0x69 << 2)
label_24fef4:
    if (ctx->pc == 0x24FEF4u) {
        ctx->pc = 0x24FEF8u;
        goto label_24fef8;
    }
    ctx->pc = 0x24FEF0u;
    {
        const bool branch_taken_0x24fef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fef0) {
            ctx->pc = 0x250098u;
            goto label_250098;
        }
    }
    ctx->pc = 0x24FEF8u;
label_24fef8:
    // 0x24fef8: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x24fef8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_24fefc:
    // 0x24fefc: 0x10200066  beqz        $at, . + 4 + (0x66 << 2)
label_24ff00:
    if (ctx->pc == 0x24FF00u) {
        ctx->pc = 0x24FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FEFCu;
        // 0x24ff00: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FF04u;
        goto label_24ff04;
    }
    ctx->pc = 0x24FEFCu;
    {
        const bool branch_taken_0x24fefc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FEFCu;
        // 0x24ff00: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fefc) {
            ctx->pc = 0x250098u;
            goto label_250098;
        }
    }
    ctx->pc = 0x24FF04u;
label_24ff04:
    // 0x24ff04: 0x27b6012a  addiu       $s6, $sp, 0x12A
    ctx->pc = 0x24ff04u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 298));
label_24ff08:
    // 0x24ff08: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ff08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24ff0c:
    // 0x24ff0c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x24ff0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
label_24ff10:
    // 0x24ff10: 0x9063c9b0  lbu         $v1, -0x3650($v1)
    ctx->pc = 0x24ff10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953392)));
label_24ff14:
    // 0x24ff14: 0x2484d840  addiu       $a0, $a0, -0x27C0
    ctx->pc = 0x24ff14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957120));
label_24ff18:
    // 0x24ff18: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x24ff18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_24ff1c:
    // 0x24ff1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x24ff1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_24ff20:
    // 0x24ff20: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x24ff20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_24ff24:
    // 0x24ff24: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24ff24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_24ff28:
    // 0x24ff28: 0x80730000  lb          $s3, 0x0($v1)
    ctx->pc = 0x24ff28u;
    SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_24ff2c:
    // 0x24ff2c: 0x7fa300a0  sq          $v1, 0xA0($sp)
    ctx->pc = 0x24ff2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
label_24ff30:
    // 0x24ff30: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x24ff30u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_24ff34:
    // 0x24ff34: 0x73082a  slt         $at, $v1, $s3
    ctx->pc = 0x24ff34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_24ff38:
    // 0x24ff38: 0x14200041  bnez        $at, . + 4 + (0x41 << 2)
label_24ff3c:
    if (ctx->pc == 0x24FF3Cu) {
        ctx->pc = 0x24FF40u;
        goto label_24ff40;
    }
    ctx->pc = 0x24FF38u;
    {
        const bool branch_taken_0x24ff38 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ff38) {
            ctx->pc = 0x250040u;
            goto label_250040;
        }
    }
    ctx->pc = 0x24FF40u;
label_24ff40:
    // 0x24ff40: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x24ff40u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_24ff44:
    // 0x24ff44: 0x24720001  addiu       $s2, $v1, 0x1
    ctx->pc = 0x24ff44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_24ff48:
    // 0x24ff48: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x24ff48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_24ff4c:
    // 0x24ff4c: 0x738821  addu        $s1, $v1, $s3
    ctx->pc = 0x24ff4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_24ff50:
    // 0x24ff50: 0x6200035  bltz        $s1, . + 4 + (0x35 << 2)
label_24ff54:
    if (ctx->pc == 0x24FF54u) {
        ctx->pc = 0x24FF58u;
        goto label_24ff58;
    }
    ctx->pc = 0x24FF50u;
    {
        const bool branch_taken_0x24ff50 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x24ff50) {
            ctx->pc = 0x250028u;
            goto label_250028;
        }
    }
    ctx->pc = 0x24FF58u;
label_24ff58:
    // 0x24ff58: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ff58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24ff5c:
    // 0x24ff5c: 0x8463c98e  lh          $v1, -0x3672($v1)
    ctx->pc = 0x24ff5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953358)));
label_24ff60:
    // 0x24ff60: 0x223082a  slt         $at, $s1, $v1
    ctx->pc = 0x24ff60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_24ff64:
    // 0x24ff64: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
label_24ff68:
    if (ctx->pc == 0x24FF68u) {
        ctx->pc = 0x24FF6Cu;
        goto label_24ff6c;
    }
    ctx->pc = 0x24FF64u;
    {
        const bool branch_taken_0x24ff64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ff64) {
            ctx->pc = 0x250028u;
            goto label_250028;
        }
    }
    ctx->pc = 0x24FF6Cu;
label_24ff6c:
    // 0x24ff6c: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x24ff6cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_24ff70:
    // 0x24ff70: 0x80740000  lb          $s4, 0x0($v1)
    ctx->pc = 0x24ff70u;
    SET_GPR_S32(ctx, 20, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_24ff74:
    // 0x24ff74: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x24ff74u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_24ff78:
    // 0x24ff78: 0x74082a  slt         $at, $v1, $s4
    ctx->pc = 0x24ff78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_24ff7c:
    // 0x24ff7c: 0x1420002a  bnez        $at, . + 4 + (0x2A << 2)
label_24ff80:
    if (ctx->pc == 0x24FF80u) {
        ctx->pc = 0x24FF84u;
        goto label_24ff84;
    }
    ctx->pc = 0x24FF7Cu;
    {
        const bool branch_taken_0x24ff7c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ff7c) {
            ctx->pc = 0x250028u;
            goto label_250028;
        }
    }
    ctx->pc = 0x24FF84u;
label_24ff84:
    // 0x24ff84: 0x0  nop
    ctx->pc = 0x24ff84u;
    // NOP
label_24ff88:
    // 0x24ff88: 0x2f48021  addu        $s0, $s7, $s4
    ctx->pc = 0x24ff88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
label_24ff8c:
    // 0x24ff8c: 0x6000020  bltz        $s0, . + 4 + (0x20 << 2)
label_24ff90:
    if (ctx->pc == 0x24FF90u) {
        ctx->pc = 0x24FF94u;
        goto label_24ff94;
    }
    ctx->pc = 0x24FF8Cu;
    {
        const bool branch_taken_0x24ff8c = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x24ff8c) {
            ctx->pc = 0x250010u;
            goto label_250010;
        }
    }
    ctx->pc = 0x24FF94u;
label_24ff94:
    // 0x24ff94: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ff94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24ff98:
    // 0x24ff98: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x24ff98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953356)));
label_24ff9c:
    // 0x24ff9c: 0x203082a  slt         $at, $s0, $v1
    ctx->pc = 0x24ff9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_24ffa0:
    // 0x24ffa0: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
label_24ffa4:
    if (ctx->pc == 0x24FFA4u) {
        ctx->pc = 0x24FFA8u;
        goto label_24ffa8;
    }
    ctx->pc = 0x24FFA0u;
    {
        const bool branch_taken_0x24ffa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ffa0) {
            ctx->pc = 0x250010u;
            goto label_250010;
        }
    }
    ctx->pc = 0x24FFA8u;
label_24ffa8:
    // 0x24ffa8: 0x27a30128  addiu       $v1, $sp, 0x128
    ctx->pc = 0x24ffa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
label_24ffac:
    // 0x24ffac: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_24ffb0:
    if (ctx->pc == 0x24FFB0u) {
        ctx->pc = 0x24FFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FFACu;
        // 0x24ffb0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FFB4u;
        goto label_24ffb4;
    }
    ctx->pc = 0x24FFACu;
    {
        const bool branch_taken_0x24ffac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FFACu;
        // 0x24ffb0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ffac) {
            ctx->pc = 0x24FFD0u;
            goto label_24ffd0;
        }
    }
    ctx->pc = 0x24FFB4u;
label_24ffb4:
    // 0x24ffb4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x24ffb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_24ffb8:
    // 0x24ffb8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24ffb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_24ffbc:
    // 0x24ffbc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24ffbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_24ffc0:
    // 0x24ffc0: 0x0  nop
    ctx->pc = 0x24ffc0u;
    // NOP
label_24ffc4:
    // 0x24ffc4: 0x0  nop
    ctx->pc = 0x24ffc4u;
    // NOP
label_24ffc8:
    // 0x24ffc8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_24ffcc:
    if (ctx->pc == 0x24FFCCu) {
        ctx->pc = 0x24FFD0u;
        goto label_24ffd0;
    }
    ctx->pc = 0x24FFC8u;
    {
        const bool branch_taken_0x24ffc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ffc8) {
            ctx->pc = 0x24FFB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ffb4;
        }
    }
    ctx->pc = 0x24FFD0u;
label_24ffd0:
    // 0x24ffd0: 0x27a40128  addiu       $a0, $sp, 0x128
    ctx->pc = 0x24ffd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
label_24ffd4:
    // 0x24ffd4: 0xa7b00128  sh          $s0, 0x128($sp)
    ctx->pc = 0x24ffd4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 296), (uint16_t)GPR_U32(ctx, 16));
label_24ffd8:
    // 0x24ffd8: 0xc093cbc  jal         func_24F2F0
label_24ffdc:
    if (ctx->pc == 0x24FFDCu) {
        ctx->pc = 0x24FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FFD8u;
        // 0x24ffdc: 0xa6d10000  sh          $s1, 0x0($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FFE0u;
        goto label_24ffe0;
    }
    ctx->pc = 0x24FFD8u;
    SET_GPR_U32(ctx, 31, 0x24FFE0u);
    ctx->pc = 0x24FFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FFD8u;
    // 0x24ffdc: 0xa6d10000  sh          $s1, 0x0($s6) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x24FFD8u, 0x24FFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FFE0u;
label_24ffe0:
    // 0x24ffe0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_24ffe4:
    if (ctx->pc == 0x24FFE4u) {
        ctx->pc = 0x24FFE8u;
        goto label_24ffe8;
    }
    ctx->pc = 0x24FFE0u;
    {
        const bool branch_taken_0x24ffe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ffe0) {
            ctx->pc = 0x250010u;
            goto label_250010;
        }
    }
    ctx->pc = 0x24FFE8u;
label_24ffe8:
    // 0x24ffe8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ffe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24ffec:
    // 0x24ffec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24ffecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_24fff0:
    // 0x24fff0: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x24fff0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953356)));
label_24fff4:
    // 0x24fff4: 0x712018  mult        $a0, $v1, $s1
    ctx->pc = 0x24fff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_24fff8:
    // 0x24fff8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24fffc:
    // 0x24fffc: 0x8c63c994  lw          $v1, -0x366C($v1)
    ctx->pc = 0x24fffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953364)));
label_250000:
    // 0x250000: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x250000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_250004:
    // 0x250004: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x250004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_250008:
    // 0x250008: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x250008u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_25000c:
    // 0x25000c: 0x0  nop
    ctx->pc = 0x25000cu;
    // NOP
label_250010:
    // 0x250010: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x250010u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_250014:
    // 0x250014: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x250014u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_250018:
    // 0x250018: 0x74082a  slt         $at, $v1, $s4
    ctx->pc = 0x250018u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_25001c:
    // 0x25001c: 0x1020ffda  beqz        $at, . + 4 + (-0x26 << 2)
label_250020:
    if (ctx->pc == 0x250020u) {
        ctx->pc = 0x250024u;
        goto label_250024;
    }
    ctx->pc = 0x25001Cu;
    {
        const bool branch_taken_0x25001c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25001c) {
            ctx->pc = 0x24FF88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ff88;
        }
    }
    ctx->pc = 0x250024u;
label_250024:
    // 0x250024: 0x0  nop
    ctx->pc = 0x250024u;
    // NOP
label_250028:
    // 0x250028: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x250028u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_25002c:
    // 0x25002c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x25002cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_250030:
    // 0x250030: 0x73082a  slt         $at, $v1, $s3
    ctx->pc = 0x250030u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_250034:
    // 0x250034: 0x1020ffc4  beqz        $at, . + 4 + (-0x3C << 2)
label_250038:
    if (ctx->pc == 0x250038u) {
        ctx->pc = 0x25003Cu;
        goto label_25003c;
    }
    ctx->pc = 0x250034u;
    {
        const bool branch_taken_0x250034 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250034) {
            ctx->pc = 0x24FF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ff48;
        }
    }
    ctx->pc = 0x25003Cu;
label_25003c:
    // 0x25003c: 0x0  nop
    ctx->pc = 0x25003cu;
    // NOP
label_250040:
    // 0x250040: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x250040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_250044:
    // 0x250044: 0x2bea821  addu        $s5, $s5, $fp
    ctx->pc = 0x250044u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
label_250048:
    // 0x250048: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x250048u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_25004c:
    // 0x25004c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_250050:
    if (ctx->pc == 0x250050u) {
        ctx->pc = 0x250054u;
        goto label_250054;
    }
    ctx->pc = 0x25004Cu;
    {
        const bool branch_taken_0x25004c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25004c) {
            ctx->pc = 0x250068u;
            goto label_250068;
        }
    }
    ctx->pc = 0x250054u;
label_250054:
    // 0x250054: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x250054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_250058:
    // 0x250058: 0x2a3a823  subu        $s5, $s5, $v1
    ctx->pc = 0x250058u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_25005c:
    // 0x25005c: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x25005cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_250060:
    // 0x250060: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x250060u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
label_250064:
    // 0x250064: 0x0  nop
    ctx->pc = 0x250064u;
    // NOP
label_250068:
    // 0x250068: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x250068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_25006c:
    // 0x25006c: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x25006cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_250070:
    // 0x250070: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x250070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_250074:
    // 0x250074: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x250074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_250078:
    // 0x250078: 0xafa40100  sw          $a0, 0x100($sp)
    ctx->pc = 0x250078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 4));
label_25007c:
    // 0x25007c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25007cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_250080:
    // 0x250080: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x250080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
label_250084:
    // 0x250084: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x250084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_250088:
    // 0x250088: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x250088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_25008c:
    // 0x25008c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x25008cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_250090:
    // 0x250090: 0x1460ff9d  bnez        $v1, . + 4 + (-0x63 << 2)
label_250094:
    if (ctx->pc == 0x250094u) {
        ctx->pc = 0x250098u;
        goto label_250098;
    }
    ctx->pc = 0x250090u;
    {
        const bool branch_taken_0x250090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250090) {
            ctx->pc = 0x24FF08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ff08;
        }
    }
    ctx->pc = 0x250098u;
label_250098:
    // 0x250098: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x250098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_25009c:
    // 0x25009c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x25009cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2500a0:
    // 0x2500a0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2500a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2500a4:
    // 0x2500a4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2500a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2500a8:
    // 0x2500a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2500a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2500ac:
    // 0x2500ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2500acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2500b0:
    // 0x2500b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2500b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2500b4:
    // 0x2500b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2500b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2500b8:
    // 0x2500b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2500b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2500bc:
    // 0x2500bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2500bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2500c0:
    // 0x2500c0: 0x3e00008  jr          $ra
label_2500c4:
    if (ctx->pc == 0x2500C4u) {
        ctx->pc = 0x2500C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2500C0u;
        // 0x2500c4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2500C8u;
        goto label_2500c8;
    }
    ctx->pc = 0x2500C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2500C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2500C0u;
        // 0x2500c4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2500C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2500C8u;
label_2500c8:
    // 0x2500c8: 0x0  nop
    ctx->pc = 0x2500c8u;
    // NOP
label_2500cc:
    // 0x2500cc: 0x0  nop
    ctx->pc = 0x2500ccu;
    // NOP
label_2500d0:
    // 0x2500d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2500d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2500d4:
    // 0x2500d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2500d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_2500d8:
    // 0x2500d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2500d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2500dc:
    // 0x2500dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2500dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2500e0:
    // 0x2500e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2500e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2500e4:
    // 0x2500e4: 0xc094084  jal         func_250210
label_2500e8:
    if (ctx->pc == 0x2500E8u) {
        ctx->pc = 0x2500E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2500E4u;
        // 0x2500e8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2500ECu;
        goto label_2500ec;
    }
    ctx->pc = 0x2500E4u;
    SET_GPR_U32(ctx, 31, 0x2500ECu);
    ctx->pc = 0x2500E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2500E4u;
    // 0x2500e8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250210u, 0x2500E4u, 0x2500ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2500ECu;
label_2500ec:
    // 0x2500ec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2500ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_2500f0:
    // 0x2500f0: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x2500f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953356)));
label_2500f4:
    // 0x2500f4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x2500f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2500f8:
    // 0x2500f8: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
label_2500fc:
    if (ctx->pc == 0x2500FCu) {
        ctx->pc = 0x2500FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2500F8u;
        // 0x2500fc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250100u;
        goto label_250100;
    }
    ctx->pc = 0x2500F8u;
    {
        const bool branch_taken_0x2500f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2500FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2500F8u;
        // 0x2500fc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2500f8) {
            ctx->pc = 0x250150u;
            goto label_250150;
        }
    }
    ctx->pc = 0x250100u;
label_250100:
    // 0x250100: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x250100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250104:
    // 0x250104: 0x27b0005e  addiu       $s0, $sp, 0x5E
    ctx->pc = 0x250104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 94));
label_250108:
    // 0x250108: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x250108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_25010c:
    // 0x25010c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25010cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_250110:
    // 0x250110: 0x8c84c9a8  lw          $a0, -0x3658($a0)
    ctx->pc = 0x250110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294953384)));
label_250114:
    // 0x250114: 0x8c63c9ac  lw          $v1, -0x3654($v1)
    ctx->pc = 0x250114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953388)));
label_250118:
    // 0x250118: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x250118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
label_25011c:
    // 0x25011c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x25011cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_250120:
    // 0x250120: 0x84920000  lh          $s2, 0x0($a0)
    ctx->pc = 0x250120u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_250124:
    // 0x250124: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x250124u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_250128:
    // 0x250128: 0x72082a  slt         $at, $v1, $s2
    ctx->pc = 0x250128u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_25012c:
    // 0x25012c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
label_250130:
    if (ctx->pc == 0x250130u) {
        ctx->pc = 0x250134u;
        goto label_250134;
    }
    ctx->pc = 0x25012Cu;
    {
        const bool branch_taken_0x25012c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25012c) {
            ctx->pc = 0x250158u;
            goto label_250158;
        }
    }
    ctx->pc = 0x250134u;
label_250134:
    // 0x250134: 0x0  nop
    ctx->pc = 0x250134u;
    // NOP
label_250138:
    // 0x250138: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x250138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_25013c:
    // 0x25013c: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x25013cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953356)));
label_250140:
    // 0x250140: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x250140u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_250144:
    // 0x250144: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x250144u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_250148:
    // 0x250148: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
label_25014c:
    if (ctx->pc == 0x25014Cu) {
        ctx->pc = 0x25014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250148u;
        // 0x25014c: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250150u;
        goto label_250150;
    }
    ctx->pc = 0x250148u;
    {
        const bool branch_taken_0x250148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250148u;
        // 0x25014c: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250148) {
            ctx->pc = 0x250108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250108;
        }
    }
    ctx->pc = 0x250150u;
label_250150:
    // 0x250150: 0x10000025  b           . + 4 + (0x25 << 2)
label_250154:
    if (ctx->pc == 0x250154u) {
        ctx->pc = 0x250158u;
        goto label_250158;
    }
    ctx->pc = 0x250150u;
    {
        const bool branch_taken_0x250150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250150) {
            ctx->pc = 0x2501E8u;
            goto label_2501e8;
        }
    }
    ctx->pc = 0x250158u;
label_250158:
    // 0x250158: 0x27a3005c  addiu       $v1, $sp, 0x5C
    ctx->pc = 0x250158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
label_25015c:
    // 0x25015c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_250160:
    if (ctx->pc == 0x250160u) {
        ctx->pc = 0x250160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25015Cu;
        // 0x250160: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250164u;
        goto label_250164;
    }
    ctx->pc = 0x25015Cu;
    {
        const bool branch_taken_0x25015c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x250160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25015Cu;
        // 0x250160: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25015c) {
            ctx->pc = 0x250180u;
            goto label_250180;
        }
    }
    ctx->pc = 0x250164u;
label_250164:
    // 0x250164: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x250164u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_250168:
    // 0x250168: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x250168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25016c:
    // 0x25016c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25016cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_250170:
    // 0x250170: 0x0  nop
    ctx->pc = 0x250170u;
    // NOP
label_250174:
    // 0x250174: 0x0  nop
    ctx->pc = 0x250174u;
    // NOP
label_250178:
    // 0x250178: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_25017c:
    if (ctx->pc == 0x25017Cu) {
        ctx->pc = 0x250180u;
        goto label_250180;
    }
    ctx->pc = 0x250178u;
    {
        const bool branch_taken_0x250178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250178) {
            ctx->pc = 0x250164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250164;
        }
    }
    ctx->pc = 0x250180u;
label_250180:
    // 0x250180: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x250180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
label_250184:
    // 0x250184: 0xa7b3005c  sh          $s3, 0x5C($sp)
    ctx->pc = 0x250184u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 19));
label_250188:
    // 0x250188: 0xc093cbc  jal         func_24F2F0
label_25018c:
    if (ctx->pc == 0x25018Cu) {
        ctx->pc = 0x25018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250188u;
        // 0x25018c: 0xa6120000  sh          $s2, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250190u;
        goto label_250190;
    }
    ctx->pc = 0x250188u;
    SET_GPR_U32(ctx, 31, 0x250190u);
    ctx->pc = 0x25018Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250188u;
    // 0x25018c: 0xa6120000  sh          $s2, 0x0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x250188u, 0x250190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250190u;
label_250190:
    // 0x250190: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_250194:
    if (ctx->pc == 0x250194u) {
        ctx->pc = 0x250198u;
        goto label_250198;
    }
    ctx->pc = 0x250190u;
    {
        const bool branch_taken_0x250190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250190) {
            ctx->pc = 0x2501C0u;
            goto label_2501c0;
        }
    }
    ctx->pc = 0x250198u;
label_250198:
    // 0x250198: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x250198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_25019c:
    // 0x25019c: 0x8c63c9ac  lw          $v1, -0x3654($v1)
    ctx->pc = 0x25019cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953388)));
label_2501a0:
    // 0x2501a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2501a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2501a4:
    // 0x2501a4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2501a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_2501a8:
    // 0x2501a8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x2501a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2501ac:
    // 0x2501ac: 0x72082a  slt         $at, $v1, $s2
    ctx->pc = 0x2501acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2501b0:
    // 0x2501b0: 0x1020ffe9  beqz        $at, . + 4 + (-0x17 << 2)
label_2501b4:
    if (ctx->pc == 0x2501B4u) {
        ctx->pc = 0x2501B8u;
        goto label_2501b8;
    }
    ctx->pc = 0x2501B0u;
    {
        const bool branch_taken_0x2501b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2501b0) {
            ctx->pc = 0x250158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250158;
        }
    }
    ctx->pc = 0x2501B8u;
label_2501b8:
    // 0x2501b8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_2501bc:
    if (ctx->pc == 0x2501BCu) {
        ctx->pc = 0x2501C0u;
        goto label_2501c0;
    }
    ctx->pc = 0x2501B8u;
    {
        const bool branch_taken_0x2501b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2501b8) {
            ctx->pc = 0x250138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250138;
        }
    }
    ctx->pc = 0x2501C0u;
label_2501c0:
    // 0x2501c0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2501c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_2501c4:
    // 0x2501c4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2501c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_2501c8:
    // 0x2501c8: 0x8c84c994  lw          $a0, -0x366C($a0)
    ctx->pc = 0x2501c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294953364)));
label_2501cc:
    // 0x2501cc: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x2501ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953356)));
label_2501d0:
    // 0x2501d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2501d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2501d4:
    // 0x2501d4: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x2501d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_2501d8:
    // 0x2501d8: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x2501d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2501dc:
    // 0x2501dc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2501dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2501e0:
    // 0x2501e0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_2501e4:
    if (ctx->pc == 0x2501E4u) {
        ctx->pc = 0x2501E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501E0u;
        // 0x2501e4: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2501E8u;
        goto label_2501e8;
    }
    ctx->pc = 0x2501E0u;
    {
        const bool branch_taken_0x2501e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2501E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501E0u;
        // 0x2501e4: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2501e0) {
            ctx->pc = 0x250198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250198;
        }
    }
    ctx->pc = 0x2501E8u;
label_2501e8:
    // 0x2501e8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2501e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2501ec:
    // 0x2501ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2501ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2501f0:
    // 0x2501f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2501f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2501f4:
    // 0x2501f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2501f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2501f8:
    // 0x2501f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2501f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2501fc:
    // 0x2501fc: 0x3e00008  jr          $ra
label_250200:
    if (ctx->pc == 0x250200u) {
        ctx->pc = 0x250200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501FCu;
        // 0x250200: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250204u;
        goto label_250204;
    }
    ctx->pc = 0x2501FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501FCu;
        // 0x250200: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2501FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250204u;
label_250204:
    // 0x250204: 0x0  nop
    ctx->pc = 0x250204u;
    // NOP
label_250208:
    // 0x250208: 0x0  nop
    ctx->pc = 0x250208u;
    // NOP
label_25020c:
    // 0x25020c: 0x0  nop
    ctx->pc = 0x25020cu;
    // NOP
    ctx->pc = 0x250210u;
}
