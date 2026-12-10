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

// Function: sub_003A63C0
// Address: 0x3a63c0 - 0x3a70d0
void sub_003A63C0_0x3a63c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A63C0_0x3a63c0");
#endif

    switch (ctx->pc) {
        case 0x3a63c0u: goto label_3a63c0;
        case 0x3a63c4u: goto label_3a63c4;
        case 0x3a63c8u: goto label_3a63c8;
        case 0x3a63ccu: goto label_3a63cc;
        case 0x3a63d0u: goto label_3a63d0;
        case 0x3a63d4u: goto label_3a63d4;
        case 0x3a63d8u: goto label_3a63d8;
        case 0x3a63dcu: goto label_3a63dc;
        case 0x3a63e0u: goto label_3a63e0;
        case 0x3a63e4u: goto label_3a63e4;
        case 0x3a63e8u: goto label_3a63e8;
        case 0x3a63ecu: goto label_3a63ec;
        case 0x3a63f0u: goto label_3a63f0;
        case 0x3a63f4u: goto label_3a63f4;
        case 0x3a63f8u: goto label_3a63f8;
        case 0x3a63fcu: goto label_3a63fc;
        case 0x3a6400u: goto label_3a6400;
        case 0x3a6404u: goto label_3a6404;
        case 0x3a6408u: goto label_3a6408;
        case 0x3a640cu: goto label_3a640c;
        case 0x3a6410u: goto label_3a6410;
        case 0x3a6414u: goto label_3a6414;
        case 0x3a6418u: goto label_3a6418;
        case 0x3a641cu: goto label_3a641c;
        case 0x3a6420u: goto label_3a6420;
        case 0x3a6424u: goto label_3a6424;
        case 0x3a6428u: goto label_3a6428;
        case 0x3a642cu: goto label_3a642c;
        case 0x3a6430u: goto label_3a6430;
        case 0x3a6434u: goto label_3a6434;
        case 0x3a6438u: goto label_3a6438;
        case 0x3a643cu: goto label_3a643c;
        case 0x3a6440u: goto label_3a6440;
        case 0x3a6444u: goto label_3a6444;
        case 0x3a6448u: goto label_3a6448;
        case 0x3a644cu: goto label_3a644c;
        case 0x3a6450u: goto label_3a6450;
        case 0x3a6454u: goto label_3a6454;
        case 0x3a6458u: goto label_3a6458;
        case 0x3a645cu: goto label_3a645c;
        case 0x3a6460u: goto label_3a6460;
        case 0x3a6464u: goto label_3a6464;
        case 0x3a6468u: goto label_3a6468;
        case 0x3a646cu: goto label_3a646c;
        case 0x3a6470u: goto label_3a6470;
        case 0x3a6474u: goto label_3a6474;
        case 0x3a6478u: goto label_3a6478;
        case 0x3a647cu: goto label_3a647c;
        case 0x3a6480u: goto label_3a6480;
        case 0x3a6484u: goto label_3a6484;
        case 0x3a6488u: goto label_3a6488;
        case 0x3a648cu: goto label_3a648c;
        case 0x3a6490u: goto label_3a6490;
        case 0x3a6494u: goto label_3a6494;
        case 0x3a6498u: goto label_3a6498;
        case 0x3a649cu: goto label_3a649c;
        case 0x3a64a0u: goto label_3a64a0;
        case 0x3a64a4u: goto label_3a64a4;
        case 0x3a64a8u: goto label_3a64a8;
        case 0x3a64acu: goto label_3a64ac;
        case 0x3a64b0u: goto label_3a64b0;
        case 0x3a64b4u: goto label_3a64b4;
        case 0x3a64b8u: goto label_3a64b8;
        case 0x3a64bcu: goto label_3a64bc;
        case 0x3a64c0u: goto label_3a64c0;
        case 0x3a64c4u: goto label_3a64c4;
        case 0x3a64c8u: goto label_3a64c8;
        case 0x3a64ccu: goto label_3a64cc;
        case 0x3a64d0u: goto label_3a64d0;
        case 0x3a64d4u: goto label_3a64d4;
        case 0x3a64d8u: goto label_3a64d8;
        case 0x3a64dcu: goto label_3a64dc;
        case 0x3a64e0u: goto label_3a64e0;
        case 0x3a64e4u: goto label_3a64e4;
        case 0x3a64e8u: goto label_3a64e8;
        case 0x3a64ecu: goto label_3a64ec;
        case 0x3a64f0u: goto label_3a64f0;
        case 0x3a64f4u: goto label_3a64f4;
        case 0x3a64f8u: goto label_3a64f8;
        case 0x3a64fcu: goto label_3a64fc;
        case 0x3a6500u: goto label_3a6500;
        case 0x3a6504u: goto label_3a6504;
        case 0x3a6508u: goto label_3a6508;
        case 0x3a650cu: goto label_3a650c;
        case 0x3a6510u: goto label_3a6510;
        case 0x3a6514u: goto label_3a6514;
        case 0x3a6518u: goto label_3a6518;
        case 0x3a651cu: goto label_3a651c;
        case 0x3a6520u: goto label_3a6520;
        case 0x3a6524u: goto label_3a6524;
        case 0x3a6528u: goto label_3a6528;
        case 0x3a652cu: goto label_3a652c;
        case 0x3a6530u: goto label_3a6530;
        case 0x3a6534u: goto label_3a6534;
        case 0x3a6538u: goto label_3a6538;
        case 0x3a653cu: goto label_3a653c;
        case 0x3a6540u: goto label_3a6540;
        case 0x3a6544u: goto label_3a6544;
        case 0x3a6548u: goto label_3a6548;
        case 0x3a654cu: goto label_3a654c;
        case 0x3a6550u: goto label_3a6550;
        case 0x3a6554u: goto label_3a6554;
        case 0x3a6558u: goto label_3a6558;
        case 0x3a655cu: goto label_3a655c;
        case 0x3a6560u: goto label_3a6560;
        case 0x3a6564u: goto label_3a6564;
        case 0x3a6568u: goto label_3a6568;
        case 0x3a656cu: goto label_3a656c;
        case 0x3a6570u: goto label_3a6570;
        case 0x3a6574u: goto label_3a6574;
        case 0x3a6578u: goto label_3a6578;
        case 0x3a657cu: goto label_3a657c;
        case 0x3a6580u: goto label_3a6580;
        case 0x3a6584u: goto label_3a6584;
        case 0x3a6588u: goto label_3a6588;
        case 0x3a658cu: goto label_3a658c;
        case 0x3a6590u: goto label_3a6590;
        case 0x3a6594u: goto label_3a6594;
        case 0x3a6598u: goto label_3a6598;
        case 0x3a659cu: goto label_3a659c;
        case 0x3a65a0u: goto label_3a65a0;
        case 0x3a65a4u: goto label_3a65a4;
        case 0x3a65a8u: goto label_3a65a8;
        case 0x3a65acu: goto label_3a65ac;
        case 0x3a65b0u: goto label_3a65b0;
        case 0x3a65b4u: goto label_3a65b4;
        case 0x3a65b8u: goto label_3a65b8;
        case 0x3a65bcu: goto label_3a65bc;
        case 0x3a65c0u: goto label_3a65c0;
        case 0x3a65c4u: goto label_3a65c4;
        case 0x3a65c8u: goto label_3a65c8;
        case 0x3a65ccu: goto label_3a65cc;
        case 0x3a65d0u: goto label_3a65d0;
        case 0x3a65d4u: goto label_3a65d4;
        case 0x3a65d8u: goto label_3a65d8;
        case 0x3a65dcu: goto label_3a65dc;
        case 0x3a65e0u: goto label_3a65e0;
        case 0x3a65e4u: goto label_3a65e4;
        case 0x3a65e8u: goto label_3a65e8;
        case 0x3a65ecu: goto label_3a65ec;
        case 0x3a65f0u: goto label_3a65f0;
        case 0x3a65f4u: goto label_3a65f4;
        case 0x3a65f8u: goto label_3a65f8;
        case 0x3a65fcu: goto label_3a65fc;
        case 0x3a6600u: goto label_3a6600;
        case 0x3a6604u: goto label_3a6604;
        case 0x3a6608u: goto label_3a6608;
        case 0x3a660cu: goto label_3a660c;
        case 0x3a6610u: goto label_3a6610;
        case 0x3a6614u: goto label_3a6614;
        case 0x3a6618u: goto label_3a6618;
        case 0x3a661cu: goto label_3a661c;
        case 0x3a6620u: goto label_3a6620;
        case 0x3a6624u: goto label_3a6624;
        case 0x3a6628u: goto label_3a6628;
        case 0x3a662cu: goto label_3a662c;
        case 0x3a6630u: goto label_3a6630;
        case 0x3a6634u: goto label_3a6634;
        case 0x3a6638u: goto label_3a6638;
        case 0x3a663cu: goto label_3a663c;
        case 0x3a6640u: goto label_3a6640;
        case 0x3a6644u: goto label_3a6644;
        case 0x3a6648u: goto label_3a6648;
        case 0x3a664cu: goto label_3a664c;
        case 0x3a6650u: goto label_3a6650;
        case 0x3a6654u: goto label_3a6654;
        case 0x3a6658u: goto label_3a6658;
        case 0x3a665cu: goto label_3a665c;
        case 0x3a6660u: goto label_3a6660;
        case 0x3a6664u: goto label_3a6664;
        case 0x3a6668u: goto label_3a6668;
        case 0x3a666cu: goto label_3a666c;
        case 0x3a6670u: goto label_3a6670;
        case 0x3a6674u: goto label_3a6674;
        case 0x3a6678u: goto label_3a6678;
        case 0x3a667cu: goto label_3a667c;
        case 0x3a6680u: goto label_3a6680;
        case 0x3a6684u: goto label_3a6684;
        case 0x3a6688u: goto label_3a6688;
        case 0x3a668cu: goto label_3a668c;
        case 0x3a6690u: goto label_3a6690;
        case 0x3a6694u: goto label_3a6694;
        case 0x3a6698u: goto label_3a6698;
        case 0x3a669cu: goto label_3a669c;
        case 0x3a66a0u: goto label_3a66a0;
        case 0x3a66a4u: goto label_3a66a4;
        case 0x3a66a8u: goto label_3a66a8;
        case 0x3a66acu: goto label_3a66ac;
        case 0x3a66b0u: goto label_3a66b0;
        case 0x3a66b4u: goto label_3a66b4;
        case 0x3a66b8u: goto label_3a66b8;
        case 0x3a66bcu: goto label_3a66bc;
        case 0x3a66c0u: goto label_3a66c0;
        case 0x3a66c4u: goto label_3a66c4;
        case 0x3a66c8u: goto label_3a66c8;
        case 0x3a66ccu: goto label_3a66cc;
        case 0x3a66d0u: goto label_3a66d0;
        case 0x3a66d4u: goto label_3a66d4;
        case 0x3a66d8u: goto label_3a66d8;
        case 0x3a66dcu: goto label_3a66dc;
        case 0x3a66e0u: goto label_3a66e0;
        case 0x3a66e4u: goto label_3a66e4;
        case 0x3a66e8u: goto label_3a66e8;
        case 0x3a66ecu: goto label_3a66ec;
        case 0x3a66f0u: goto label_3a66f0;
        case 0x3a66f4u: goto label_3a66f4;
        case 0x3a66f8u: goto label_3a66f8;
        case 0x3a66fcu: goto label_3a66fc;
        case 0x3a6700u: goto label_3a6700;
        case 0x3a6704u: goto label_3a6704;
        case 0x3a6708u: goto label_3a6708;
        case 0x3a670cu: goto label_3a670c;
        case 0x3a6710u: goto label_3a6710;
        case 0x3a6714u: goto label_3a6714;
        case 0x3a6718u: goto label_3a6718;
        case 0x3a671cu: goto label_3a671c;
        case 0x3a6720u: goto label_3a6720;
        case 0x3a6724u: goto label_3a6724;
        case 0x3a6728u: goto label_3a6728;
        case 0x3a672cu: goto label_3a672c;
        case 0x3a6730u: goto label_3a6730;
        case 0x3a6734u: goto label_3a6734;
        case 0x3a6738u: goto label_3a6738;
        case 0x3a673cu: goto label_3a673c;
        case 0x3a6740u: goto label_3a6740;
        case 0x3a6744u: goto label_3a6744;
        case 0x3a6748u: goto label_3a6748;
        case 0x3a674cu: goto label_3a674c;
        case 0x3a6750u: goto label_3a6750;
        case 0x3a6754u: goto label_3a6754;
        case 0x3a6758u: goto label_3a6758;
        case 0x3a675cu: goto label_3a675c;
        case 0x3a6760u: goto label_3a6760;
        case 0x3a6764u: goto label_3a6764;
        case 0x3a6768u: goto label_3a6768;
        case 0x3a676cu: goto label_3a676c;
        case 0x3a6770u: goto label_3a6770;
        case 0x3a6774u: goto label_3a6774;
        case 0x3a6778u: goto label_3a6778;
        case 0x3a677cu: goto label_3a677c;
        case 0x3a6780u: goto label_3a6780;
        case 0x3a6784u: goto label_3a6784;
        case 0x3a6788u: goto label_3a6788;
        case 0x3a678cu: goto label_3a678c;
        case 0x3a6790u: goto label_3a6790;
        case 0x3a6794u: goto label_3a6794;
        case 0x3a6798u: goto label_3a6798;
        case 0x3a679cu: goto label_3a679c;
        case 0x3a67a0u: goto label_3a67a0;
        case 0x3a67a4u: goto label_3a67a4;
        case 0x3a67a8u: goto label_3a67a8;
        case 0x3a67acu: goto label_3a67ac;
        case 0x3a67b0u: goto label_3a67b0;
        case 0x3a67b4u: goto label_3a67b4;
        case 0x3a67b8u: goto label_3a67b8;
        case 0x3a67bcu: goto label_3a67bc;
        case 0x3a67c0u: goto label_3a67c0;
        case 0x3a67c4u: goto label_3a67c4;
        case 0x3a67c8u: goto label_3a67c8;
        case 0x3a67ccu: goto label_3a67cc;
        case 0x3a67d0u: goto label_3a67d0;
        case 0x3a67d4u: goto label_3a67d4;
        case 0x3a67d8u: goto label_3a67d8;
        case 0x3a67dcu: goto label_3a67dc;
        case 0x3a67e0u: goto label_3a67e0;
        case 0x3a67e4u: goto label_3a67e4;
        case 0x3a67e8u: goto label_3a67e8;
        case 0x3a67ecu: goto label_3a67ec;
        case 0x3a67f0u: goto label_3a67f0;
        case 0x3a67f4u: goto label_3a67f4;
        case 0x3a67f8u: goto label_3a67f8;
        case 0x3a67fcu: goto label_3a67fc;
        case 0x3a6800u: goto label_3a6800;
        case 0x3a6804u: goto label_3a6804;
        case 0x3a6808u: goto label_3a6808;
        case 0x3a680cu: goto label_3a680c;
        case 0x3a6810u: goto label_3a6810;
        case 0x3a6814u: goto label_3a6814;
        case 0x3a6818u: goto label_3a6818;
        case 0x3a681cu: goto label_3a681c;
        case 0x3a6820u: goto label_3a6820;
        case 0x3a6824u: goto label_3a6824;
        case 0x3a6828u: goto label_3a6828;
        case 0x3a682cu: goto label_3a682c;
        case 0x3a6830u: goto label_3a6830;
        case 0x3a6834u: goto label_3a6834;
        case 0x3a6838u: goto label_3a6838;
        case 0x3a683cu: goto label_3a683c;
        case 0x3a6840u: goto label_3a6840;
        case 0x3a6844u: goto label_3a6844;
        case 0x3a6848u: goto label_3a6848;
        case 0x3a684cu: goto label_3a684c;
        case 0x3a6850u: goto label_3a6850;
        case 0x3a6854u: goto label_3a6854;
        case 0x3a6858u: goto label_3a6858;
        case 0x3a685cu: goto label_3a685c;
        case 0x3a6860u: goto label_3a6860;
        case 0x3a6864u: goto label_3a6864;
        case 0x3a6868u: goto label_3a6868;
        case 0x3a686cu: goto label_3a686c;
        case 0x3a6870u: goto label_3a6870;
        case 0x3a6874u: goto label_3a6874;
        case 0x3a6878u: goto label_3a6878;
        case 0x3a687cu: goto label_3a687c;
        case 0x3a6880u: goto label_3a6880;
        case 0x3a6884u: goto label_3a6884;
        case 0x3a6888u: goto label_3a6888;
        case 0x3a688cu: goto label_3a688c;
        case 0x3a6890u: goto label_3a6890;
        case 0x3a6894u: goto label_3a6894;
        case 0x3a6898u: goto label_3a6898;
        case 0x3a689cu: goto label_3a689c;
        case 0x3a68a0u: goto label_3a68a0;
        case 0x3a68a4u: goto label_3a68a4;
        case 0x3a68a8u: goto label_3a68a8;
        case 0x3a68acu: goto label_3a68ac;
        case 0x3a68b0u: goto label_3a68b0;
        case 0x3a68b4u: goto label_3a68b4;
        case 0x3a68b8u: goto label_3a68b8;
        case 0x3a68bcu: goto label_3a68bc;
        case 0x3a68c0u: goto label_3a68c0;
        case 0x3a68c4u: goto label_3a68c4;
        case 0x3a68c8u: goto label_3a68c8;
        case 0x3a68ccu: goto label_3a68cc;
        case 0x3a68d0u: goto label_3a68d0;
        case 0x3a68d4u: goto label_3a68d4;
        case 0x3a68d8u: goto label_3a68d8;
        case 0x3a68dcu: goto label_3a68dc;
        case 0x3a68e0u: goto label_3a68e0;
        case 0x3a68e4u: goto label_3a68e4;
        case 0x3a68e8u: goto label_3a68e8;
        case 0x3a68ecu: goto label_3a68ec;
        case 0x3a68f0u: goto label_3a68f0;
        case 0x3a68f4u: goto label_3a68f4;
        case 0x3a68f8u: goto label_3a68f8;
        case 0x3a68fcu: goto label_3a68fc;
        case 0x3a6900u: goto label_3a6900;
        case 0x3a6904u: goto label_3a6904;
        case 0x3a6908u: goto label_3a6908;
        case 0x3a690cu: goto label_3a690c;
        case 0x3a6910u: goto label_3a6910;
        case 0x3a6914u: goto label_3a6914;
        case 0x3a6918u: goto label_3a6918;
        case 0x3a691cu: goto label_3a691c;
        case 0x3a6920u: goto label_3a6920;
        case 0x3a6924u: goto label_3a6924;
        case 0x3a6928u: goto label_3a6928;
        case 0x3a692cu: goto label_3a692c;
        case 0x3a6930u: goto label_3a6930;
        case 0x3a6934u: goto label_3a6934;
        case 0x3a6938u: goto label_3a6938;
        case 0x3a693cu: goto label_3a693c;
        case 0x3a6940u: goto label_3a6940;
        case 0x3a6944u: goto label_3a6944;
        case 0x3a6948u: goto label_3a6948;
        case 0x3a694cu: goto label_3a694c;
        case 0x3a6950u: goto label_3a6950;
        case 0x3a6954u: goto label_3a6954;
        case 0x3a6958u: goto label_3a6958;
        case 0x3a695cu: goto label_3a695c;
        case 0x3a6960u: goto label_3a6960;
        case 0x3a6964u: goto label_3a6964;
        case 0x3a6968u: goto label_3a6968;
        case 0x3a696cu: goto label_3a696c;
        case 0x3a6970u: goto label_3a6970;
        case 0x3a6974u: goto label_3a6974;
        case 0x3a6978u: goto label_3a6978;
        case 0x3a697cu: goto label_3a697c;
        case 0x3a6980u: goto label_3a6980;
        case 0x3a6984u: goto label_3a6984;
        case 0x3a6988u: goto label_3a6988;
        case 0x3a698cu: goto label_3a698c;
        case 0x3a6990u: goto label_3a6990;
        case 0x3a6994u: goto label_3a6994;
        case 0x3a6998u: goto label_3a6998;
        case 0x3a699cu: goto label_3a699c;
        case 0x3a69a0u: goto label_3a69a0;
        case 0x3a69a4u: goto label_3a69a4;
        case 0x3a69a8u: goto label_3a69a8;
        case 0x3a69acu: goto label_3a69ac;
        case 0x3a69b0u: goto label_3a69b0;
        case 0x3a69b4u: goto label_3a69b4;
        case 0x3a69b8u: goto label_3a69b8;
        case 0x3a69bcu: goto label_3a69bc;
        case 0x3a69c0u: goto label_3a69c0;
        case 0x3a69c4u: goto label_3a69c4;
        case 0x3a69c8u: goto label_3a69c8;
        case 0x3a69ccu: goto label_3a69cc;
        case 0x3a69d0u: goto label_3a69d0;
        case 0x3a69d4u: goto label_3a69d4;
        case 0x3a69d8u: goto label_3a69d8;
        case 0x3a69dcu: goto label_3a69dc;
        case 0x3a69e0u: goto label_3a69e0;
        case 0x3a69e4u: goto label_3a69e4;
        case 0x3a69e8u: goto label_3a69e8;
        case 0x3a69ecu: goto label_3a69ec;
        case 0x3a69f0u: goto label_3a69f0;
        case 0x3a69f4u: goto label_3a69f4;
        case 0x3a69f8u: goto label_3a69f8;
        case 0x3a69fcu: goto label_3a69fc;
        case 0x3a6a00u: goto label_3a6a00;
        case 0x3a6a04u: goto label_3a6a04;
        case 0x3a6a08u: goto label_3a6a08;
        case 0x3a6a0cu: goto label_3a6a0c;
        case 0x3a6a10u: goto label_3a6a10;
        case 0x3a6a14u: goto label_3a6a14;
        case 0x3a6a18u: goto label_3a6a18;
        case 0x3a6a1cu: goto label_3a6a1c;
        case 0x3a6a20u: goto label_3a6a20;
        case 0x3a6a24u: goto label_3a6a24;
        case 0x3a6a28u: goto label_3a6a28;
        case 0x3a6a2cu: goto label_3a6a2c;
        case 0x3a6a30u: goto label_3a6a30;
        case 0x3a6a34u: goto label_3a6a34;
        case 0x3a6a38u: goto label_3a6a38;
        case 0x3a6a3cu: goto label_3a6a3c;
        case 0x3a6a40u: goto label_3a6a40;
        case 0x3a6a44u: goto label_3a6a44;
        case 0x3a6a48u: goto label_3a6a48;
        case 0x3a6a4cu: goto label_3a6a4c;
        case 0x3a6a50u: goto label_3a6a50;
        case 0x3a6a54u: goto label_3a6a54;
        case 0x3a6a58u: goto label_3a6a58;
        case 0x3a6a5cu: goto label_3a6a5c;
        case 0x3a6a60u: goto label_3a6a60;
        case 0x3a6a64u: goto label_3a6a64;
        case 0x3a6a68u: goto label_3a6a68;
        case 0x3a6a6cu: goto label_3a6a6c;
        case 0x3a6a70u: goto label_3a6a70;
        case 0x3a6a74u: goto label_3a6a74;
        case 0x3a6a78u: goto label_3a6a78;
        case 0x3a6a7cu: goto label_3a6a7c;
        case 0x3a6a80u: goto label_3a6a80;
        case 0x3a6a84u: goto label_3a6a84;
        case 0x3a6a88u: goto label_3a6a88;
        case 0x3a6a8cu: goto label_3a6a8c;
        case 0x3a6a90u: goto label_3a6a90;
        case 0x3a6a94u: goto label_3a6a94;
        case 0x3a6a98u: goto label_3a6a98;
        case 0x3a6a9cu: goto label_3a6a9c;
        case 0x3a6aa0u: goto label_3a6aa0;
        case 0x3a6aa4u: goto label_3a6aa4;
        case 0x3a6aa8u: goto label_3a6aa8;
        case 0x3a6aacu: goto label_3a6aac;
        case 0x3a6ab0u: goto label_3a6ab0;
        case 0x3a6ab4u: goto label_3a6ab4;
        case 0x3a6ab8u: goto label_3a6ab8;
        case 0x3a6abcu: goto label_3a6abc;
        case 0x3a6ac0u: goto label_3a6ac0;
        case 0x3a6ac4u: goto label_3a6ac4;
        case 0x3a6ac8u: goto label_3a6ac8;
        case 0x3a6accu: goto label_3a6acc;
        case 0x3a6ad0u: goto label_3a6ad0;
        case 0x3a6ad4u: goto label_3a6ad4;
        case 0x3a6ad8u: goto label_3a6ad8;
        case 0x3a6adcu: goto label_3a6adc;
        case 0x3a6ae0u: goto label_3a6ae0;
        case 0x3a6ae4u: goto label_3a6ae4;
        case 0x3a6ae8u: goto label_3a6ae8;
        case 0x3a6aecu: goto label_3a6aec;
        case 0x3a6af0u: goto label_3a6af0;
        case 0x3a6af4u: goto label_3a6af4;
        case 0x3a6af8u: goto label_3a6af8;
        case 0x3a6afcu: goto label_3a6afc;
        case 0x3a6b00u: goto label_3a6b00;
        case 0x3a6b04u: goto label_3a6b04;
        case 0x3a6b08u: goto label_3a6b08;
        case 0x3a6b0cu: goto label_3a6b0c;
        case 0x3a6b10u: goto label_3a6b10;
        case 0x3a6b14u: goto label_3a6b14;
        case 0x3a6b18u: goto label_3a6b18;
        case 0x3a6b1cu: goto label_3a6b1c;
        case 0x3a6b20u: goto label_3a6b20;
        case 0x3a6b24u: goto label_3a6b24;
        case 0x3a6b28u: goto label_3a6b28;
        case 0x3a6b2cu: goto label_3a6b2c;
        case 0x3a6b30u: goto label_3a6b30;
        case 0x3a6b34u: goto label_3a6b34;
        case 0x3a6b38u: goto label_3a6b38;
        case 0x3a6b3cu: goto label_3a6b3c;
        case 0x3a6b40u: goto label_3a6b40;
        case 0x3a6b44u: goto label_3a6b44;
        case 0x3a6b48u: goto label_3a6b48;
        case 0x3a6b4cu: goto label_3a6b4c;
        case 0x3a6b50u: goto label_3a6b50;
        case 0x3a6b54u: goto label_3a6b54;
        case 0x3a6b58u: goto label_3a6b58;
        case 0x3a6b5cu: goto label_3a6b5c;
        case 0x3a6b60u: goto label_3a6b60;
        case 0x3a6b64u: goto label_3a6b64;
        case 0x3a6b68u: goto label_3a6b68;
        case 0x3a6b6cu: goto label_3a6b6c;
        case 0x3a6b70u: goto label_3a6b70;
        case 0x3a6b74u: goto label_3a6b74;
        case 0x3a6b78u: goto label_3a6b78;
        case 0x3a6b7cu: goto label_3a6b7c;
        case 0x3a6b80u: goto label_3a6b80;
        case 0x3a6b84u: goto label_3a6b84;
        case 0x3a6b88u: goto label_3a6b88;
        case 0x3a6b8cu: goto label_3a6b8c;
        case 0x3a6b90u: goto label_3a6b90;
        case 0x3a6b94u: goto label_3a6b94;
        case 0x3a6b98u: goto label_3a6b98;
        case 0x3a6b9cu: goto label_3a6b9c;
        case 0x3a6ba0u: goto label_3a6ba0;
        case 0x3a6ba4u: goto label_3a6ba4;
        case 0x3a6ba8u: goto label_3a6ba8;
        case 0x3a6bacu: goto label_3a6bac;
        case 0x3a6bb0u: goto label_3a6bb0;
        case 0x3a6bb4u: goto label_3a6bb4;
        case 0x3a6bb8u: goto label_3a6bb8;
        case 0x3a6bbcu: goto label_3a6bbc;
        case 0x3a6bc0u: goto label_3a6bc0;
        case 0x3a6bc4u: goto label_3a6bc4;
        case 0x3a6bc8u: goto label_3a6bc8;
        case 0x3a6bccu: goto label_3a6bcc;
        case 0x3a6bd0u: goto label_3a6bd0;
        case 0x3a6bd4u: goto label_3a6bd4;
        case 0x3a6bd8u: goto label_3a6bd8;
        case 0x3a6bdcu: goto label_3a6bdc;
        case 0x3a6be0u: goto label_3a6be0;
        case 0x3a6be4u: goto label_3a6be4;
        case 0x3a6be8u: goto label_3a6be8;
        case 0x3a6becu: goto label_3a6bec;
        case 0x3a6bf0u: goto label_3a6bf0;
        case 0x3a6bf4u: goto label_3a6bf4;
        case 0x3a6bf8u: goto label_3a6bf8;
        case 0x3a6bfcu: goto label_3a6bfc;
        case 0x3a6c00u: goto label_3a6c00;
        case 0x3a6c04u: goto label_3a6c04;
        case 0x3a6c08u: goto label_3a6c08;
        case 0x3a6c0cu: goto label_3a6c0c;
        case 0x3a6c10u: goto label_3a6c10;
        case 0x3a6c14u: goto label_3a6c14;
        case 0x3a6c18u: goto label_3a6c18;
        case 0x3a6c1cu: goto label_3a6c1c;
        case 0x3a6c20u: goto label_3a6c20;
        case 0x3a6c24u: goto label_3a6c24;
        case 0x3a6c28u: goto label_3a6c28;
        case 0x3a6c2cu: goto label_3a6c2c;
        case 0x3a6c30u: goto label_3a6c30;
        case 0x3a6c34u: goto label_3a6c34;
        case 0x3a6c38u: goto label_3a6c38;
        case 0x3a6c3cu: goto label_3a6c3c;
        case 0x3a6c40u: goto label_3a6c40;
        case 0x3a6c44u: goto label_3a6c44;
        case 0x3a6c48u: goto label_3a6c48;
        case 0x3a6c4cu: goto label_3a6c4c;
        case 0x3a6c50u: goto label_3a6c50;
        case 0x3a6c54u: goto label_3a6c54;
        case 0x3a6c58u: goto label_3a6c58;
        case 0x3a6c5cu: goto label_3a6c5c;
        case 0x3a6c60u: goto label_3a6c60;
        case 0x3a6c64u: goto label_3a6c64;
        case 0x3a6c68u: goto label_3a6c68;
        case 0x3a6c6cu: goto label_3a6c6c;
        case 0x3a6c70u: goto label_3a6c70;
        case 0x3a6c74u: goto label_3a6c74;
        case 0x3a6c78u: goto label_3a6c78;
        case 0x3a6c7cu: goto label_3a6c7c;
        case 0x3a6c80u: goto label_3a6c80;
        case 0x3a6c84u: goto label_3a6c84;
        case 0x3a6c88u: goto label_3a6c88;
        case 0x3a6c8cu: goto label_3a6c8c;
        case 0x3a6c90u: goto label_3a6c90;
        case 0x3a6c94u: goto label_3a6c94;
        case 0x3a6c98u: goto label_3a6c98;
        case 0x3a6c9cu: goto label_3a6c9c;
        case 0x3a6ca0u: goto label_3a6ca0;
        case 0x3a6ca4u: goto label_3a6ca4;
        case 0x3a6ca8u: goto label_3a6ca8;
        case 0x3a6cacu: goto label_3a6cac;
        case 0x3a6cb0u: goto label_3a6cb0;
        case 0x3a6cb4u: goto label_3a6cb4;
        case 0x3a6cb8u: goto label_3a6cb8;
        case 0x3a6cbcu: goto label_3a6cbc;
        case 0x3a6cc0u: goto label_3a6cc0;
        case 0x3a6cc4u: goto label_3a6cc4;
        case 0x3a6cc8u: goto label_3a6cc8;
        case 0x3a6cccu: goto label_3a6ccc;
        case 0x3a6cd0u: goto label_3a6cd0;
        case 0x3a6cd4u: goto label_3a6cd4;
        case 0x3a6cd8u: goto label_3a6cd8;
        case 0x3a6cdcu: goto label_3a6cdc;
        case 0x3a6ce0u: goto label_3a6ce0;
        case 0x3a6ce4u: goto label_3a6ce4;
        case 0x3a6ce8u: goto label_3a6ce8;
        case 0x3a6cecu: goto label_3a6cec;
        case 0x3a6cf0u: goto label_3a6cf0;
        case 0x3a6cf4u: goto label_3a6cf4;
        case 0x3a6cf8u: goto label_3a6cf8;
        case 0x3a6cfcu: goto label_3a6cfc;
        case 0x3a6d00u: goto label_3a6d00;
        case 0x3a6d04u: goto label_3a6d04;
        case 0x3a6d08u: goto label_3a6d08;
        case 0x3a6d0cu: goto label_3a6d0c;
        case 0x3a6d10u: goto label_3a6d10;
        case 0x3a6d14u: goto label_3a6d14;
        case 0x3a6d18u: goto label_3a6d18;
        case 0x3a6d1cu: goto label_3a6d1c;
        case 0x3a6d20u: goto label_3a6d20;
        case 0x3a6d24u: goto label_3a6d24;
        case 0x3a6d28u: goto label_3a6d28;
        case 0x3a6d2cu: goto label_3a6d2c;
        case 0x3a6d30u: goto label_3a6d30;
        case 0x3a6d34u: goto label_3a6d34;
        case 0x3a6d38u: goto label_3a6d38;
        case 0x3a6d3cu: goto label_3a6d3c;
        case 0x3a6d40u: goto label_3a6d40;
        case 0x3a6d44u: goto label_3a6d44;
        case 0x3a6d48u: goto label_3a6d48;
        case 0x3a6d4cu: goto label_3a6d4c;
        case 0x3a6d50u: goto label_3a6d50;
        case 0x3a6d54u: goto label_3a6d54;
        case 0x3a6d58u: goto label_3a6d58;
        case 0x3a6d5cu: goto label_3a6d5c;
        case 0x3a6d60u: goto label_3a6d60;
        case 0x3a6d64u: goto label_3a6d64;
        case 0x3a6d68u: goto label_3a6d68;
        case 0x3a6d6cu: goto label_3a6d6c;
        case 0x3a6d70u: goto label_3a6d70;
        case 0x3a6d74u: goto label_3a6d74;
        case 0x3a6d78u: goto label_3a6d78;
        case 0x3a6d7cu: goto label_3a6d7c;
        case 0x3a6d80u: goto label_3a6d80;
        case 0x3a6d84u: goto label_3a6d84;
        case 0x3a6d88u: goto label_3a6d88;
        case 0x3a6d8cu: goto label_3a6d8c;
        case 0x3a6d90u: goto label_3a6d90;
        case 0x3a6d94u: goto label_3a6d94;
        case 0x3a6d98u: goto label_3a6d98;
        case 0x3a6d9cu: goto label_3a6d9c;
        case 0x3a6da0u: goto label_3a6da0;
        case 0x3a6da4u: goto label_3a6da4;
        case 0x3a6da8u: goto label_3a6da8;
        case 0x3a6dacu: goto label_3a6dac;
        case 0x3a6db0u: goto label_3a6db0;
        case 0x3a6db4u: goto label_3a6db4;
        case 0x3a6db8u: goto label_3a6db8;
        case 0x3a6dbcu: goto label_3a6dbc;
        case 0x3a6dc0u: goto label_3a6dc0;
        case 0x3a6dc4u: goto label_3a6dc4;
        case 0x3a6dc8u: goto label_3a6dc8;
        case 0x3a6dccu: goto label_3a6dcc;
        case 0x3a6dd0u: goto label_3a6dd0;
        case 0x3a6dd4u: goto label_3a6dd4;
        case 0x3a6dd8u: goto label_3a6dd8;
        case 0x3a6ddcu: goto label_3a6ddc;
        case 0x3a6de0u: goto label_3a6de0;
        case 0x3a6de4u: goto label_3a6de4;
        case 0x3a6de8u: goto label_3a6de8;
        case 0x3a6decu: goto label_3a6dec;
        case 0x3a6df0u: goto label_3a6df0;
        case 0x3a6df4u: goto label_3a6df4;
        case 0x3a6df8u: goto label_3a6df8;
        case 0x3a6dfcu: goto label_3a6dfc;
        case 0x3a6e00u: goto label_3a6e00;
        case 0x3a6e04u: goto label_3a6e04;
        case 0x3a6e08u: goto label_3a6e08;
        case 0x3a6e0cu: goto label_3a6e0c;
        case 0x3a6e10u: goto label_3a6e10;
        case 0x3a6e14u: goto label_3a6e14;
        case 0x3a6e18u: goto label_3a6e18;
        case 0x3a6e1cu: goto label_3a6e1c;
        case 0x3a6e20u: goto label_3a6e20;
        case 0x3a6e24u: goto label_3a6e24;
        case 0x3a6e28u: goto label_3a6e28;
        case 0x3a6e2cu: goto label_3a6e2c;
        case 0x3a6e30u: goto label_3a6e30;
        case 0x3a6e34u: goto label_3a6e34;
        case 0x3a6e38u: goto label_3a6e38;
        case 0x3a6e3cu: goto label_3a6e3c;
        case 0x3a6e40u: goto label_3a6e40;
        case 0x3a6e44u: goto label_3a6e44;
        case 0x3a6e48u: goto label_3a6e48;
        case 0x3a6e4cu: goto label_3a6e4c;
        case 0x3a6e50u: goto label_3a6e50;
        case 0x3a6e54u: goto label_3a6e54;
        case 0x3a6e58u: goto label_3a6e58;
        case 0x3a6e5cu: goto label_3a6e5c;
        case 0x3a6e60u: goto label_3a6e60;
        case 0x3a6e64u: goto label_3a6e64;
        case 0x3a6e68u: goto label_3a6e68;
        case 0x3a6e6cu: goto label_3a6e6c;
        case 0x3a6e70u: goto label_3a6e70;
        case 0x3a6e74u: goto label_3a6e74;
        case 0x3a6e78u: goto label_3a6e78;
        case 0x3a6e7cu: goto label_3a6e7c;
        case 0x3a6e80u: goto label_3a6e80;
        case 0x3a6e84u: goto label_3a6e84;
        case 0x3a6e88u: goto label_3a6e88;
        case 0x3a6e8cu: goto label_3a6e8c;
        case 0x3a6e90u: goto label_3a6e90;
        case 0x3a6e94u: goto label_3a6e94;
        case 0x3a6e98u: goto label_3a6e98;
        case 0x3a6e9cu: goto label_3a6e9c;
        case 0x3a6ea0u: goto label_3a6ea0;
        case 0x3a6ea4u: goto label_3a6ea4;
        case 0x3a6ea8u: goto label_3a6ea8;
        case 0x3a6eacu: goto label_3a6eac;
        case 0x3a6eb0u: goto label_3a6eb0;
        case 0x3a6eb4u: goto label_3a6eb4;
        case 0x3a6eb8u: goto label_3a6eb8;
        case 0x3a6ebcu: goto label_3a6ebc;
        case 0x3a6ec0u: goto label_3a6ec0;
        case 0x3a6ec4u: goto label_3a6ec4;
        case 0x3a6ec8u: goto label_3a6ec8;
        case 0x3a6eccu: goto label_3a6ecc;
        case 0x3a6ed0u: goto label_3a6ed0;
        case 0x3a6ed4u: goto label_3a6ed4;
        case 0x3a6ed8u: goto label_3a6ed8;
        case 0x3a6edcu: goto label_3a6edc;
        case 0x3a6ee0u: goto label_3a6ee0;
        case 0x3a6ee4u: goto label_3a6ee4;
        case 0x3a6ee8u: goto label_3a6ee8;
        case 0x3a6eecu: goto label_3a6eec;
        case 0x3a6ef0u: goto label_3a6ef0;
        case 0x3a6ef4u: goto label_3a6ef4;
        case 0x3a6ef8u: goto label_3a6ef8;
        case 0x3a6efcu: goto label_3a6efc;
        case 0x3a6f00u: goto label_3a6f00;
        case 0x3a6f04u: goto label_3a6f04;
        case 0x3a6f08u: goto label_3a6f08;
        case 0x3a6f0cu: goto label_3a6f0c;
        case 0x3a6f10u: goto label_3a6f10;
        case 0x3a6f14u: goto label_3a6f14;
        case 0x3a6f18u: goto label_3a6f18;
        case 0x3a6f1cu: goto label_3a6f1c;
        case 0x3a6f20u: goto label_3a6f20;
        case 0x3a6f24u: goto label_3a6f24;
        case 0x3a6f28u: goto label_3a6f28;
        case 0x3a6f2cu: goto label_3a6f2c;
        case 0x3a6f30u: goto label_3a6f30;
        case 0x3a6f34u: goto label_3a6f34;
        case 0x3a6f38u: goto label_3a6f38;
        case 0x3a6f3cu: goto label_3a6f3c;
        case 0x3a6f40u: goto label_3a6f40;
        case 0x3a6f44u: goto label_3a6f44;
        case 0x3a6f48u: goto label_3a6f48;
        case 0x3a6f4cu: goto label_3a6f4c;
        case 0x3a6f50u: goto label_3a6f50;
        case 0x3a6f54u: goto label_3a6f54;
        case 0x3a6f58u: goto label_3a6f58;
        case 0x3a6f5cu: goto label_3a6f5c;
        case 0x3a6f60u: goto label_3a6f60;
        case 0x3a6f64u: goto label_3a6f64;
        case 0x3a6f68u: goto label_3a6f68;
        case 0x3a6f6cu: goto label_3a6f6c;
        case 0x3a6f70u: goto label_3a6f70;
        case 0x3a6f74u: goto label_3a6f74;
        case 0x3a6f78u: goto label_3a6f78;
        case 0x3a6f7cu: goto label_3a6f7c;
        case 0x3a6f80u: goto label_3a6f80;
        case 0x3a6f84u: goto label_3a6f84;
        case 0x3a6f88u: goto label_3a6f88;
        case 0x3a6f8cu: goto label_3a6f8c;
        case 0x3a6f90u: goto label_3a6f90;
        case 0x3a6f94u: goto label_3a6f94;
        case 0x3a6f98u: goto label_3a6f98;
        case 0x3a6f9cu: goto label_3a6f9c;
        case 0x3a6fa0u: goto label_3a6fa0;
        case 0x3a6fa4u: goto label_3a6fa4;
        case 0x3a6fa8u: goto label_3a6fa8;
        case 0x3a6facu: goto label_3a6fac;
        case 0x3a6fb0u: goto label_3a6fb0;
        case 0x3a6fb4u: goto label_3a6fb4;
        case 0x3a6fb8u: goto label_3a6fb8;
        case 0x3a6fbcu: goto label_3a6fbc;
        case 0x3a6fc0u: goto label_3a6fc0;
        case 0x3a6fc4u: goto label_3a6fc4;
        case 0x3a6fc8u: goto label_3a6fc8;
        case 0x3a6fccu: goto label_3a6fcc;
        case 0x3a6fd0u: goto label_3a6fd0;
        case 0x3a6fd4u: goto label_3a6fd4;
        case 0x3a6fd8u: goto label_3a6fd8;
        case 0x3a6fdcu: goto label_3a6fdc;
        case 0x3a6fe0u: goto label_3a6fe0;
        case 0x3a6fe4u: goto label_3a6fe4;
        case 0x3a6fe8u: goto label_3a6fe8;
        case 0x3a6fecu: goto label_3a6fec;
        case 0x3a6ff0u: goto label_3a6ff0;
        case 0x3a6ff4u: goto label_3a6ff4;
        case 0x3a6ff8u: goto label_3a6ff8;
        case 0x3a6ffcu: goto label_3a6ffc;
        case 0x3a7000u: goto label_3a7000;
        case 0x3a7004u: goto label_3a7004;
        case 0x3a7008u: goto label_3a7008;
        case 0x3a700cu: goto label_3a700c;
        case 0x3a7010u: goto label_3a7010;
        case 0x3a7014u: goto label_3a7014;
        case 0x3a7018u: goto label_3a7018;
        case 0x3a701cu: goto label_3a701c;
        case 0x3a7020u: goto label_3a7020;
        case 0x3a7024u: goto label_3a7024;
        case 0x3a7028u: goto label_3a7028;
        case 0x3a702cu: goto label_3a702c;
        case 0x3a7030u: goto label_3a7030;
        case 0x3a7034u: goto label_3a7034;
        case 0x3a7038u: goto label_3a7038;
        case 0x3a703cu: goto label_3a703c;
        case 0x3a7040u: goto label_3a7040;
        case 0x3a7044u: goto label_3a7044;
        case 0x3a7048u: goto label_3a7048;
        case 0x3a704cu: goto label_3a704c;
        case 0x3a7050u: goto label_3a7050;
        case 0x3a7054u: goto label_3a7054;
        case 0x3a7058u: goto label_3a7058;
        case 0x3a705cu: goto label_3a705c;
        case 0x3a7060u: goto label_3a7060;
        case 0x3a7064u: goto label_3a7064;
        case 0x3a7068u: goto label_3a7068;
        case 0x3a706cu: goto label_3a706c;
        case 0x3a7070u: goto label_3a7070;
        case 0x3a7074u: goto label_3a7074;
        case 0x3a7078u: goto label_3a7078;
        case 0x3a707cu: goto label_3a707c;
        case 0x3a7080u: goto label_3a7080;
        case 0x3a7084u: goto label_3a7084;
        case 0x3a7088u: goto label_3a7088;
        case 0x3a708cu: goto label_3a708c;
        case 0x3a7090u: goto label_3a7090;
        case 0x3a7094u: goto label_3a7094;
        case 0x3a7098u: goto label_3a7098;
        case 0x3a709cu: goto label_3a709c;
        case 0x3a70a0u: goto label_3a70a0;
        case 0x3a70a4u: goto label_3a70a4;
        case 0x3a70a8u: goto label_3a70a8;
        case 0x3a70acu: goto label_3a70ac;
        case 0x3a70b0u: goto label_3a70b0;
        case 0x3a70b4u: goto label_3a70b4;
        case 0x3a70b8u: goto label_3a70b8;
        case 0x3a70bcu: goto label_3a70bc;
        case 0x3a70c0u: goto label_3a70c0;
        case 0x3a70c4u: goto label_3a70c4;
        case 0x3a70c8u: goto label_3a70c8;
        case 0x3a70ccu: goto label_3a70cc;
        default: break;
    }

    ctx->pc = 0x3a63c0u;

label_3a63c0:
    // 0x3a63c0: 0x5f464947  .word       0x5F464947                   # bgtzl       $k0, . + 4 + (0x4947 << 2) # 00060000 <InstrIdType: CPU_NORMAL>
label_3a63c4:
    if (ctx->pc == 0x3A63C4u) {
        ctx->pc = 0x3A63C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A63C0u;
        // 0x3a63c4: 0x54415453  bnel        $v0, $at, . + 4 + (0x5453 << 2) (Delay Slot)
        // Likely branch instruction at 0x3A63C4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A63C8u;
        goto label_3a63c8;
    }
    ctx->pc = 0x3A63C0u;
    {
        const bool branch_taken_0x3a63c0 = (GPR_S64(ctx, 26) > 0);
        if (branch_taken_0x3a63c0) {
            ctx->pc = 0x3A63C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A63C0u;
            // 0x3a63c4: 0x54415453  bnel        $v0, $at, . + 4 + (0x5453 << 2) (Delay Slot)
            // Likely branch instruction at 0x3A63C4 - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B88E0u;
            return;
        }
    }
    ctx->pc = 0x3A63C8u;
label_3a63c8:
    // 0x3a63c8: 0x3830253d  xori        $s0, $at, 0x253D
    ctx->pc = 0x3a63c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) ^ (uint64_t)(uint16_t)9533);
label_3a63cc:
    // 0x3a63cc: 0xa0d3e78  j           func_834F9E0
label_3a63d0:
    if (ctx->pc == 0x3A63D0u) {
        ctx->pc = 0x3A63D4u;
        goto label_3a63d4;
    }
    ctx->pc = 0x3A63CCu;
    ctx->pc = 0x834F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x834F9E0u, 0x3A63CCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A63D4u;
label_3a63d4:
    // 0x3a63d4: 0x0  nop
    ctx->pc = 0x3a63d4u;
    // NOP
label_3a63d8:
    // 0x3a63d8: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a63d8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x3A63D8 raw=0x47656373");
label_3a63dc:
    // 0x3a63dc: 0x6e795373  ldr         $t9, 0x5373($s3)
    ctx->pc = 0x3a63dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 21363); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem >> shift)); }
label_3a63e0:
    // 0x3a63e0: 0x74615063  .word       0x74615063                   # INVALID     $v1, $at, 0x5063 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a63e0u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A63E0 raw=0x74615063");
label_3a63e4:
    // 0x3a63e4: 0x44203a68  .word       0x44203A68                   # dmfc1       $zero, $f7 # 00000268 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a63e4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1, function 0x28 at 0x3A63E4 raw=0x44203A68");
label_3a63e8:
    // 0x3a63e8: 0x4320414d  .word       0x4320414D                   # INVALID     $t9, $zero, 0x414D # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a63e8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x19 at 0x3A63E8 raw=0x4320414D");
label_3a63ec:
    // 0x3a63ec: 0x20322e68  addi        $s2, $at, 0x2E68
    ctx->pc = 0x3a63ecu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)11880, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 18, (int32_t)tmp); }
label_3a63f0:
    // 0x3a63f0: 0x73656f64  .word       0x73656F64                   # INVALID     $k1, $a1, 0x6F64 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a63f0u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x24 at 0x3A63F0 raw=0x73656F64");
label_3a63f4:
    // 0x3a63f4: 0x746f6e20  .word       0x746F6E20                   # INVALID     $v1, $t7, 0x6E20 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a63f4u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A63F4 raw=0x746F6E20");
label_3a63f8:
    // 0x3a63f8: 0x72657420  .word       0x72657420                   # madd1       $t6, $s3, $a1 # 00000400 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a63f8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_3a63fc:
    // 0x3a63fc: 0x616e696d  daddi       $t6, $t3, 0x696D
    ctx->pc = 0x3a63fcu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)26989; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, res); }
label_3a6400:
    // 0x3a6400: 0xa0d6574  j           func_83595D0
label_3a6404:
    if (ctx->pc == 0x3A6404u) {
        ctx->pc = 0x3A6408u;
        goto label_3a6408;
    }
    ctx->pc = 0x3A6400u;
    ctx->pc = 0x83595D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83595D0u, 0x3A6400u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A6408u;
label_3a6408:
    // 0x3a6408: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a6408u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x3A6408 raw=0x47656373");
label_3a640c:
    // 0x3a640c: 0x6e795373  ldr         $t9, 0x5373($s3)
    ctx->pc = 0x3a640cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 21363); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem >> shift)); }
label_3a6410:
    // 0x3a6410: 0x74615063  .word       0x74615063                   # INVALID     $v1, $at, 0x5063 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6410u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6410 raw=0x74615063");
label_3a6414:
    // 0x3a6414: 0x56203a68  bnel        $s1, $zero, . + 4 + (0x3A68 << 2)
label_3a6418:
    if (ctx->pc == 0x3A6418u) {
        ctx->pc = 0x3A6418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6414u;
        // 0x3a6418: 0x20314649  addi        $s1, $at, 0x4649 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)17993, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 17, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A641Cu;
        goto label_3a641c;
    }
    ctx->pc = 0x3A6414u;
    {
        const bool branch_taken_0x3a6414 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6414) {
            ctx->pc = 0x3A6418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6414u;
            // 0x3a6418: 0x20314649  addi        $s1, $at, 0x4649 (Delay Slot)
            { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)17993, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 17, (int32_t)tmp); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B4DB8u;
            return;
        }
    }
    ctx->pc = 0x3A641Cu;
label_3a641c:
    // 0x3a641c: 0x73656f64  .word       0x73656F64                   # INVALID     $k1, $a1, 0x6F64 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a641cu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x24 at 0x3A641C raw=0x73656F64");
label_3a6420:
    // 0x3a6420: 0x746f6e20  .word       0x746F6E20                   # INVALID     $v1, $t7, 0x6E20 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6420u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6420 raw=0x746F6E20");
label_3a6424:
    // 0x3a6424: 0x72657420  .word       0x72657420                   # madd1       $t6, $s3, $a1 # 00000400 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6424u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_3a6428:
    // 0x3a6428: 0x616e696d  daddi       $t6, $t3, 0x696D
    ctx->pc = 0x3a6428u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)26989; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, res); }
label_3a642c:
    // 0x3a642c: 0xa0d6574  j           func_83595D0
label_3a6430:
    if (ctx->pc == 0x3A6430u) {
        ctx->pc = 0x3A6434u;
        goto label_3a6434;
    }
    ctx->pc = 0x3A642Cu;
    ctx->pc = 0x83595D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83595D0u, 0x3A642Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A6434u;
label_3a6434:
    // 0x3a6434: 0x0  nop
    ctx->pc = 0x3a6434u;
    // NOP
label_3a6438:
    // 0x3a6438: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a6438u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x3A6438 raw=0x47656373");
label_3a643c:
    // 0x3a643c: 0x6e795373  ldr         $t9, 0x5373($s3)
    ctx->pc = 0x3a643cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 21363); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem >> shift)); }
label_3a6440:
    // 0x3a6440: 0x74615063  .word       0x74615063                   # INVALID     $v1, $at, 0x5063 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6440u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6440 raw=0x74615063");
label_3a6444:
    // 0x3a6444: 0x56203a68  bnel        $s1, $zero, . + 4 + (0x3A68 << 2)
label_3a6448:
    if (ctx->pc == 0x3A6448u) {
        ctx->pc = 0x3A6448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6444u;
        // 0x3a6448: 0x64203155  daddiu      $zero, $at, 0x3155 (Delay Slot)
        SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)12629);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A644Cu;
        goto label_3a644c;
    }
    ctx->pc = 0x3A6444u;
    {
        const bool branch_taken_0x3a6444 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6444) {
            ctx->pc = 0x3A6448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6444u;
            // 0x3a6448: 0x64203155  daddiu      $zero, $at, 0x3155 (Delay Slot)
            SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)12629);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B4DE8u;
            return;
        }
    }
    ctx->pc = 0x3A644Cu;
label_3a644c:
    // 0x3a644c: 0x2073656f  addi        $s3, $v1, 0x656F
    ctx->pc = 0x3a644cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25967, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 19, (int32_t)tmp); }
label_3a6450:
    // 0x3a6450: 0x20746f6e  addi        $s4, $v1, 0x6F6E
    ctx->pc = 0x3a6450u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28526, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
label_3a6454:
    // 0x3a6454: 0x6d726574  ldr         $s2, 0x6574($t3)
    ctx->pc = 0x3a6454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 25972); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
label_3a6458:
    // 0x3a6458: 0x74616e69  .word       0x74616E69                   # INVALID     $v1, $at, 0x6E69 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6458u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6458 raw=0x74616E69");
label_3a645c:
    // 0x3a645c: 0xa0d65  .word       0x000A0D65                   # or          $at, $zero, $t2 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a645cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_3a6460:
    // 0x3a6460: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a6460u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x3A6460 raw=0x47656373");
label_3a6464:
    // 0x3a6464: 0x6e795373  ldr         $t9, 0x5373($s3)
    ctx->pc = 0x3a6464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 21363); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem >> shift)); }
label_3a6468:
    // 0x3a6468: 0x74615063  .word       0x74615063                   # INVALID     $v1, $at, 0x5063 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6468u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6468 raw=0x74615063");
label_3a646c:
    // 0x3a646c: 0x47203a68  .word       0x47203A68                   # INVALID     $t9, $zero, 0x3A68 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a646cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x19, function 0x28 at 0x3A646C raw=0x47203A68");
label_3a6470:
    // 0x3a6470: 0x64204649  daddiu      $zero, $at, 0x4649
    ctx->pc = 0x3a6470u;
    SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)17993);
label_3a6474:
    // 0x3a6474: 0x2073656f  addi        $s3, $v1, 0x656F
    ctx->pc = 0x3a6474u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25967, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 19, (int32_t)tmp); }
label_3a6478:
    // 0x3a6478: 0x20746f6e  addi        $s4, $v1, 0x6F6E
    ctx->pc = 0x3a6478u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28526, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
label_3a647c:
    // 0x3a647c: 0x6d726574  ldr         $s2, 0x6574($t3)
    ctx->pc = 0x3a647cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 25972); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
label_3a6480:
    // 0x3a6480: 0x74616e69  .word       0x74616E69                   # INVALID     $v1, $at, 0x6E69 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6480u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6480 raw=0x74616E69");
label_3a6484:
    // 0x3a6484: 0xa0d65  .word       0x000A0D65                   # or          $at, $zero, $t2 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6484u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_3a6488:
    // 0x3a6488: 0x0  nop
    ctx->pc = 0x3a6488u;
    // NOP
label_3a648c:
    // 0x3a648c: 0x0  nop
    ctx->pc = 0x3a648cu;
    // NOP
label_3a6490:
    // 0x3a6490: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a6490u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x3A6490 raw=0x47656373");
label_3a6494:
    // 0x3a6494: 0x65784573  daddiu      $t8, $t3, 0x4573
    ctx->pc = 0x3a6494u;
    SET_GPR_S64(ctx, 24, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)17779);
label_3a6498:
    // 0x3a6498: 0x6f745363  ldr         $s4, 0x5363($k1)
    ctx->pc = 0x3a6498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 21347); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 20, (GPR_U64(ctx, 20) & keepMask) | (mem >> shift)); }
label_3a649c:
    // 0x3a649c: 0x6d496572  ldr         $t1, 0x6572($t2)
    ctx->pc = 0x3a649cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 25970); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_3a64a0:
    // 0x3a64a0: 0x3a656761  xori        $a1, $s3, 0x6761
    ctx->pc = 0x3a64a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)26465);
label_3a64a4:
    // 0x3a64a4: 0x414d4420  .word       0x414D4420                   # INVALID     $t2, $t5, 0x4420 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a64a4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xA at 0x3A64A4 raw=0x414D4420");
label_3a64a8:
    // 0x3a64a8: 0x2e684320  sltiu       $t0, $s3, 0x4320
    ctx->pc = 0x3a64a8u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)17184) ? 1 : 0);
label_3a64ac:
    // 0x3a64ac: 0x6f642031  ldr         $a0, 0x2031($k1)
    ctx->pc = 0x3a64acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 8241); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_3a64b0:
    // 0x3a64b0: 0x6e207365  ldr         $zero, 0x7365($s1)
    ctx->pc = 0x3a64b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 29541); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_3a64b4:
    // 0x3a64b4: 0x7420746f  .word       0x7420746F                   # INVALID     $at, $zero, 0x746F # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a64b4u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A64B4 raw=0x7420746F");
label_3a64b8:
    // 0x3a64b8: 0x696d7265  ldl         $t5, 0x7265($t3)
    ctx->pc = 0x3a64b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 29285); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
label_3a64bc:
    // 0x3a64bc: 0x6574616e  daddiu      $s4, $t3, 0x616E
    ctx->pc = 0x3a64bcu;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)24942);
label_3a64c0:
    // 0x3a64c0: 0xa0d  break       0, 40
    ctx->pc = 0x3a64c0u;
    runtime->handleBreak(rdram, ctx);
label_3a64c4:
    // 0x3a64c4: 0x0  nop
    ctx->pc = 0x3a64c4u;
    // NOP
label_3a64c8:
    // 0x3a64c8: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a64c8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x3A64C8 raw=0x47656373");
label_3a64cc:
    // 0x3a64cc: 0x65784573  daddiu      $t8, $t3, 0x4573
    ctx->pc = 0x3a64ccu;
    SET_GPR_S64(ctx, 24, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)17779);
label_3a64d0:
    // 0x3a64d0: 0x6f745363  ldr         $s4, 0x5363($k1)
    ctx->pc = 0x3a64d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 21347); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 20, (GPR_U64(ctx, 20) & keepMask) | (mem >> shift)); }
label_3a64d4:
    // 0x3a64d4: 0x6d496572  ldr         $t1, 0x6572($t2)
    ctx->pc = 0x3a64d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 25970); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_3a64d8:
    // 0x3a64d8: 0x3a656761  xori        $a1, $s3, 0x6761
    ctx->pc = 0x3a64d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)26465);
label_3a64dc:
    // 0x3a64dc: 0x20534720  addi        $s3, $v0, 0x4720
    ctx->pc = 0x3a64dcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)18208, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 19, (int32_t)tmp); }
label_3a64e0:
    // 0x3a64e0: 0x73656f64  .word       0x73656F64                   # INVALID     $k1, $a1, 0x6F64 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a64e0u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x24 at 0x3A64E0 raw=0x73656F64");
label_3a64e4:
    // 0x3a64e4: 0x746f6e20  .word       0x746F6E20                   # INVALID     $v1, $t7, 0x6E20 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a64e4u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A64E4 raw=0x746F6E20");
label_3a64e8:
    // 0x3a64e8: 0x72657420  .word       0x72657420                   # madd1       $t6, $s3, $a1 # 00000400 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a64e8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_3a64ec:
    // 0x3a64ec: 0x616e696d  daddi       $t6, $t3, 0x696D
    ctx->pc = 0x3a64ecu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)26989; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, res); }
label_3a64f0:
    // 0x3a64f0: 0xa0d6574  j           func_83595D0
label_3a64f4:
    if (ctx->pc == 0x3A64F4u) {
        ctx->pc = 0x3A64F8u;
        goto label_3a64f8;
    }
    ctx->pc = 0x3A64F0u;
    ctx->pc = 0x83595D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83595D0u, 0x3A64F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A64F8u;
label_3a64f8:
    // 0x3a64f8: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a64f8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x3A64F8 raw=0x47656373");
label_3a64fc:
    // 0x3a64fc: 0x65784573  daddiu      $t8, $t3, 0x4573
    ctx->pc = 0x3a64fcu;
    SET_GPR_S64(ctx, 24, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)17779);
label_3a6500:
    // 0x3a6500: 0x6f745363  ldr         $s4, 0x5363($k1)
    ctx->pc = 0x3a6500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 21347); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 20, (GPR_U64(ctx, 20) & keepMask) | (mem >> shift)); }
label_3a6504:
    // 0x3a6504: 0x6d496572  ldr         $t1, 0x6572($t2)
    ctx->pc = 0x3a6504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 25970); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_3a6508:
    // 0x3a6508: 0x3a656761  xori        $a1, $s3, 0x6761
    ctx->pc = 0x3a6508u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)26465);
label_3a650c:
    // 0x3a650c: 0x414d4420  .word       0x414D4420                   # INVALID     $t2, $t5, 0x4420 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a650cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xA at 0x3A650C raw=0x414D4420");
label_3a6510:
    // 0x3a6510: 0x2e684320  sltiu       $t0, $s3, 0x4320
    ctx->pc = 0x3a6510u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)17184) ? 1 : 0);
label_3a6514:
    // 0x3a6514: 0x47282031  .word       0x47282031                   # INVALID     $t9, $t0, 0x2031 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a6514u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x19, function 0x31 at 0x3A6514 raw=0x47282031");
label_3a6518:
    // 0x3a6518: 0x4d3e2d53  .word       0x4D3E2D53                   # INVALID     $t1, $fp, 0x2D53 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6518u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3A6518 raw=0x4D3E2D53");
label_3a651c:
    // 0x3a651c: 0x20294d45  addi        $t1, $at, 0x4D45
    ctx->pc = 0x3a651cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)19781, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 9, (int32_t)tmp); }
label_3a6520:
    // 0x3a6520: 0x73656f64  .word       0x73656F64                   # INVALID     $k1, $a1, 0x6F64 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6520u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x24 at 0x3A6520 raw=0x73656F64");
label_3a6524:
    // 0x3a6524: 0x746f6e20  .word       0x746F6E20                   # INVALID     $v1, $t7, 0x6E20 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6524u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6524 raw=0x746F6E20");
label_3a6528:
    // 0x3a6528: 0x72657420  .word       0x72657420                   # madd1       $t6, $s3, $a1 # 00000400 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6528u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_3a652c:
    // 0x3a652c: 0x616e696d  daddi       $t6, $t3, 0x696D
    ctx->pc = 0x3a652cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)26989; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, res); }
label_3a6530:
    // 0x3a6530: 0xa0d6574  j           func_83595D0
label_3a6534:
    if (ctx->pc == 0x3A6534u) {
        ctx->pc = 0x3A6538u;
        goto label_3a6538;
    }
    ctx->pc = 0x3A6530u;
    ctx->pc = 0x83595D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83595D0u, 0x3A6530u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A6538u;
label_3a6538:
    // 0x3a6538: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a6538u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x3A6538 raw=0x47656373");
label_3a653c:
    // 0x3a653c: 0x65784573  daddiu      $t8, $t3, 0x4573
    ctx->pc = 0x3a653cu;
    SET_GPR_S64(ctx, 24, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)17779);
label_3a6540:
    // 0x3a6540: 0x6f745363  ldr         $s4, 0x5363($k1)
    ctx->pc = 0x3a6540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 21347); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 20, (GPR_U64(ctx, 20) & keepMask) | (mem >> shift)); }
label_3a6544:
    // 0x3a6544: 0x6d496572  ldr         $t1, 0x6572($t2)
    ctx->pc = 0x3a6544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 25970); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_3a6548:
    // 0x3a6548: 0x3a656761  xori        $a1, $s3, 0x6761
    ctx->pc = 0x3a6548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)26465);
label_3a654c:
    // 0x3a654c: 0x6f6e4520  ldr         $t6, 0x4520($k1)
    ctx->pc = 0x3a654cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 17696); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
label_3a6550:
    // 0x3a6550: 0x20686775  addi        $t0, $v1, 0x6775
    ctx->pc = 0x3a6550u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)26485, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
label_3a6554:
    // 0x3a6554: 0x61746164  daddi       $s4, $t3, 0x6164
    ctx->pc = 0x3a6554u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)24932; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 20, res); }
label_3a6558:
    // 0x3a6558: 0x656f6420  daddiu      $t7, $t3, 0x6420
    ctx->pc = 0x3a6558u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)25632);
label_3a655c:
    // 0x3a655c: 0x6f6e2073  ldr         $t6, 0x2073($k1)
    ctx->pc = 0x3a655cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 8307); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
label_3a6560:
    // 0x3a6560: 0x65722074  daddiu      $s2, $t3, 0x2074
    ctx->pc = 0x3a6560u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8308);
label_3a6564:
    // 0x3a6564: 0x20686361  addi        $t0, $v1, 0x6361
    ctx->pc = 0x3a6564u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25441, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
label_3a6568:
    // 0x3a6568: 0x31464956  andi        $a2, $t2, 0x4956
    ctx->pc = 0x3a6568u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)18774);
label_3a656c:
    // 0x3a656c: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x3a656cu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_3a6570:
    // 0x3a6570: 0x101684  .word       0x00101684                   # sllv        $v0, $s0, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6574:
    // 0x3a6574: 0x1016bc  dsll32      $v0, $s0, 26
    ctx->pc = 0x3a6574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 26));
label_3a6578:
    // 0x3a6578: 0x10170c  .word       0x0010170C                   # syscall     92 # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6578u;
    ctx->pc = 0x3A657Cu;
runtime->handleSyscall(rdram, ctx, 0x405Cu);
label_3a657c:
    // 0x3a657c: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a657cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6580:
    // 0x3a6580: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6584:
    // 0x3a6584: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6584u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6588:
    // 0x3a6588: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a658c:
    // 0x3a658c: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a658cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6590:
    // 0x3a6590: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6594:
    // 0x3a6594: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6594u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6598:
    // 0x3a6598: 0x10170c  .word       0x0010170C                   # syscall     92 # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6598u;
    ctx->pc = 0x3A659Cu;
runtime->handleSyscall(rdram, ctx, 0x405Cu);
label_3a659c:
    // 0x3a659c: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a659cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65a0:
    // 0x3a65a0: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65a4:
    // 0x3a65a4: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65a8:
    // 0x3a65a8: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65ac:
    // 0x3a65ac: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65b0:
    // 0x3a65b0: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65b4:
    // 0x3a65b4: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65b8:
    // 0x3a65b8: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65bc:
    // 0x3a65bc: 0x101744  .word       0x00101744                   # sllv        $v0, $s0, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65c0:
    // 0x3a65c0: 0x101778  dsll        $v0, $s0, 29
    ctx->pc = 0x3a65c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << 29);
label_3a65c4:
    // 0x3a65c4: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65c8:
    // 0x3a65c8: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65cc:
    // 0x3a65cc: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65d0:
    // 0x3a65d0: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65d4:
    // 0x3a65d4: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65d8:
    // 0x3a65d8: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65dc:
    // 0x3a65dc: 0x101744  .word       0x00101744                   # sllv        $v0, $s0, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65e0:
    // 0x3a65e0: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65e4:
    // 0x3a65e4: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65e8:
    // 0x3a65e8: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65ec:
    // 0x3a65ec: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65f0:
    // 0x3a65f0: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65f4:
    // 0x3a65f4: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65f8:
    // 0x3a65f8: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a65fc:
    // 0x3a65fc: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a65fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6600:
    // 0x3a6600: 0x101778  dsll        $v0, $s0, 29
    ctx->pc = 0x3a6600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << 29);
label_3a6604:
    // 0x3a6604: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6604u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6608:
    // 0x3a6608: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6608u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a660c:
    // 0x3a660c: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a660cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6610:
    // 0x3a6610: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6614:
    // 0x3a6614: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6618:
    // 0x3a6618: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a661c:
    // 0x3a661c: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a661cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6620:
    // 0x3a6620: 0x101778  dsll        $v0, $s0, 29
    ctx->pc = 0x3a6620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << 29);
label_3a6624:
    // 0x3a6624: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6628:
    // 0x3a6628: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6628u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a662c:
    // 0x3a662c: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a662cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6630:
    // 0x3a6630: 0x101684  .word       0x00101684                   # sllv        $v0, $s0, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6634:
    // 0x3a6634: 0x1016bc  dsll32      $v0, $s0, 26
    ctx->pc = 0x3a6634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 26));
label_3a6638:
    // 0x3a6638: 0x10170c  .word       0x0010170C                   # syscall     92 # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6638u;
    ctx->pc = 0x3A663Cu;
runtime->handleSyscall(rdram, ctx, 0x405Cu);
label_3a663c:
    // 0x3a663c: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a663cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6640:
    // 0x3a6640: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6640u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6644:
    // 0x3a6644: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6648:
    // 0x3a6648: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6648u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a664c:
    // 0x3a664c: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a664cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6650:
    // 0x3a6650: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6654:
    // 0x3a6654: 0x1017c4  .word       0x001017C4                   # sllv        $v0, $s0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6654u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6658:
    // 0x3a6658: 0x10170c  .word       0x0010170C                   # syscall     92 # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6658u;
    ctx->pc = 0x3A665Cu;
runtime->handleSyscall(rdram, ctx, 0x405Cu);
label_3a665c:
    // 0x3a665c: 0x0  nop
    ctx->pc = 0x3a665cu;
    // NOP
label_3a6660:
    // 0x3a6660: 0x6462696c  daddiu      $v0, $v1, 0x696C
    ctx->pc = 0x3a6660u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26988);
label_3a6664:
    // 0x3a6664: 0x203a616d  addi        $k0, $at, 0x616D
    ctx->pc = 0x3a6664u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)24941, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 26, (int32_t)tmp); }
label_3a6668:
    // 0x3a6668: 0x636e7973  daddi       $t6, $k1, 0x7973
    ctx->pc = 0x3a6668u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)31091; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, res); }
label_3a666c:
    // 0x3a666c: 0x6d697420  ldr         $t1, 0x7420($t3)
    ctx->pc = 0x3a666cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 29728); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_3a6670:
    // 0x3a6670: 0x74756f65  .word       0x74756F65                   # INVALID     $v1, $s5, 0x6F65 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6670u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6670 raw=0x74756F65");
label_3a6674:
    // 0x3a6674: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x3a6674u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_3a6678:
    // 0x3a6678: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6678u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3A6678 raw=0x00000001");
label_3a667c:
    // 0x3a667c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a667cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3A667C raw=0x00000001");
label_3a6680:
    // 0x3a6680: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6680u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3A6680 raw=0x00000001");
label_3a6684:
    // 0x3a6684: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6684u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3A6684 raw=0x00000001");
label_3a6688:
    // 0x3a6688: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6688u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3A6688 raw=0x00000001");
label_3a668c:
    // 0x3a668c: 0x0  nop
    ctx->pc = 0x3a668cu;
    // NOP
label_3a6690:
    // 0x3a6690: 0x0  nop
    ctx->pc = 0x3a6690u;
    // NOP
label_3a6694:
    // 0x3a6694: 0x0  nop
    ctx->pc = 0x3a6694u;
    // NOP
label_3a6698:
    // 0x3a6698: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6698u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3A6698 raw=0x00000001");
label_3a669c:
    // 0x3a669c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a669cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x3A669C raw=0x00000001");
label_3a66a0:
    // 0x3a66a0: 0x3000000  .word       0x03000000                   # sll         $zero, $zero, 0 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a66a0u;
    // NOP
label_3a66a4:
    // 0x3a66a4: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x3a66a4u;
    
label_3a66a8:
    // 0x3a66a8: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x3a66a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_3a66ac:
    // 0x3a66ac: 0x0  nop
    ctx->pc = 0x3a66acu;
    // NOP
label_3a66b0:
    // 0x3a66b0: 0x20100  sll         $zero, $v0, 4
    ctx->pc = 0x3a66b0u;
    
label_3a66b4:
    // 0x3a66b4: 0x30000  sll         $zero, $v1, 0
    ctx->pc = 0x3a66b4u;
    
label_3a66b8:
    // 0x3a66b8: 0x0  nop
    ctx->pc = 0x3a66b8u;
    // NOP
label_3a66bc:
    // 0x3a66bc: 0x0  nop
    ctx->pc = 0x3a66bcu;
    // NOP
label_3a66c0:
    // 0x3a66c0: 0x30200  sll         $zero, $v1, 8
    ctx->pc = 0x3a66c0u;
    
label_3a66c4:
    // 0x3a66c4: 0x0  nop
    ctx->pc = 0x3a66c4u;
    // NOP
label_3a66c8:
    // 0x3a66c8: 0x0  nop
    ctx->pc = 0x3a66c8u;
    // NOP
label_3a66cc:
    // 0x3a66cc: 0x0  nop
    ctx->pc = 0x3a66ccu;
    // NOP
label_3a66d0:
    // 0x3a66d0: 0x102660  .word       0x00102660                   # add         $a0, $zero, $s0 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a66d0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
label_3a66d4:
    // 0x3a66d4: 0x102664  .word       0x00102664                   # and         $a0, $zero, $s0 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a66d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & GPR_U64(ctx, 16));
label_3a66d8:
    // 0x3a66d8: 0x102664  .word       0x00102664                   # and         $a0, $zero, $s0 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a66d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & GPR_U64(ctx, 16));
label_3a66dc:
    // 0x3a66dc: 0x102660  .word       0x00102660                   # add         $a0, $zero, $s0 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a66dcu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
label_3a66e0:
    // 0x3a66e0: 0x102654  .word       0x00102654                   # dsllv       $a0, $s0, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a66e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a66e4:
    // 0x3a66e4: 0x0  nop
    ctx->pc = 0x3a66e4u;
    // NOP
label_3a66e8:
    // 0x3a66e8: 0x0  nop
    ctx->pc = 0x3a66e8u;
    // NOP
label_3a66ec:
    // 0x3a66ec: 0x0  nop
    ctx->pc = 0x3a66ecu;
    // NOP
label_3a66f0:
    // 0x3a66f0: 0x102b98  .word       0x00102B98                   # mult        $a1, $zero, $s0 # 00000380 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3a66f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_3a66f4:
    // 0x3a66f4: 0x102b9c  .word       0x00102B9C                   # dmult       $zero, $s0 # 00002B80 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a66f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3A66F4 raw=0x00102B9C");
label_3a66f8:
    // 0x3a66f8: 0x102b9c  .word       0x00102B9C                   # dmult       $zero, $s0 # 00002B80 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a66f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3A66F8 raw=0x00102B9C");
label_3a66fc:
    // 0x3a66fc: 0x102b98  .word       0x00102B98                   # mult        $a1, $zero, $s0 # 00000380 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3a66fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_3a6700:
    // 0x3a6700: 0x102b8c  .word       0x00102B8C                   # syscall     174 # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6700u;
    ctx->pc = 0x3A6704u;
runtime->handleSyscall(rdram, ctx, 0x40AEu);
label_3a6704:
    // 0x3a6704: 0x0  nop
    ctx->pc = 0x3a6704u;
    // NOP
label_3a6708:
    // 0x3a6708: 0x0  nop
    ctx->pc = 0x3a6708u;
    // NOP
label_3a670c:
    // 0x3a670c: 0x10000000  b           . + 4 + (0x0 << 2)
label_3a6710:
    if (ctx->pc == 0x3A6710u) {
        ctx->pc = 0x3A6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A670Cu;
        // 0x3a6710: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x3A6710 raw=0x0000000E");
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6714u;
        goto label_3a6714;
    }
    ctx->pc = 0x3A670Cu;
    {
        const bool branch_taken_0x3a670c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A670Cu;
        // 0x3a6710: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x3A6710 raw=0x0000000E");
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a670c) {
            ctx->pc = 0x3A6710u;
            goto label_3a6710;
        }
    }
    ctx->pc = 0x3A6714u;
label_3a6714:
    // 0x3a6714: 0x0  nop
    ctx->pc = 0x3a6714u;
    // NOP
label_3a6718:
    // 0x3a6718: 0x69202323  ldl         $zero, 0x2323($t1)
    ctx->pc = 0x3a6718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8995); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem << shift)); }
label_3a671c:
    // 0x3a671c: 0x7265746e  .word       0x7265746E                   # INVALID     $s3, $a1, 0x746E # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a671cu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2E at 0x3A671C raw=0x7265746E");
label_3a6720:
    // 0x3a6720: 0x206c656e  addi        $t4, $v1, 0x656E
    ctx->pc = 0x3a6720u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25966, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 12, (int32_t)tmp); }
label_3a6724:
    // 0x3a6724: 0x6f727265  ldr         $s2, 0x7265($k1)
    ctx->pc = 0x3a6724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 29285); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
label_3a6728:
    // 0x3a6728: 0x6e692072  ldr         $t1, 0x2072($s3)
    ctx->pc = 0x3a6728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8306); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_3a672c:
    // 0x3a672c: 0x62696c20  daddi       $t1, $s3, 0x6C20
    ctx->pc = 0x3a672cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 19); int64_t imm = (int64_t)(int32_t)27680; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 9, res); }
label_3a6730:
    // 0x3a6730: 0x6e72656b  ldr         $s2, 0x656B($s3)
    ctx->pc = 0x3a6730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 25963); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
label_3a6734:
    // 0x3a6734: 0x21612e6c  addi        $at, $t3, 0x2E6C
    ctx->pc = 0x3a6734u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 11), (int32_t)11884, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 1, (int32_t)tmp); }
label_3a6738:
    // 0x3a6738: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x3a6738u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_3a673c:
    // 0x3a673c: 0x0  nop
    ctx->pc = 0x3a673cu;
    // NOP
label_3a6740:
    // 0x3a6740: 0x4b656353  vmaxw.xzw   $vf13, $vf12, $vf5w
    ctx->pc = 0x3a6740u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
label_3a6744:
    // 0x3a6744: 0x656e7265  daddiu      $t6, $t3, 0x7265
    ctx->pc = 0x3a6744u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)29285);
label_3a6748:
    // 0x3a6748: 0x706f746c  .word       0x706F746C                   # INVALID     $v1, $t7, 0x746C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6748u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x3A6748 raw=0x706F746C");
label_3a674c:
    // 0x3a674c: 0x65726854  daddiu      $s2, $t3, 0x6854
    ctx->pc = 0x3a674cu;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)26708);
label_3a6750:
    // 0x3a6750: 0x6461  .word       0x00006461                   # addu        $t4, $zero, $zero # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6750u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6754:
    // 0x3a6754: 0x0  nop
    ctx->pc = 0x3a6754u;
    // NOP
label_3a6758:
    // 0x3a6758: 0x4b656353  vmaxw.xzw   $vf13, $vf12, $vf5w
    ctx->pc = 0x3a6758u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
label_3a675c:
    // 0x3a675c: 0x656e7265  daddiu      $t6, $t3, 0x7265
    ctx->pc = 0x3a675cu;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)29285);
label_3a6760:
    // 0x3a6760: 0x6c65446c  ldr         $a1, 0x446C($v1)
    ctx->pc = 0x3a6760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 17516); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6764:
    // 0x3a6764: 0x68547961  ldl         $s4, 0x7961($v0)
    ctx->pc = 0x3a6764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31073); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 20, (GPR_U64(ctx, 20) & keepMask) | (mem << shift)); }
label_3a6768:
    // 0x3a6768: 0x64616572  daddiu      $at, $v1, 0x6572
    ctx->pc = 0x3a6768u;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25970);
label_3a676c:
    // 0x3a676c: 0x0  nop
    ctx->pc = 0x3a676cu;
    // NOP
label_3a6770:
    // 0x3a6770: 0x3a595454  xori        $t9, $s2, 0x5454
    ctx->pc = 0x3a6770u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)21588);
label_3a6774:
    // 0x3a6774: 0x63617020  daddi       $at, $k1, 0x7020
    ctx->pc = 0x3a6774u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)28704; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, res); }
label_3a6778:
    // 0x3a6778: 0x2074656b  addi        $s4, $v1, 0x656B
    ctx->pc = 0x3a6778u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25963, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
label_3a677c:
    // 0x3a677c: 0x657a6973  daddiu      $k0, $t3, 0x6973
    ctx->pc = 0x3a677cu;
    SET_GPR_S64(ctx, 26, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)26995);
label_3a6780:
    // 0x3a6780: 0x72616c20  .word       0x72616C20                   # madd1       $t5, $s3, $at # 00000400 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6780u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 1); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_3a6784:
    // 0x3a6784: 0x20726567  addi        $s2, $v1, 0x6567
    ctx->pc = 0x3a6784u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25959, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 18, (int32_t)tmp); }
label_3a6788:
    // 0x3a6788: 0x6e616874  ldr         $at, 0x6874($s3)
    ctx->pc = 0x3a6788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 26740); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
label_3a678c:
    // 0x3a678c: 0x70786520  .word       0x70786520                   # madd1       $t4, $v1, $t8 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a678cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 24); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_3a6790:
    // 0x3a6790: 0xa746365  j           func_9D18D94
label_3a6794:
    if (ctx->pc == 0x3A6794u) {
        ctx->pc = 0x3A6798u;
        goto label_3a6798;
    }
    ctx->pc = 0x3A6790u;
    ctx->pc = 0x9D18D94u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9D18D94u, 0x3A6790u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A6798u;
label_3a6798:
    // 0x3a6798: 0x3a595454  xori        $t9, $s2, 0x5454
    ctx->pc = 0x3a6798u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)21588);
label_3a679c:
    // 0x3a679c: 0x63657220  daddi       $a1, $k1, 0x7220
    ctx->pc = 0x3a679cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)29216; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, res); }
label_3a67a0:
    // 0x3a67a0: 0x65766965  daddiu      $s6, $t3, 0x6965
    ctx->pc = 0x3a67a0u;
    SET_GPR_S64(ctx, 22, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)26981);
label_3a67a4:
    // 0x3a67a4: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a67a4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_3a67a8:
    // 0x3a67a8: 0x726f  .word       0x0000726F                   # dsubu       $t6, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a67a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_3a67ac:
    // 0x3a67ac: 0x0  nop
    ctx->pc = 0x3a67acu;
    // NOP
label_3a67b0:
    // 0x3a67b0: 0x3a595454  xori        $t9, $s2, 0x5454
    ctx->pc = 0x3a67b0u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)21588);
label_3a67b4:
    // 0x3a67b4: 0x6e657320  ldr         $a1, 0x7320($s3)
    ctx->pc = 0x3a67b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 29472); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a67b8:
    // 0x3a67b8: 0x72652064  .word       0x72652064                   # INVALID     $s3, $a1, 0x2064 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a67b8u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x24 at 0x3A67B8 raw=0x72652064");
label_3a67bc:
    // 0x3a67bc: 0x64252072  daddiu      $a1, $at, 0x2072
    ctx->pc = 0x3a67bcu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)8306);
label_3a67c0:
    // 0x3a67c0: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x3a67c0u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_3a67c4:
    // 0x3a67c4: 0x0  nop
    ctx->pc = 0x3a67c4u;
    // NOP
label_3a67c8:
    // 0x3a67c8: 0x3a595454  xori        $t9, $s2, 0x5454
    ctx->pc = 0x3a67c8u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)21588);
label_3a67cc:
    // 0x3a67cc: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a67ccu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_3a67d0:
    // 0x3a67d0: 0x2d697420  sltiu       $t1, $t3, 0x7420
    ctx->pc = 0x3a67d0u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)29728) ? 1 : 0);
label_3a67d4:
    // 0x3a67d4: 0x656c773e  daddiu      $t4, $t3, 0x773E
    ctx->pc = 0x3a67d4u;
    SET_GPR_S64(ctx, 12, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)30526);
label_3a67d8:
    // 0x3a67d8: 0x30253d6e  andi        $a1, $at, 0x3D6E
    ctx->pc = 0x3a67d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)15726);
label_3a67dc:
    // 0x3a67dc: 0xa7838  dsll        $t7, $t2, 0
    ctx->pc = 0x3a67dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) << 0);
label_3a67e0:
    // 0x3a67e0: 0x64252e30  daddiu      $a1, $at, 0x2E30
    ctx->pc = 0x3a67e0u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)11824);
label_3a67e4:
    // 0x3a67e4: 0x0  nop
    ctx->pc = 0x3a67e4u;
    // NOP
label_3a67e8:
    // 0x3a67e8: 0x64252b65  daddiu      $a1, $at, 0x2B65
    ctx->pc = 0x3a67e8u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)11109);
label_3a67ec:
    // 0x3a67ec: 0x0  nop
    ctx->pc = 0x3a67ecu;
    // NOP
label_3a67f0:
    // 0x3a67f0: 0x642565  .word       0x00642565                   # or          $a0, $v1, $a0 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a67f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_3a67f4:
    // 0x3a67f4: 0x0  nop
    ctx->pc = 0x3a67f4u;
    // NOP
label_3a67f8:
    // 0x3a67f8: 0x9999999a  lwr         $t9, -0x6666($t4)
    ctx->pc = 0x3a67f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 4294941082); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 25) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 25) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 25, merged64); }
label_3a67fc:
    // 0x3a67fc: 0x3fb99999  .word       0x3FB99999                   # lui         $t9, 0x9999 # 03A00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a67fcu;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)39321 << 16));
label_3a6800:
    // 0x3a6800: 0x9999999a  lwr         $t9, -0x6666($t4)
    ctx->pc = 0x3a6800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 4294941082); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 25) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 25) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 25, merged64); }
label_3a6804:
    // 0x3a6804: 0x3fb99999  .word       0x3FB99999                   # lui         $t9, 0x9999 # 03A00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6804u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)39321 << 16));
label_3a6808:
    // 0x3a6808: 0x0  nop
    ctx->pc = 0x3a6808u;
    // NOP
label_3a680c:
    // 0x3a680c: 0x412e8480  .word       0x412E8480                   # INVALID     $t1, $t6, -0x7B80 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a680cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x9 at 0x3A680C raw=0x412E8480");
label_3a6810:
    // 0x3a6810: 0x33323130  andi        $s2, $t9, 0x3130
    ctx->pc = 0x3a6810u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)12592);
label_3a6814:
    // 0x3a6814: 0x37363534  ori         $s6, $t9, 0x3534
    ctx->pc = 0x3a6814u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)13620);
label_3a6818:
    // 0x3a6818: 0x62613938  daddi       $at, $s3, 0x3938
    ctx->pc = 0x3a6818u;
    { int64_t src = (int64_t)GPR_S64(ctx, 19); int64_t imm = (int64_t)(int32_t)14648; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, res); }
label_3a681c:
    // 0x3a681c: 0x66656463  daddiu      $a1, $s3, 0x6463
    ctx->pc = 0x3a681cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)25699);
label_3a6820:
    // 0x3a6820: 0x0  nop
    ctx->pc = 0x3a6820u;
    // NOP
label_3a6824:
    // 0x3a6824: 0x0  nop
    ctx->pc = 0x3a6824u;
    // NOP
label_3a6828:
    // 0x3a6828: 0x33323130  andi        $s2, $t9, 0x3130
    ctx->pc = 0x3a6828u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)12592);
label_3a682c:
    // 0x3a682c: 0x37363534  ori         $s6, $t9, 0x3534
    ctx->pc = 0x3a682cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)13620);
label_3a6830:
    // 0x3a6830: 0x42413938  .word       0x42413938                   # INVALID     $s2, $at, 0x3938 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a6830u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x3A6830 raw=0x42413938");
label_3a6834:
    // 0x3a6834: 0x46454443  .word       0x46454443                   # INVALID     $s2, $a1, 0x4443 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a6834u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x12, function 0x3 at 0x3A6834 raw=0x46454443");
label_3a6838:
    // 0x3a6838: 0x0  nop
    ctx->pc = 0x3a6838u;
    // NOP
label_3a683c:
    // 0x3a683c: 0x0  nop
    ctx->pc = 0x3a683cu;
    // NOP
label_3a6840:
    // 0x3a6840: 0x1072ec  .word       0x001072EC                   # dadd        $t6, $zero, $s0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6840u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 16); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, r); }
label_3a6844:
    // 0x3a6844: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6844u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6848:
    // 0x3a6848: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6848u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a684c:
    // 0x3a684c: 0x1072f4  teq         $zero, $s0, 459
    ctx->pc = 0x3a684cu;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 16)) { runtime->handleTrap(rdram, ctx); }
label_3a6850:
    // 0x3a6850: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6850u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6854:
    // 0x3a6854: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6854u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6858:
    // 0x3a6858: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6858u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a685c:
    // 0x3a685c: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a685cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6860:
    // 0x3a6860: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6860u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6864:
    // 0x3a6864: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6864u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6868:
    // 0x3a6868: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6868u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a686c:
    // 0x3a686c: 0x10720c  .word       0x0010720C                   # syscall     456 # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a686cu;
    ctx->pc = 0x3A6870u;
runtime->handleSyscall(rdram, ctx, 0x41C8u);
label_3a6870:
    // 0x3a6870: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6870u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6874:
    // 0x3a6874: 0x107204  .word       0x00107204                   # sllv        $t6, $s0, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6874u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6878:
    // 0x3a6878: 0x107264  .word       0x00107264                   # and         $t6, $zero, $s0 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6878u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) & GPR_U64(ctx, 16));
label_3a687c:
    // 0x3a687c: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a687cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6880:
    // 0x3a6880: 0x107214  .word       0x00107214                   # dsllv       $t6, $s0, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6880u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6884:
    // 0x3a6884: 0x10721c  .word       0x0010721C                   # dmult       $zero, $s0 # 00007200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6884u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3A6884 raw=0x0010721C");
label_3a6888:
    // 0x3a6888: 0x10721c  .word       0x0010721C                   # dmult       $zero, $s0 # 00007200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6888u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3A6888 raw=0x0010721C");
label_3a688c:
    // 0x3a688c: 0x10721c  .word       0x0010721C                   # dmult       $zero, $s0 # 00007200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a688cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3A688C raw=0x0010721C");
label_3a6890:
    // 0x3a6890: 0x10721c  .word       0x0010721C                   # dmult       $zero, $s0 # 00007200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6890u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3A6890 raw=0x0010721C");
label_3a6894:
    // 0x3a6894: 0x10721c  .word       0x0010721C                   # dmult       $zero, $s0 # 00007200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6894u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3A6894 raw=0x0010721C");
label_3a6898:
    // 0x3a6898: 0x10721c  .word       0x0010721C                   # dmult       $zero, $s0 # 00007200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6898u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3A6898 raw=0x0010721C");
label_3a689c:
    // 0x3a689c: 0x10721c  .word       0x0010721C                   # dmult       $zero, $s0 # 00007200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a689cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3A689C raw=0x0010721C");
label_3a68a0:
    // 0x3a68a0: 0x10721c  .word       0x0010721C                   # dmult       $zero, $s0 # 00007200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68a0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3A68A0 raw=0x0010721C");
label_3a68a4:
    // 0x3a68a4: 0x10721c  .word       0x0010721C                   # dmult       $zero, $s0 # 00007200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x3A68A4 raw=0x0010721C");
label_3a68a8:
    // 0x3a68a8: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68ac:
    // 0x3a68ac: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68b0:
    // 0x3a68b0: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68b4:
    // 0x3a68b4: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68b8:
    // 0x3a68b8: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68bc:
    // 0x3a68bc: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68c0:
    // 0x3a68c0: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68c4:
    // 0x3a68c4: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68c8:
    // 0x3a68c8: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68cc:
    // 0x3a68cc: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68d0:
    // 0x3a68d0: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68d4:
    // 0x3a68d4: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68d8:
    // 0x3a68d8: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68dc:
    // 0x3a68dc: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68e0:
    // 0x3a68e0: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68e4:
    // 0x3a68e4: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68e8:
    // 0x3a68e8: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68ec:
    // 0x3a68ec: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68f0:
    // 0x3a68f0: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68f4:
    // 0x3a68f4: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68f8:
    // 0x3a68f8: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a68fc:
    // 0x3a68fc: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a68fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6900:
    // 0x3a6900: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6900u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6904:
    // 0x3a6904: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6904u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6908:
    // 0x3a6908: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6908u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a690c:
    // 0x3a690c: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a690cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6910:
    // 0x3a6910: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6910u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6914:
    // 0x3a6914: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6914u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6918:
    // 0x3a6918: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6918u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a691c:
    // 0x3a691c: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a691cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6920:
    // 0x3a6920: 0x1073ec  .word       0x001073EC                   # dadd        $t6, $zero, $s0 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6920u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 16); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, r); }
label_3a6924:
    // 0x3a6924: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6924u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6928:
    // 0x3a6928: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6928u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a692c:
    // 0x3a692c: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a692cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6930:
    // 0x3a6930: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6930u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6934:
    // 0x3a6934: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6934u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6938:
    // 0x3a6938: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6938u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a693c:
    // 0x3a693c: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a693cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6940:
    // 0x3a6940: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6940u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6944:
    // 0x3a6944: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6944u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6948:
    // 0x3a6948: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6948u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a694c:
    // 0x3a694c: 0x107830  tge         $zero, $s0, 480
    ctx->pc = 0x3a694cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 16)) { runtime->handleTrap(rdram, ctx); }
label_3a6950:
    // 0x3a6950: 0x1074ac  .word       0x001074AC                   # dadd        $t6, $zero, $s0 # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6950u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 16); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, r); }
label_3a6954:
    // 0x3a6954: 0x107688  .word       0x00107688                   # jr          $zero # 00107680 <InstrIdType: CPU_SPECIAL>
label_3a6958:
    if (ctx->pc == 0x3A6958u) {
        ctx->pc = 0x3A6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6954u;
        // 0x3a6958: 0x107688  .word       0x00107688                   # jr          $zero # 00107680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A695Cu;
        goto label_3a695c;
    }
    ctx->pc = 0x3A6954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x3A6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6954u;
        // 0x3a6958: 0x107688  .word       0x00107688                   # jr          $zero # 00107680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6954u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3A695Cu;
label_3a695c:
    // 0x3a695c: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a695cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6960:
    // 0x3a6960: 0x107304  .word       0x00107304                   # sllv        $t6, $s0, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6960u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6964:
    // 0x3a6964: 0x1074ac  .word       0x001074AC                   # dadd        $t6, $zero, $s0 # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6964u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 16); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, r); }
label_3a6968:
    // 0x3a6968: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6968u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a696c:
    // 0x3a696c: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a696cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6970:
    // 0x3a6970: 0x1072fc  dsll32      $t6, $s0, 11
    ctx->pc = 0x3a6970u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) << (32 + 11));
label_3a6974:
    // 0x3a6974: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6974u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6978:
    // 0x3a6978: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6978u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a697c:
    // 0x3a697c: 0x10730c  .word       0x0010730C                   # syscall     460 # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a697cu;
    ctx->pc = 0x3A6980u;
runtime->handleSyscall(rdram, ctx, 0x41CCu);
label_3a6980:
    // 0x3a6980: 0x107868  .word       0x00107868                   # mfsa        $t7 # 00100040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3a6980u;
    SET_GPR_U32(ctx, 15, ctx->sa);
label_3a6984:
    // 0x3a6984: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6984u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6988:
    // 0x3a6988: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6988u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a698c:
    // 0x3a698c: 0x1076ec  .word       0x001076EC                   # dadd        $t6, $zero, $s0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a698cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 16); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, r); }
label_3a6990:
    // 0x3a6990: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6990u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a6994:
    // 0x3a6994: 0x1075c4  .word       0x001075C4                   # sllv        $t6, $s0, $zero # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6994u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 0) & 0x1F));
label_3a6998:
    // 0x3a6998: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6998u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a699c:
    // 0x3a699c: 0x107914  .word       0x00107914                   # dsllv       $t7, $s0, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a699cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_3a69a0:
    // 0x3a69a0: 0x1073c0  sll         $t6, $s0, 15
    ctx->pc = 0x3a69a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 15));
label_3a69a4:
    // 0x3a69a4: 0x0  nop
    ctx->pc = 0x3a69a4u;
    // NOP
label_3a69a8:
    // 0x3a69a8: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a69ac:
    if (ctx->pc == 0x3A69ACu) {
        ctx->pc = 0x3A69ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69A8u;
        // 0x3a69ac: 0x70726669  .word       0x70726669                   # INVALID     $v1, $s2, 0x6669 # 00000000 <InstrIdType: R5900_MMI_3> (Delay Slot)
        throw std::runtime_error("Unhandled MMI3 instruction: function 0x19 at 0x3A69AC raw=0x70726669");
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A69B0u;
        goto label_3a69b0;
    }
    ctx->pc = 0x3A69A8u;
    {
        const bool branch_taken_0x3a69a8 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a69a8) {
            ctx->pc = 0x3A69ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A69A8u;
            // 0x3a69ac: 0x70726669  .word       0x70726669                   # INVALID     $v1, $s2, 0x6669 # 00000000 <InstrIdType: R5900_MMI_3> (Delay Slot)
            throw std::runtime_error("Unhandled MMI3 instruction: function 0x19 at 0x3A69AC raw=0x70726669");
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF6F8u;
            return;
        }
    }
    ctx->pc = 0x3A69B0u;
label_3a69b0:
    // 0x3a69b0: 0x646f4763  daddiu      $t7, $v1, 0x4763
    ctx->pc = 0x3a69b0u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)18275);
label_3a69b4:
    // 0x3a69b4: 0x0  nop
    ctx->pc = 0x3a69b4u;
    // NOP
label_3a69b8:
    // 0x3a69b8: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a69bc:
    if (ctx->pc == 0x3A69BCu) {
        ctx->pc = 0x3A69BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69B8u;
        // 0x3a69bc: 0x70726669  .word       0x70726669                   # INVALID     $v1, $s2, 0x6669 # 00000000 <InstrIdType: R5900_MMI_3> (Delay Slot)
        throw std::runtime_error("Unhandled MMI3 instruction: function 0x19 at 0x3A69BC raw=0x70726669");
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A69C0u;
        goto label_3a69c0;
    }
    ctx->pc = 0x3A69B8u;
    {
        const bool branch_taken_0x3a69b8 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a69b8) {
            ctx->pc = 0x3A69BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A69B8u;
            // 0x3a69bc: 0x70726669  .word       0x70726669                   # INVALID     $v1, $s2, 0x6669 # 00000000 <InstrIdType: R5900_MMI_3> (Delay Slot)
            throw std::runtime_error("Unhandled MMI3 instruction: function 0x19 at 0x3A69BC raw=0x70726669");
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF708u;
            return;
        }
    }
    ctx->pc = 0x3A69C0u;
label_3a69c0:
    // 0x3a69c0: 0x6e694263  ldr         $t1, 0x4263($s3)
    ctx->pc = 0x3a69c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 16995); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_3a69c4:
    // 0x3a69c4: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a69c4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_3a69c8:
    // 0x3a69c8: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a69cc:
    if (ctx->pc == 0x3A69CCu) {
        ctx->pc = 0x3A69CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69C8u;
        // 0x3a69cc: 0x70726669  .word       0x70726669                   # INVALID     $v1, $s2, 0x6669 # 00000000 <InstrIdType: R5900_MMI_3> (Delay Slot)
        throw std::runtime_error("Unhandled MMI3 instruction: function 0x19 at 0x3A69CC raw=0x70726669");
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A69D0u;
        goto label_3a69d0;
    }
    ctx->pc = 0x3A69C8u;
    {
        const bool branch_taken_0x3a69c8 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a69c8) {
            ctx->pc = 0x3A69CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A69C8u;
            // 0x3a69cc: 0x70726669  .word       0x70726669                   # INVALID     $v1, $s2, 0x6669 # 00000000 <InstrIdType: R5900_MMI_3> (Delay Slot)
            throw std::runtime_error("Unhandled MMI3 instruction: function 0x19 at 0x3A69CC raw=0x70726669");
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF718u;
            return;
        }
    }
    ctx->pc = 0x3A69D0u;
label_3a69d0:
    // 0x3a69d0: 0x6c614363  ldr         $at, 0x4363($v1)
    ctx->pc = 0x3a69d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 17251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
label_3a69d4:
    // 0x3a69d4: 0x6c  .word       0x0000006C                   # dadd        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a69d4u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_3a69d8:
    // 0x3a69d8: 0x0  nop
    ctx->pc = 0x3a69d8u;
    // NOP
label_3a69dc:
    // 0x3a69dc: 0x0  nop
    ctx->pc = 0x3a69dcu;
    // NOP
label_3a69e0:
    // 0x3a69e0: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a69e4:
    if (ctx->pc == 0x3A69E4u) {
        ctx->pc = 0x3A69E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69E0u;
        // 0x3a69e4: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A69E8u;
        goto label_3a69e8;
    }
    ctx->pc = 0x3A69E0u;
    {
        const bool branch_taken_0x3a69e0 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a69e0) {
            ctx->pc = 0x3A69E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A69E0u;
            // 0x3a69e4: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF730u;
            return;
        }
    }
    ctx->pc = 0x3A69E8u;
label_3a69e8:
    // 0x3a69e8: 0x53626f49  beql        $k1, $v0, . + 4 + (0x6F49 << 2)
label_3a69ec:
    if (ctx->pc == 0x3A69ECu) {
        ctx->pc = 0x3A69ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69E8u;
        // 0x3a69ec: 0x616d65  .word       0x00616D65                   # or          $t5, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A69F0u;
        goto label_3a69f0;
    }
    ctx->pc = 0x3A69E8u;
    {
        const bool branch_taken_0x3a69e8 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 2));
        if (branch_taken_0x3a69e8) {
            ctx->pc = 0x3A69ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A69E8u;
            // 0x3a69ec: 0x616d65  .word       0x00616D65                   # or          $t5, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C2710u;
            return;
        }
    }
    ctx->pc = 0x3A69F0u;
label_3a69f0:
    // 0x3a69f0: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a69f4:
    if (ctx->pc == 0x3A69F4u) {
        ctx->pc = 0x3A69F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69F0u;
        // 0x3a69f4: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A69F8u;
        goto label_3a69f8;
    }
    ctx->pc = 0x3A69F0u;
    {
        const bool branch_taken_0x3a69f0 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a69f0) {
            ctx->pc = 0x3A69F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A69F0u;
            // 0x3a69f4: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF740u;
            return;
        }
    }
    ctx->pc = 0x3A69F8u;
label_3a69f8:
    // 0x3a69f8: 0x53657551  beql        $k1, $a1, . + 4 + (0x7551 << 2)
label_3a69fc:
    if (ctx->pc == 0x3A69FCu) {
        ctx->pc = 0x3A69FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69F8u;
        // 0x3a69fc: 0x616d65  .word       0x00616D65                   # or          $t5, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6A00u;
        goto label_3a6a00;
    }
    ctx->pc = 0x3A69F8u;
    {
        const bool branch_taken_0x3a69f8 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a69f8) {
            ctx->pc = 0x3A69FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A69F8u;
            // 0x3a69fc: 0x616d65  .word       0x00616D65                   # or          $t5, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C3F40u;
            return;
        }
    }
    ctx->pc = 0x3A6A00u;
label_3a6a00:
    // 0x3a6a00: 0x109d78  dsll        $s3, $s0, 21
    ctx->pc = 0x3a6a00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) << 21);
label_3a6a04:
    // 0x3a6a04: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a04u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a08:
    // 0x3a6a08: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a08u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a0c:
    // 0x3a6a0c: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a0cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a10:
    // 0x3a6a10: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a10u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a14:
    // 0x3a6a14: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a14u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a18:
    // 0x3a6a18: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a18u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a1c:
    // 0x3a6a1c: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a1cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a20:
    // 0x3a6a20: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a20u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a24:
    // 0x3a6a24: 0x109e20  .word       0x00109E20                   # add         $s3, $zero, $s0 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a24u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a28:
    // 0x3a6a28: 0x109efc  dsll32      $s3, $s0, 27
    ctx->pc = 0x3a6a28u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) << (32 + 27));
label_3a6a2c:
    // 0x3a6a2c: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a2cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a30:
    // 0x3a6a30: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a30u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a34:
    // 0x3a6a34: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a34u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a38:
    // 0x3a6a38: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a38u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a3c:
    // 0x3a6a3c: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a3cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a40:
    // 0x3a6a40: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a40u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a44:
    // 0x3a6a44: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a44u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a48:
    // 0x3a6a48: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a48u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a4c:
    // 0x3a6a4c: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a4cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a50:
    // 0x3a6a50: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a50u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a54:
    // 0x3a6a54: 0x109f98  .word       0x00109F98                   # mult        $s3, $zero, $s0 # 00000780 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3a6a54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
label_3a6a58:
    // 0x3a6a58: 0x109fe0  .word       0x00109FE0                   # add         $s3, $zero, $s0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6a58u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3a6a5c:
    // 0x3a6a5c: 0x109f98  .word       0x00109F98                   # mult        $s3, $zero, $s0 # 00000780 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3a6a5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
label_3a6a60:
    // 0x3a6a60: 0x109f98  .word       0x00109F98                   # mult        $s3, $zero, $s0 # 00000780 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3a6a60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
label_3a6a64:
    // 0x3a6a64: 0x0  nop
    ctx->pc = 0x3a6a64u;
    // NOP
label_3a6a68:
    // 0x3a6a68: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6a6c:
    if (ctx->pc == 0x3A6A6Cu) {
        ctx->pc = 0x3A6A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6A68u;
        // 0x3a6a6c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6A70u;
        goto label_3a6a70;
    }
    ctx->pc = 0x3A6A68u;
    {
        const bool branch_taken_0x3a6a68 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6a68) {
            ctx->pc = 0x3A6A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6A68u;
            // 0x3a6a6c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF7B8u;
            return;
        }
    }
    ctx->pc = 0x3A6A70u;
label_3a6a70:
    // 0x3a6a70: 0x536f6946  beql        $k1, $t7, . + 4 + (0x6946 << 2)
label_3a6a74:
    if (ctx->pc == 0x3A6A74u) {
        ctx->pc = 0x3A6A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6A70u;
        // 0x3a6a74: 0x616d65  .word       0x00616D65                   # or          $t5, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6A78u;
        goto label_3a6a78;
    }
    ctx->pc = 0x3A6A70u;
    {
        const bool branch_taken_0x3a6a70 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 15));
        if (branch_taken_0x3a6a70) {
            ctx->pc = 0x3A6A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6A70u;
            // 0x3a6a74: 0x616d65  .word       0x00616D65                   # or          $t5, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0F8Cu;
            return;
        }
    }
    ctx->pc = 0x3A6A78u;
label_3a6a78:
    // 0x3a6a78: 0x2e2e2e2e  sltiu       $t6, $s1, 0x2E2E
    ctx->pc = 0x3a6a78u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11822) ? 1 : 0);
label_3a6a7c:
    // 0x3a6a7c: 0x0  nop
    ctx->pc = 0x3a6a7cu;
    // NOP
label_3a6a80:
    // 0x3a6a80: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6a84:
    if (ctx->pc == 0x3A6A84u) {
        ctx->pc = 0x3A6A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6A80u;
        // 0x3a6a84: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6A88u;
        goto label_3a6a88;
    }
    ctx->pc = 0x3A6A80u;
    {
        const bool branch_taken_0x3a6a80 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6a80) {
            ctx->pc = 0x3A6A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6A80u;
            // 0x3a6a84: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF7D0u;
            return;
        }
    }
    ctx->pc = 0x3A6A88u;
label_3a6a88:
    // 0x3a6a88: 0x6e65704f  ldr         $a1, 0x704F($s3)
    ctx->pc = 0x3a6a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 28751); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6a8c:
    // 0x3a6a8c: 0x616d6553  daddi       $t5, $t3, 0x6553
    ctx->pc = 0x3a6a8cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)25939; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
label_3a6a90:
    // 0x3a6a90: 0x0  nop
    ctx->pc = 0x3a6a90u;
    // NOP
label_3a6a94:
    // 0x3a6a94: 0x0  nop
    ctx->pc = 0x3a6a94u;
    // NOP
label_3a6a98:
    // 0x3a6a98: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6a9c:
    if (ctx->pc == 0x3A6A9Cu) {
        ctx->pc = 0x3A6A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6A98u;
        // 0x3a6a9c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6AA0u;
        goto label_3a6aa0;
    }
    ctx->pc = 0x3A6A98u;
    {
        const bool branch_taken_0x3a6a98 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6a98) {
            ctx->pc = 0x3A6A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6A98u;
            // 0x3a6a9c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF7E8u;
            return;
        }
    }
    ctx->pc = 0x3A6AA0u;
label_3a6aa0:
    // 0x3a6aa0: 0x736f6c43  .word       0x736F6C43                   # INVALID     $k1, $t7, 0x6C43 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6aa0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 27) * (uint64_t)GPR_U32(ctx, 15); uint64_t result = acc - prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_3a6aa4:
    // 0x3a6aa4: 0x6d655365  ldr         $a1, 0x5365($t3)
    ctx->pc = 0x3a6aa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21349); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6aa8:
    // 0x3a6aa8: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6aa8u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6aac:
    // 0x3a6aac: 0x0  nop
    ctx->pc = 0x3a6aacu;
    // NOP
label_3a6ab0:
    // 0x3a6ab0: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6ab4:
    if (ctx->pc == 0x3A6AB4u) {
        ctx->pc = 0x3A6AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6AB0u;
        // 0x3a6ab4: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6AB8u;
        goto label_3a6ab8;
    }
    ctx->pc = 0x3A6AB0u;
    {
        const bool branch_taken_0x3a6ab0 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6ab0) {
            ctx->pc = 0x3A6AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6AB0u;
            // 0x3a6ab4: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF800u;
            return;
        }
    }
    ctx->pc = 0x3A6AB8u;
label_3a6ab8:
    // 0x3a6ab8: 0x6565734c  daddiu      $a1, $t3, 0x734C
    ctx->pc = 0x3a6ab8u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)29516);
label_3a6abc:
    // 0x3a6abc: 0x6d65536b  ldr         $a1, 0x536B($t3)
    ctx->pc = 0x3a6abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21355); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6ac0:
    // 0x3a6ac0: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6ac0u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6ac4:
    // 0x3a6ac4: 0x0  nop
    ctx->pc = 0x3a6ac4u;
    // NOP
label_3a6ac8:
    // 0x3a6ac8: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6acc:
    if (ctx->pc == 0x3A6ACCu) {
        ctx->pc = 0x3A6ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6AC8u;
        // 0x3a6acc: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6AD0u;
        goto label_3a6ad0;
    }
    ctx->pc = 0x3A6AC8u;
    {
        const bool branch_taken_0x3a6ac8 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6ac8) {
            ctx->pc = 0x3A6ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6AC8u;
            // 0x3a6acc: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF818u;
            return;
        }
    }
    ctx->pc = 0x3A6AD0u;
label_3a6ad0:
    // 0x3a6ad0: 0x64616552  daddiu      $at, $v1, 0x6552
    ctx->pc = 0x3a6ad0u;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25938);
label_3a6ad4:
    // 0x3a6ad4: 0x616d6553  daddi       $t5, $t3, 0x6553
    ctx->pc = 0x3a6ad4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)25939; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
label_3a6ad8:
    // 0x3a6ad8: 0x0  nop
    ctx->pc = 0x3a6ad8u;
    // NOP
label_3a6adc:
    // 0x3a6adc: 0x0  nop
    ctx->pc = 0x3a6adcu;
    // NOP
label_3a6ae0:
    // 0x3a6ae0: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6ae4:
    if (ctx->pc == 0x3A6AE4u) {
        ctx->pc = 0x3A6AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6AE0u;
        // 0x3a6ae4: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6AE8u;
        goto label_3a6ae8;
    }
    ctx->pc = 0x3A6AE0u;
    {
        const bool branch_taken_0x3a6ae0 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6ae0) {
            ctx->pc = 0x3A6AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6AE0u;
            // 0x3a6ae4: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF830u;
            return;
        }
    }
    ctx->pc = 0x3A6AE8u;
label_3a6ae8:
    // 0x3a6ae8: 0x74697257  .word       0x74697257                   # INVALID     $v1, $t1, 0x7257 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6ae8u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6AE8 raw=0x74697257");
label_3a6aec:
    // 0x3a6aec: 0x6d655365  ldr         $a1, 0x5365($t3)
    ctx->pc = 0x3a6aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21349); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6af0:
    // 0x3a6af0: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6af0u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6af4:
    // 0x3a6af4: 0x0  nop
    ctx->pc = 0x3a6af4u;
    // NOP
label_3a6af8:
    // 0x3a6af8: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6afc:
    if (ctx->pc == 0x3A6AFCu) {
        ctx->pc = 0x3A6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6AF8u;
        // 0x3a6afc: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6B00u;
        goto label_3a6b00;
    }
    ctx->pc = 0x3A6AF8u;
    {
        const bool branch_taken_0x3a6af8 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6af8) {
            ctx->pc = 0x3A6AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6AF8u;
            // 0x3a6afc: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF848u;
            return;
        }
    }
    ctx->pc = 0x3A6B00u;
label_3a6b00:
    // 0x3a6b00: 0x74636f49  .word       0x74636F49                   # INVALID     $v1, $v1, 0x6F49 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6b00u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6B00 raw=0x74636F49");
label_3a6b04:
    // 0x3a6b04: 0x6d65536c  ldr         $a1, 0x536C($t3)
    ctx->pc = 0x3a6b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21356); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6b08:
    // 0x3a6b08: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6b08u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6b0c:
    // 0x3a6b0c: 0x0  nop
    ctx->pc = 0x3a6b0cu;
    // NOP
label_3a6b10:
    // 0x3a6b10: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6b14:
    if (ctx->pc == 0x3A6B14u) {
        ctx->pc = 0x3A6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6B10u;
        // 0x3a6b14: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6B18u;
        goto label_3a6b18;
    }
    ctx->pc = 0x3A6B10u;
    {
        const bool branch_taken_0x3a6b10 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6b10) {
            ctx->pc = 0x3A6B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6B10u;
            // 0x3a6b14: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF860u;
            return;
        }
    }
    ctx->pc = 0x3A6B18u;
label_3a6b18:
    // 0x3a6b18: 0x74636f49  .word       0x74636F49                   # INVALID     $v1, $v1, 0x6F49 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6b18u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6B18 raw=0x74636F49");
label_3a6b1c:
    // 0x3a6b1c: 0x6553326c  daddiu      $s3, $t2, 0x326C
    ctx->pc = 0x3a6b1cu;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)12908);
label_3a6b20:
    // 0x3a6b20: 0x616d  .word       0x0000616D                   # daddu       $t4, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6b20u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6b24:
    // 0x3a6b24: 0x0  nop
    ctx->pc = 0x3a6b24u;
    // NOP
label_3a6b28:
    // 0x3a6b28: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6b2c:
    if (ctx->pc == 0x3A6B2Cu) {
        ctx->pc = 0x3A6B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6B28u;
        // 0x3a6b2c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6B30u;
        goto label_3a6b30;
    }
    ctx->pc = 0x3A6B28u;
    {
        const bool branch_taken_0x3a6b28 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6b28) {
            ctx->pc = 0x3A6B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6B28u;
            // 0x3a6b2c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF878u;
            return;
        }
    }
    ctx->pc = 0x3A6B30u;
label_3a6b30:
    // 0x3a6b30: 0x646f4343  daddiu      $t7, $v1, 0x4343
    ctx->pc = 0x3a6b30u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)17219);
label_3a6b34:
    // 0x3a6b34: 0x6d655365  ldr         $a1, 0x5365($t3)
    ctx->pc = 0x3a6b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21349); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6b38:
    // 0x3a6b38: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6b38u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6b3c:
    // 0x3a6b3c: 0x0  nop
    ctx->pc = 0x3a6b3cu;
    // NOP
label_3a6b40:
    // 0x3a6b40: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6b44:
    if (ctx->pc == 0x3A6B44u) {
        ctx->pc = 0x3A6B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6B40u;
        // 0x3a6b44: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6B48u;
        goto label_3a6b48;
    }
    ctx->pc = 0x3A6B40u;
    {
        const bool branch_taken_0x3a6b40 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6b40) {
            ctx->pc = 0x3A6B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6B40u;
            // 0x3a6b44: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF890u;
            return;
        }
    }
    ctx->pc = 0x3A6B48u;
label_3a6b48:
    // 0x3a6b48: 0x69646b4d  ldl         $a0, 0x6B4D($t3)
    ctx->pc = 0x3a6b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 27469); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_3a6b4c:
    // 0x3a6b4c: 0x6d655372  ldr         $a1, 0x5372($t3)
    ctx->pc = 0x3a6b4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21362); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6b50:
    // 0x3a6b50: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6b50u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6b54:
    // 0x3a6b54: 0x0  nop
    ctx->pc = 0x3a6b54u;
    // NOP
label_3a6b58:
    // 0x3a6b58: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6b5c:
    if (ctx->pc == 0x3A6B5Cu) {
        ctx->pc = 0x3A6B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6B58u;
        // 0x3a6b5c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6B60u;
        goto label_3a6b60;
    }
    ctx->pc = 0x3A6B58u;
    {
        const bool branch_taken_0x3a6b58 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6b58) {
            ctx->pc = 0x3A6B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6B58u;
            // 0x3a6b5c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF8A8u;
            return;
        }
    }
    ctx->pc = 0x3A6B60u;
label_3a6b60:
    // 0x3a6b60: 0x6d726f46  ldr         $s2, 0x6F46($t3)
    ctx->pc = 0x3a6b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 28486); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
label_3a6b64:
    // 0x3a6b64: 0x65537461  daddiu      $s3, $t2, 0x7461
    ctx->pc = 0x3a6b64u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)29793);
label_3a6b68:
    // 0x3a6b68: 0x616d  .word       0x0000616D                   # daddu       $t4, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6b68u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6b6c:
    // 0x3a6b6c: 0x0  nop
    ctx->pc = 0x3a6b6cu;
    // NOP
label_3a6b70:
    // 0x3a6b70: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6b74:
    if (ctx->pc == 0x3A6B74u) {
        ctx->pc = 0x3A6B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6B70u;
        // 0x3a6b74: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6B78u;
        goto label_3a6b78;
    }
    ctx->pc = 0x3A6B70u;
    {
        const bool branch_taken_0x3a6b70 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6b70) {
            ctx->pc = 0x3A6B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6B70u;
            // 0x3a6b74: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF8C0u;
            return;
        }
    }
    ctx->pc = 0x3A6B78u;
label_3a6b78:
    // 0x3a6b78: 0x44646441  .word       0x44646441                   # INVALID     $v1, $a0, 0x6441 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a6b78u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x1 at 0x3A6B78 raw=0x44646441");
label_3a6b7c:
    // 0x3a6b7c: 0x65537672  daddiu      $s3, $t2, 0x7672
    ctx->pc = 0x3a6b7cu;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)30322);
label_3a6b80:
    // 0x3a6b80: 0x616d  .word       0x0000616D                   # daddu       $t4, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6b80u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6b84:
    // 0x3a6b84: 0x0  nop
    ctx->pc = 0x3a6b84u;
    // NOP
label_3a6b88:
    // 0x3a6b88: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6b8c:
    if (ctx->pc == 0x3A6B8Cu) {
        ctx->pc = 0x3A6B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6B88u;
        // 0x3a6b8c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6B90u;
        goto label_3a6b90;
    }
    ctx->pc = 0x3A6B88u;
    {
        const bool branch_taken_0x3a6b88 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6b88) {
            ctx->pc = 0x3A6B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6B88u;
            // 0x3a6b8c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF8D8u;
            return;
        }
    }
    ctx->pc = 0x3A6B90u;
label_3a6b90:
    // 0x3a6b90: 0x6f6c6344  ldr         $t4, 0x6344($k1)
    ctx->pc = 0x3a6b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25412); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
label_3a6b94:
    // 0x3a6b94: 0x65536573  daddiu      $s3, $t2, 0x6573
    ctx->pc = 0x3a6b94u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)25971);
label_3a6b98:
    // 0x3a6b98: 0x616d  .word       0x0000616D                   # daddu       $t4, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6b98u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6b9c:
    // 0x3a6b9c: 0x0  nop
    ctx->pc = 0x3a6b9cu;
    // NOP
label_3a6ba0:
    // 0x3a6ba0: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6ba4:
    if (ctx->pc == 0x3A6BA4u) {
        ctx->pc = 0x3A6BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6BA0u;
        // 0x3a6ba4: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6BA8u;
        goto label_3a6ba8;
    }
    ctx->pc = 0x3A6BA0u;
    {
        const bool branch_taken_0x3a6ba0 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6ba0) {
            ctx->pc = 0x3A6BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6BA0u;
            // 0x3a6ba4: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF8F0u;
            return;
        }
    }
    ctx->pc = 0x3A6BA8u;
label_3a6ba8:
    // 0x3a6ba8: 0x61657244  daddi       $a1, $t3, 0x7244
    ctx->pc = 0x3a6ba8u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)29252; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, res); }
label_3a6bac:
    // 0x3a6bac: 0x6d655364  ldr         $a1, 0x5364($t3)
    ctx->pc = 0x3a6bacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21348); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6bb0:
    // 0x3a6bb0: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6bb0u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6bb4:
    // 0x3a6bb4: 0x0  nop
    ctx->pc = 0x3a6bb4u;
    // NOP
label_3a6bb8:
    // 0x3a6bb8: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6bbc:
    if (ctx->pc == 0x3A6BBCu) {
        ctx->pc = 0x3A6BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6BB8u;
        // 0x3a6bbc: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6BC0u;
        goto label_3a6bc0;
    }
    ctx->pc = 0x3A6BB8u;
    {
        const bool branch_taken_0x3a6bb8 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6bb8) {
            ctx->pc = 0x3A6BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6BB8u;
            // 0x3a6bbc: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF908u;
            return;
        }
    }
    ctx->pc = 0x3A6BC0u;
label_3a6bc0:
    // 0x3a6bc0: 0x73746547  .word       0x73746547                   # INVALID     $k1, $s4, 0x6547 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6bc0u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x7 at 0x3A6BC0 raw=0x73746547");
label_3a6bc4:
    // 0x3a6bc4: 0x53746174  beql        $k1, $s4, . + 4 + (0x6174 << 2)
label_3a6bc8:
    if (ctx->pc == 0x3A6BC8u) {
        ctx->pc = 0x3A6BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6BC4u;
        // 0x3a6bc8: 0x616d65  .word       0x00616D65                   # or          $t5, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6BCCu;
        goto label_3a6bcc;
    }
    ctx->pc = 0x3A6BC4u;
    {
        const bool branch_taken_0x3a6bc4 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 20));
        if (branch_taken_0x3a6bc4) {
            ctx->pc = 0x3A6BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6BC4u;
            // 0x3a6bc8: 0x616d65  .word       0x00616D65                   # or          $t5, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF198u;
            return;
        }
    }
    ctx->pc = 0x3A6BCCu;
label_3a6bcc:
    // 0x3a6bcc: 0x0  nop
    ctx->pc = 0x3a6bccu;
    // NOP
label_3a6bd0:
    // 0x3a6bd0: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6bd4:
    if (ctx->pc == 0x3A6BD4u) {
        ctx->pc = 0x3A6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6BD0u;
        // 0x3a6bd4: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6BD8u;
        goto label_3a6bd8;
    }
    ctx->pc = 0x3A6BD0u;
    {
        const bool branch_taken_0x3a6bd0 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6bd0) {
            ctx->pc = 0x3A6BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6BD0u;
            // 0x3a6bd4: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF920u;
            return;
        }
    }
    ctx->pc = 0x3A6BD8u;
label_3a6bd8:
    // 0x3a6bd8: 0x74736843  .word       0x74736843                   # INVALID     $v1, $s3, 0x6843 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6bd8u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6BD8 raw=0x74736843");
label_3a6bdc:
    // 0x3a6bdc: 0x65537461  daddiu      $s3, $t2, 0x7461
    ctx->pc = 0x3a6bdcu;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)29793);
label_3a6be0:
    // 0x3a6be0: 0x616d  .word       0x0000616D                   # daddu       $t4, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6be0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6be4:
    // 0x3a6be4: 0x0  nop
    ctx->pc = 0x3a6be4u;
    // NOP
label_3a6be8:
    // 0x3a6be8: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6bec:
    if (ctx->pc == 0x3A6BECu) {
        ctx->pc = 0x3A6BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6BE8u;
        // 0x3a6bec: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6BF0u;
        goto label_3a6bf0;
    }
    ctx->pc = 0x3A6BE8u;
    {
        const bool branch_taken_0x3a6be8 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6be8) {
            ctx->pc = 0x3A6BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6BE8u;
            // 0x3a6bec: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF938u;
            return;
        }
    }
    ctx->pc = 0x3A6BF0u;
label_3a6bf0:
    // 0x3a6bf0: 0x616e6552  daddi       $t6, $t3, 0x6552
    ctx->pc = 0x3a6bf0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)25938; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, res); }
label_3a6bf4:
    // 0x3a6bf4: 0x6553656d  daddiu      $s3, $t2, 0x656D
    ctx->pc = 0x3a6bf4u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)25965);
label_3a6bf8:
    // 0x3a6bf8: 0x616d  .word       0x0000616D                   # daddu       $t4, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6bf8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6bfc:
    // 0x3a6bfc: 0x0  nop
    ctx->pc = 0x3a6bfcu;
    // NOP
label_3a6c00:
    // 0x3a6c00: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6c04:
    if (ctx->pc == 0x3A6C04u) {
        ctx->pc = 0x3A6C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6C00u;
        // 0x3a6c04: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6C08u;
        goto label_3a6c08;
    }
    ctx->pc = 0x3A6C00u;
    {
        const bool branch_taken_0x3a6c00 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6c00) {
            ctx->pc = 0x3A6C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6C00u;
            // 0x3a6c04: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF950u;
            return;
        }
    }
    ctx->pc = 0x3A6C08u;
label_3a6c08:
    // 0x3a6c08: 0x636e7953  daddi       $t6, $k1, 0x7953
    ctx->pc = 0x3a6c08u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)31059; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, res); }
label_3a6c0c:
    // 0x3a6c0c: 0x616d6553  daddi       $t5, $t3, 0x6553
    ctx->pc = 0x3a6c0cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)25939; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
label_3a6c10:
    // 0x3a6c10: 0x0  nop
    ctx->pc = 0x3a6c10u;
    // NOP
label_3a6c14:
    // 0x3a6c14: 0x0  nop
    ctx->pc = 0x3a6c14u;
    // NOP
label_3a6c18:
    // 0x3a6c18: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6c1c:
    if (ctx->pc == 0x3A6C1Cu) {
        ctx->pc = 0x3A6C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6C18u;
        // 0x3a6c1c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6C20u;
        goto label_3a6c20;
    }
    ctx->pc = 0x3A6C18u;
    {
        const bool branch_taken_0x3a6c18 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6c18) {
            ctx->pc = 0x3A6C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6C18u;
            // 0x3a6c1c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF968u;
            return;
        }
    }
    ctx->pc = 0x3A6C20u;
label_3a6c20:
    // 0x3a6c20: 0x6e756f4d  ldr         $s5, 0x6F4D($s3)
    ctx->pc = 0x3a6c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 28493); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 21, (GPR_U64(ctx, 21) & keepMask) | (mem >> shift)); }
label_3a6c24:
    // 0x3a6c24: 0x6d655374  ldr         $a1, 0x5374($t3)
    ctx->pc = 0x3a6c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21364); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6c28:
    // 0x3a6c28: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6c28u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6c2c:
    // 0x3a6c2c: 0x0  nop
    ctx->pc = 0x3a6c2cu;
    // NOP
label_3a6c30:
    // 0x3a6c30: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6c34:
    if (ctx->pc == 0x3A6C34u) {
        ctx->pc = 0x3A6C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6C30u;
        // 0x3a6c34: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6C38u;
        goto label_3a6c38;
    }
    ctx->pc = 0x3A6C30u;
    {
        const bool branch_taken_0x3a6c30 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6c30) {
            ctx->pc = 0x3A6C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6C30u;
            // 0x3a6c34: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF980u;
            return;
        }
    }
    ctx->pc = 0x3A6C38u;
label_3a6c38:
    // 0x3a6c38: 0x6565734c  daddiu      $a1, $t3, 0x734C
    ctx->pc = 0x3a6c38u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)29516);
label_3a6c3c:
    // 0x3a6c3c: 0x5334366b  beql        $t9, $s4, . + 4 + (0x366B << 2)
label_3a6c40:
    if (ctx->pc == 0x3A6C40u) {
        ctx->pc = 0x3A6C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6C3Cu;
        // 0x3a6c40: 0x616d65  .word       0x00616D65                   # or          $t5, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6C44u;
        goto label_3a6c44;
    }
    ctx->pc = 0x3A6C3Cu;
    {
        const bool branch_taken_0x3a6c3c = (GPR_U64(ctx, 25) == GPR_U64(ctx, 20));
        if (branch_taken_0x3a6c3c) {
            ctx->pc = 0x3A6C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6C3Cu;
            // 0x3a6c40: 0x616d65  .word       0x00616D65                   # or          $t5, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B45ECu;
            return;
        }
    }
    ctx->pc = 0x3A6C44u;
label_3a6c44:
    // 0x3a6c44: 0x0  nop
    ctx->pc = 0x3a6c44u;
    // NOP
label_3a6c48:
    // 0x3a6c48: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6c4c:
    if (ctx->pc == 0x3A6C4Cu) {
        ctx->pc = 0x3A6C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6C48u;
        // 0x3a6c4c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6C50u;
        goto label_3a6c50;
    }
    ctx->pc = 0x3A6C48u;
    {
        const bool branch_taken_0x3a6c48 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6c48) {
            ctx->pc = 0x3A6C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6C48u;
            // 0x3a6c4c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF998u;
            return;
        }
    }
    ctx->pc = 0x3A6C50u;
label_3a6c50:
    // 0x3a6c50: 0x63766544  daddi       $s6, $k1, 0x6544
    ctx->pc = 0x3a6c50u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)25924; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 22, res); }
label_3a6c54:
    // 0x3a6c54: 0x65536c74  daddiu      $s3, $t2, 0x6C74
    ctx->pc = 0x3a6c54u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)27764);
label_3a6c58:
    // 0x3a6c58: 0x616d  .word       0x0000616D                   # daddu       $t4, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6c58u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6c5c:
    // 0x3a6c5c: 0x0  nop
    ctx->pc = 0x3a6c5cu;
    // NOP
label_3a6c60:
    // 0x3a6c60: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6c64:
    if (ctx->pc == 0x3A6C64u) {
        ctx->pc = 0x3A6C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6C60u;
        // 0x3a6c64: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6C68u;
        goto label_3a6c68;
    }
    ctx->pc = 0x3A6C60u;
    {
        const bool branch_taken_0x3a6c60 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6c60) {
            ctx->pc = 0x3A6C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6C60u;
            // 0x3a6c64: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF9B0u;
            return;
        }
    }
    ctx->pc = 0x3A6C68u;
label_3a6c68:
    // 0x3a6c68: 0x6c6d7953  ldr         $t5, 0x7953($v1)
    ctx->pc = 0x3a6c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31059); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
label_3a6c6c:
    // 0x3a6c6c: 0x536b6e69  beql        $k1, $t3, . + 4 + (0x6E69 << 2)
label_3a6c70:
    if (ctx->pc == 0x3A6C70u) {
        ctx->pc = 0x3A6C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6C6Cu;
        // 0x3a6c70: 0x616d65  .word       0x00616D65                   # or          $t5, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6C74u;
        goto label_3a6c74;
    }
    ctx->pc = 0x3A6C6Cu;
    {
        const bool branch_taken_0x3a6c6c = (GPR_U64(ctx, 27) == GPR_U64(ctx, 11));
        if (branch_taken_0x3a6c6c) {
            ctx->pc = 0x3A6C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6C6Cu;
            // 0x3a6c70: 0x616d65  .word       0x00616D65                   # or          $t5, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C2614u;
            return;
        }
    }
    ctx->pc = 0x3A6C74u;
label_3a6c74:
    // 0x3a6c74: 0x0  nop
    ctx->pc = 0x3a6c74u;
    // NOP
label_3a6c78:
    // 0x3a6c78: 0x53656353  beql        $k1, $a1, . + 4 + (0x6353 << 2)
label_3a6c7c:
    if (ctx->pc == 0x3A6C7Cu) {
        ctx->pc = 0x3A6C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6C78u;
        // 0x3a6c7c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6C80u;
        goto label_3a6c80;
    }
    ctx->pc = 0x3A6C78u;
    {
        const bool branch_taken_0x3a6c78 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6c78) {
            ctx->pc = 0x3A6C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6C78u;
            // 0x3a6c7c: 0x6f696474  ldr         $t1, 0x6474($k1) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF9C8u;
            return;
        }
    }
    ctx->pc = 0x3A6C80u;
label_3a6c80:
    // 0x3a6c80: 0x64616552  daddiu      $at, $v1, 0x6552
    ctx->pc = 0x3a6c80u;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25938);
label_3a6c84:
    // 0x3a6c84: 0x6b6e696c  ldl         $t6, 0x696C($k1)
    ctx->pc = 0x3a6c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 26988); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
label_3a6c88:
    // 0x3a6c88: 0x616d6553  daddi       $t5, $t3, 0x6553
    ctx->pc = 0x3a6c88u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)25939; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
label_3a6c8c:
    // 0x3a6c8c: 0x0  nop
    ctx->pc = 0x3a6c8cu;
    // NOP
label_3a6c90:
    // 0x3a6c90: 0x2e2e2e2e  sltiu       $t6, $s1, 0x2E2E
    ctx->pc = 0x3a6c90u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11822) ? 1 : 0);
label_3a6c94:
    // 0x3a6c94: 0x0  nop
    ctx->pc = 0x3a6c94u;
    // NOP
label_3a6c98:
    // 0x3a6c98: 0x6c6c61  .word       0x006C6C61                   # addu        $t5, $v1, $t4 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6c98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
label_3a6c9c:
    // 0x3a6c9c: 0x0  nop
    ctx->pc = 0x3a6c9cu;
    // NOP
label_3a6ca0:
    // 0x3a6ca0: 0x306d6f72  andi        $t5, $v1, 0x6F72
    ctx->pc = 0x3a6ca0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)28530);
label_3a6ca4:
    // 0x3a6ca4: 0x4e44553a  .word       0x4E44553A                   # INVALID     $s2, $a0, 0x553A # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6ca4u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3A6CA4 raw=0x4E44553A");
label_3a6ca8:
    // 0x3a6ca8: 0x204c  syscall     129
    ctx->pc = 0x3a6ca8u;
    ctx->pc = 0x3A6CACu;
runtime->handleSyscall(rdram, ctx, 0x81u);
label_3a6cac:
    // 0x3a6cac: 0x0  nop
    ctx->pc = 0x3a6cacu;
    // NOP
label_3a6cb0:
    // 0x3a6cb0: 0x206f6f74  addi        $t7, $v1, 0x6F74
    ctx->pc = 0x3a6cb0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28532, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 15, (int32_t)tmp); }
label_3a6cb4:
    // 0x3a6cb4: 0x676e6f6c  daddiu      $t6, $k1, 0x6F6C
    ctx->pc = 0x3a6cb4u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 27) + (int64_t)(int32_t)28524);
label_3a6cb8:
    // 0x3a6cb8: 0x72617020  madd1       $t6, $s3, $at
    ctx->pc = 0x3a6cb8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 1); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_3a6cbc:
    // 0x3a6cbc: 0x74656d61  .word       0x74656D61                   # INVALID     $v1, $a1, 0x6D61 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6cbcu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6CBC raw=0x74656D61");
label_3a6cc0:
    // 0x3a6cc0: 0x27207265  addiu       $zero, $t9, 0x7265
    ctx->pc = 0x3a6cc0u;
    // NOP (addiu $zero, ...)
label_3a6cc4:
    // 0x3a6cc4: 0xa277325  j           func_89DCC94
label_3a6cc8:
    if (ctx->pc == 0x3A6CC8u) {
        ctx->pc = 0x3A6CCCu;
        goto label_3a6ccc;
    }
    ctx->pc = 0x3A6CC4u;
    ctx->pc = 0x89DCC94u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89DCC94u, 0x3A6CC4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A6CCCu;
label_3a6ccc:
    // 0x3a6ccc: 0x0  nop
    ctx->pc = 0x3a6cccu;
    // NOP
label_3a6cd0:
    // 0x3a6cd0: 0x4c542023  .word       0x4C542023                   # INVALID     $v0, $s4, 0x2023 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6cd0u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3A6CD0 raw=0x4C542023");
label_3a6cd4:
    // 0x3a6cd4: 0x70732042  .word       0x70732042                   # INVALID     $v1, $s3, 0x2042 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6cd4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); int64_t result = acc - prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3a6cd8:
    // 0x3a6cd8: 0x303d6461  andi        $sp, $at, 0x6461
    ctx->pc = 0x3a6cd8u;
    SET_GPR_U64(ctx, 29, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)25697);
label_3a6cdc:
    // 0x3a6cdc: 0x72656b20  .word       0x72656B20                   # madd1       $t5, $s3, $a1 # 00000300 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6cdcu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_3a6ce0:
    // 0x3a6ce0: 0x3d6c656e  .word       0x3D6C656E                   # lui         $t4, 0x656E # 01600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6ce0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)25966 << 16));
label_3a6ce4:
    // 0x3a6ce4: 0x64253a31  daddiu      $a1, $at, 0x3A31
    ctx->pc = 0x3a6ce4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)14897);
label_3a6ce8:
    // 0x3a6ce8: 0x66656420  daddiu      $a1, $s3, 0x6420
    ctx->pc = 0x3a6ce8u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)25632);
label_3a6cec:
    // 0x3a6cec: 0x746c7561  .word       0x746C7561                   # INVALID     $v1, $t4, 0x7561 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6cecu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6CEC raw=0x746C7561");
label_3a6cf0:
    // 0x3a6cf0: 0x3a64253d  xori        $a0, $s3, 0x253D
    ctx->pc = 0x3a6cf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9533);
label_3a6cf4:
    // 0x3a6cf4: 0x65206425  daddiu      $zero, $t1, 0x6425
    ctx->pc = 0x3a6cf4u;
    SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)25637);
label_3a6cf8:
    // 0x3a6cf8: 0x6e657478  ldr         $a1, 0x7478($s3)
    ctx->pc = 0x3a6cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 29816); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6cfc:
    // 0x3a6cfc: 0x3d646564  .word       0x3D646564                   # lui         $a0, 0x6564 # 01600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25956 << 16));
label_3a6d00:
    // 0x3a6d00: 0x253a6425  addiu       $k0, $t1, 0x6425
    ctx->pc = 0x3a6d00u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25637));
label_3a6d04:
    // 0x3a6d04: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6d04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_3a6d08:
    // 0x3a6d08: 0x4c542023  .word       0x4C542023                   # INVALID     $v0, $s4, 0x2023 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6d08u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3A6D08 raw=0x4C542023");
label_3a6d0c:
    // 0x3a6d0c: 0x766f2042  .word       0x766F2042                   # INVALID     $s3, $t7, 0x2042 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6d0cu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6D0C raw=0x766F2042");
label_3a6d10:
    // 0x3a6d10: 0x66207265  daddiu      $zero, $s1, 0x7265
    ctx->pc = 0x3a6d10u;
    SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)29285);
label_3a6d14:
    // 0x3a6d14: 0x20776f6c  addi        $s7, $v1, 0x6F6C
    ctx->pc = 0x3a6d14u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28524, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 23, (int32_t)tmp); }
label_3a6d18:
    // 0x3a6d18: 0x293128  .word       0x00293128                   # mfsa        $a2 # 00290100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3a6d18u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_3a6d1c:
    // 0x3a6d1c: 0x0  nop
    ctx->pc = 0x3a6d1cu;
    // NOP
label_3a6d20:
    // 0x3a6d20: 0x4c542023  .word       0x4C542023                   # INVALID     $v0, $s4, 0x2023 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6d20u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3A6D20 raw=0x4C542023");
label_3a6d24:
    // 0x3a6d24: 0x766f2042  .word       0x766F2042                   # INVALID     $s3, $t7, 0x2042 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6d24u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6D24 raw=0x766F2042");
label_3a6d28:
    // 0x3a6d28: 0x66207265  daddiu      $zero, $s1, 0x7265
    ctx->pc = 0x3a6d28u;
    SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)29285);
label_3a6d2c:
    // 0x3a6d2c: 0x20776f6c  addi        $s7, $v1, 0x6F6C
    ctx->pc = 0x3a6d2cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28524, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 23, (int32_t)tmp); }
label_3a6d30:
    // 0x3a6d30: 0x293228  .word       0x00293228                   # mfsa        $a2 # 00290200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3a6d30u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_3a6d34:
    // 0x3a6d34: 0x0  nop
    ctx->pc = 0x3a6d34u;
    // NOP
label_3a6d38:
    // 0x3a6d38: 0x4c542023  .word       0x4C542023                   # INVALID     $v0, $s4, 0x2023 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6d38u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3A6D38 raw=0x4C542023");
label_3a6d3c:
    // 0x3a6d3c: 0x766f2042  .word       0x766F2042                   # INVALID     $s3, $t7, 0x2042 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6d3cu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6D3C raw=0x766F2042");
label_3a6d40:
    // 0x3a6d40: 0x66207265  daddiu      $zero, $s1, 0x7265
    ctx->pc = 0x3a6d40u;
    SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)29285);
label_3a6d44:
    // 0x3a6d44: 0x20776f6c  addi        $s7, $v1, 0x6F6C
    ctx->pc = 0x3a6d44u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28524, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 23, (int32_t)tmp); }
label_3a6d48:
    // 0x3a6d48: 0x293328  .word       0x00293328                   # mfsa        $a2 # 00290300 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3a6d48u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_3a6d4c:
    // 0x3a6d4c: 0x0  nop
    ctx->pc = 0x3a6d4cu;
    // NOP
label_3a6d50:
    // 0x3a6d50: 0x4b656353  vmaxw.xzw   $vf13, $vf12, $vf5w
    ctx->pc = 0x3a6d50u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
label_3a6d54:
    // 0x3a6d54: 0x656e7265  daddiu      $t6, $t3, 0x7265
    ctx->pc = 0x3a6d54u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)29285);
label_3a6d58:
    // 0x3a6d58: 0x62694c6c  daddi       $t1, $s3, 0x4C6C
    ctx->pc = 0x3a6d58u;
    { int64_t src = (int64_t)GPR_S64(ctx, 19); int64_t imm = (int64_t)(int32_t)19564; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 9, res); }
label_3a6d5c:
    // 0x3a6d5c: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6d5cu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6d60:
    // 0x3a6d60: 0x4b656353  vmaxw.xzw   $vf13, $vf12, $vf5w
    ctx->pc = 0x3a6d60u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
label_3a6d64:
    // 0x3a6d64: 0x656e7265  daddiu      $t6, $t3, 0x7265
    ctx->pc = 0x3a6d64u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)29285);
label_3a6d68:
    // 0x3a6d68: 0x62694c6c  daddi       $t1, $s3, 0x4C6C
    ctx->pc = 0x3a6d68u;
    { int64_t src = (int64_t)GPR_S64(ctx, 19); int64_t imm = (int64_t)(int32_t)19564; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 9, res); }
label_3a6d6c:
    // 0x3a6d6c: 0x684563  .word       0x00684563                   # subu        $t0, $v1, $t0 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6d6cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_3a6d70:
    // 0x3a6d70: 0x0  nop
    ctx->pc = 0x3a6d70u;
    // NOP
label_3a6d74:
    // 0x3a6d74: 0x0  nop
    ctx->pc = 0x3a6d74u;
    // NOP
label_3a6d78:
    // 0x3a6d78: 0x7062696c  .word       0x7062696C                   # INVALID     $v1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6d78u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x3A6D78 raw=0x7062696C");
label_3a6d7c:
    // 0x3a6d7c: 0x203a6461  addi        $k0, $at, 0x6461
    ctx->pc = 0x3a6d7cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)25697, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 26, (int32_t)tmp); }
label_3a6d80:
    // 0x3a6d80: 0x75646f4d  .word       0x75646F4D                   # INVALID     $t3, $a0, 0x6F4D # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6d80u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6D80 raw=0x75646F4D");
label_3a6d84:
    // 0x3a6d84: 0x7620656c  .word       0x7620656C                   # INVALID     $s1, $zero, 0x656C # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6d84u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6D84 raw=0x7620656C");
label_3a6d88:
    // 0x3a6d88: 0x69737265  ldl         $s3, 0x7265($t3)
    ctx->pc = 0x3a6d88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 29285); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 19, (GPR_U64(ctx, 19) & keepMask) | (mem << shift)); }
label_3a6d8c:
    // 0x3a6d8c: 0x6d206e6f  ldr         $zero, 0x6E6F($t1)
    ctx->pc = 0x3a6d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 28271); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_3a6d90:
    // 0x3a6d90: 0x616d7369  daddi       $t5, $t3, 0x7369
    ctx->pc = 0x3a6d90u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)29545; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
label_3a6d94:
    // 0x3a6d94: 0x20686374  addi        $t0, $v1, 0x6374
    ctx->pc = 0x3a6d94u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25460, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
label_3a6d98:
    // 0x3a6d98: 0x0  nop
    ctx->pc = 0x3a6d98u;
    // NOP
label_3a6d9c:
    // 0x3a6d9c: 0x0  nop
    ctx->pc = 0x3a6d9cu;
    // NOP
label_3a6da0:
    // 0x3a6da0: 0x62696c5b  daddi       $t1, $s3, 0x6C5B
    ctx->pc = 0x3a6da0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 19); int64_t imm = (int64_t)(int32_t)27739; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 9, res); }
label_3a6da4:
    // 0x3a6da4: 0x2e646170  sltiu       $a0, $s3, 0x6170
    ctx->pc = 0x3a6da4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)24944) ? 1 : 0);
label_3a6da8:
    // 0x3a6da8: 0x203d2061  addi        $sp, $at, 0x2061
    ctx->pc = 0x3a6da8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)8289, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
label_3a6dac:
    // 0x3a6dac: 0x252e6425  addiu       $t6, $t1, 0x6425
    ctx->pc = 0x3a6dacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), 25637));
label_3a6db0:
    // 0x3a6db0: 0x70202c64  .word       0x70202C64                   # INVALID     $at, $zero, 0x2C64 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6db0u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x24 at 0x3A6DB0 raw=0x70202C64");
label_3a6db4:
    // 0x3a6db4: 0x616d6461  daddi       $t5, $t3, 0x6461
    ctx->pc = 0x3a6db4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)25697; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
label_3a6db8:
    // 0x3a6db8: 0x72692e6e  .word       0x72692E6E                   # INVALID     $s3, $t1, 0x2E6E # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6db8u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2E at 0x3A6DB8 raw=0x72692E6E");
label_3a6dbc:
    // 0x3a6dbc: 0x203d2078  addi        $sp, $at, 0x2078
    ctx->pc = 0x3a6dbcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)8312, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
label_3a6dc0:
    // 0x3a6dc0: 0x252e6425  addiu       $t6, $t1, 0x6425
    ctx->pc = 0x3a6dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), 25637));
label_3a6dc4:
    // 0x3a6dc4: 0xa5d64  .word       0x000A5D64                   # and         $t3, $zero, $t2 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6dc4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) & GPR_U64(ctx, 10));
label_3a6dc8:
    // 0x3a6dc8: 0x7062696c  .word       0x7062696C                   # INVALID     $v1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6dc8u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x3A6DC8 raw=0x7062696C");
label_3a6dcc:
    // 0x3a6dcc: 0x203a6461  addi        $k0, $at, 0x6461
    ctx->pc = 0x3a6dccu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)25697, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 26, (int32_t)tmp); }
label_3a6dd0:
    // 0x3a6dd0: 0x53656373  beql        $k1, $a1, . + 4 + (0x6373 << 2)
label_3a6dd4:
    if (ctx->pc == 0x3A6DD4u) {
        ctx->pc = 0x3A6DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6DD0u;
        // 0x3a6dd4: 0x65536669  daddiu      $s3, $t2, 0x6669 (Delay Slot)
        SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)26217);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6DD8u;
        goto label_3a6dd8;
    }
    ctx->pc = 0x3A6DD0u;
    {
        const bool branch_taken_0x3a6dd0 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6dd0) {
            ctx->pc = 0x3A6DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6DD0u;
            // 0x3a6dd4: 0x65536669  daddiu      $s3, $t2, 0x6669 (Delay Slot)
            SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)26217);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BFBA0u;
            return;
        }
    }
    ctx->pc = 0x3A6DD8u;
label_3a6dd8:
    // 0x3a6dd8: 0x616d4474  daddi       $t5, $t3, 0x4474
    ctx->pc = 0x3a6dd8u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)17524; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
label_3a6ddc:
    // 0x3a6ddc: 0x69616620  ldl         $at, 0x6620($t3)
    ctx->pc = 0x3a6ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem << shift)); }
label_3a6de0:
    // 0x3a6de0: 0xa646c  .word       0x000A646C                   # dadd        $t4, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6de0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 10); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 12, r); }
label_3a6de4:
    // 0x3a6de4: 0x0  nop
    ctx->pc = 0x3a6de4u;
    // NOP
label_3a6de8:
    // 0x3a6de8: 0x7062696c  .word       0x7062696C                   # INVALID     $v1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6de8u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x3A6DE8 raw=0x7062696C");
label_3a6dec:
    // 0x3a6dec: 0x203a6461  addi        $k0, $at, 0x6461
    ctx->pc = 0x3a6decu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)25697, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 26, (int32_t)tmp); }
label_3a6df0:
    // 0x3a6df0: 0x66667562  daddiu      $a2, $s3, 0x7562
    ctx->pc = 0x3a6df0u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)30050);
label_3a6df4:
    // 0x3a6df4: 0x61207265  daddi       $zero, $t1, 0x7265
    ctx->pc = 0x3a6df4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 9); int64_t imm = (int64_t)(int32_t)29285; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_3a6df8:
    // 0x3a6df8: 0x20726464  addi        $s2, $v1, 0x6464
    ctx->pc = 0x3a6df8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25700, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 18, (int32_t)tmp); }
label_3a6dfc:
    // 0x3a6dfc: 0x6e207369  ldr         $zero, 0x7369($s1)
    ctx->pc = 0x3a6dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 29545); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_3a6e00:
    // 0x3a6e00: 0x3620746f  ori         $zero, $s1, 0x746F
    ctx->pc = 0x3a6e00u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)29807);
label_3a6e04:
    // 0x3a6e04: 0x79622034  lq          $v0, 0x2034($t3)
    ctx->pc = 0x3a6e04u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 11), 8244)));
label_3a6e08:
    // 0x3a6e08: 0x61206574  daddi       $zero, $t1, 0x6574
    ctx->pc = 0x3a6e08u;
    { int64_t src = (int64_t)GPR_S64(ctx, 9); int64_t imm = (int64_t)(int32_t)25972; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_3a6e0c:
    // 0x3a6e0c: 0x6e67696c  ldr         $a3, 0x696C($s3)
    ctx->pc = 0x3a6e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 26988); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_3a6e10:
    // 0x3a6e10: 0x3025202e  andi        $a1, $at, 0x202E
    ctx->pc = 0x3a6e10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)8238);
label_3a6e14:
    // 0x3a6e14: 0xa7838  dsll        $t7, $t2, 0
    ctx->pc = 0x3a6e14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) << 0);
label_3a6e18:
    // 0x3a6e18: 0x7062696c  .word       0x7062696C                   # INVALID     $v1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6e18u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x3A6E18 raw=0x7062696C");
label_3a6e1c:
    // 0x3a6e1c: 0x203a6461  addi        $k0, $at, 0x6461
    ctx->pc = 0x3a6e1cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)25697, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 26, (int32_t)tmp); }
label_3a6e20:
    // 0x3a6e20: 0x20646170  addi        $a0, $v1, 0x6170
    ctx->pc = 0x3a6e20u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)24944, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_3a6e24:
    // 0x3a6e24: 0x74726f70  .word       0x74726F70                   # INVALID     $v1, $s2, 0x6F70 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6e24u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A6E24 raw=0x74726F70");
label_3a6e28:
    // 0x3a6e28: 0x20736920  addi        $s3, $v1, 0x6920
    ctx->pc = 0x3a6e28u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)26912, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 19, (int32_t)tmp); }
label_3a6e2c:
    // 0x3a6e2c: 0x65726c61  daddiu      $s2, $t3, 0x6C61
    ctx->pc = 0x3a6e2cu;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)27745);
label_3a6e30:
    // 0x3a6e30: 0x20796461  addi        $t9, $v1, 0x6461
    ctx->pc = 0x3a6e30u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25697, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 25, (int32_t)tmp); }
label_3a6e34:
    // 0x3a6e34: 0x6e65706f  ldr         $a1, 0x706F($s3)
    ctx->pc = 0x3a6e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 28783); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6e38:
    // 0x3a6e38: 0x64255b20  daddiu      $a1, $at, 0x5B20
    ctx->pc = 0x3a6e38u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)23328);
label_3a6e3c:
    // 0x3a6e3c: 0x64255b5d  daddiu      $a1, $at, 0x5B5D
    ctx->pc = 0x3a6e3cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)23389);
label_3a6e40:
    // 0x3a6e40: 0xa5d  .word       0x00000A5D                   # dmultu      $zero, $zero # 00000A40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6e40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x3A6E40 raw=0x00000A5D");
label_3a6e44:
    // 0x3a6e44: 0x0  nop
    ctx->pc = 0x3a6e44u;
    // NOP
label_3a6e48:
    // 0x3a6e48: 0x4f525245  .word       0x4F525245                   # INVALID     $k0, $s2, 0x5245 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6e48u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3A6E48 raw=0x4F525245");
label_3a6e4c:
    // 0x3a6e4c: 0x52  .word       0x00000052                   # mflo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6e4cu;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_3a6e50:
    // 0x3a6e50: 0x42415453  .word       0x42415453                   # INVALID     $s2, $at, 0x5453 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a6e50u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x3A6E50 raw=0x42415453");
label_3a6e54:
    // 0x3a6e54: 0x454c  syscall     277
    ctx->pc = 0x3a6e54u;
    ctx->pc = 0x3A6E58u;
runtime->handleSyscall(rdram, ctx, 0x115u);
label_3a6e58:
    // 0x3a6e58: 0x43455845  .word       0x43455845                   # INVALID     $k0, $a1, 0x5845 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a6e58u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1A at 0x3A6E58 raw=0x43455845");
label_3a6e5c:
    // 0x3a6e5c: 0x444d43  .word       0x00444D43                   # sra         $t1, $a0, 21 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6e5cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 4), 21));
label_3a6e60:
    // 0x3a6e60: 0x444e4946  .word       0x444E4946                   # cfc1        $t6, $9 # 00000146 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a6e60u;
    SET_GPR_U32(ctx, 14, 0); // Unimplemented FCR9
label_3a6e64:
    // 0x3a6e64: 0x31505443  andi        $s0, $t2, 0x5443
    ctx->pc = 0x3a6e64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)21571);
label_3a6e68:
    // 0x3a6e68: 0x0  nop
    ctx->pc = 0x3a6e68u;
    // NOP
label_3a6e6c:
    // 0x3a6e6c: 0x0  nop
    ctx->pc = 0x3a6e6cu;
    // NOP
label_3a6e70:
    // 0x3a6e70: 0x0  nop
    ctx->pc = 0x3a6e70u;
    // NOP
label_3a6e74:
    // 0x3a6e74: 0x0  nop
    ctx->pc = 0x3a6e74u;
    // NOP
label_3a6e78:
    // 0x3a6e78: 0x43534944  .word       0x43534944                   # INVALID     $k0, $s3, 0x4944 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a6e78u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1A at 0x3A6E78 raw=0x43534944");
label_3a6e7c:
    // 0x3a6e7c: 0x454e4e4f  .word       0x454E4E4F                   # INVALID     $t2, $t6, 0x4E4F # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a6e7cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0xA, function 0xF at 0x3A6E7C raw=0x454E4E4F");
label_3a6e80:
    // 0x3a6e80: 0x5443  sra         $t2, $zero, 17
    ctx->pc = 0x3a6e80u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 0), 17));
label_3a6e84:
    // 0x3a6e84: 0x0  nop
    ctx->pc = 0x3a6e84u;
    // NOP
label_3a6e88:
    // 0x3a6e88: 0x59535542  .word       0x59535542                   # blezl       $t2, . + 4 + (0x5542 << 2) # 00130000 <InstrIdType: CPU_NORMAL>
label_3a6e8c:
    if (ctx->pc == 0x3A6E8Cu) {
        ctx->pc = 0x3A6E90u;
        goto label_3a6e90;
    }
    ctx->pc = 0x3A6E88u;
    {
        const bool branch_taken_0x3a6e88 = (GPR_S64(ctx, 10) <= 0);
        if (branch_taken_0x3a6e88) {
            ctx->pc = 0x3BC394u;
            return;
        }
    }
    ctx->pc = 0x3A6E90u;
label_3a6e90:
    // 0x3a6e90: 0x4c494146  .word       0x4C494146                   # INVALID     $v0, $t1, 0x4146 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6e90u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3A6E90 raw=0x4C494146");
label_3a6e94:
    // 0x3a6e94: 0x4445  .word       0x00004445                   # INVALID     $zero, $zero, 0x4445 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6e94u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x3A6E94 raw=0x00004445");
label_3a6e98:
    // 0x3a6e98: 0x504d4f43  beql        $v0, $t5, . + 4 + (0x4F43 << 2)
label_3a6e9c:
    if (ctx->pc == 0x3A6E9Cu) {
        ctx->pc = 0x3A6E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6E98u;
        // 0x3a6e9c: 0x4554454c  .word       0x4554454C                   # INVALID     $t2, $s4, 0x454C # 00000000 <InstrIdType: R5900_COP1> (Delay Slot)
        throw std::runtime_error("Unhandled FPU instruction: format 0xA, function 0xC at 0x3A6E9C raw=0x4554454C");
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6EA0u;
        goto label_3a6ea0;
    }
    ctx->pc = 0x3A6E98u;
    {
        const bool branch_taken_0x3a6e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 13));
        if (branch_taken_0x3a6e98) {
            ctx->pc = 0x3A6E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6E98u;
            // 0x3a6e9c: 0x4554454c  .word       0x4554454C                   # INVALID     $t2, $s4, 0x454C # 00000000 <InstrIdType: R5900_COP1> (Delay Slot)
            throw std::runtime_error("Unhandled FPU instruction: format 0xA, function 0xC at 0x3A6E9C raw=0x4554454C");
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BABA8u;
            return;
        }
    }
    ctx->pc = 0x3A6EA0u;
label_3a6ea0:
    // 0x3a6ea0: 0x0  nop
    ctx->pc = 0x3a6ea0u;
    // NOP
label_3a6ea4:
    // 0x3a6ea4: 0x0  nop
    ctx->pc = 0x3a6ea4u;
    // NOP
label_3a6ea8:
    // 0x3a6ea8: 0x53656373  beql        $k1, $a1, . + 4 + (0x6373 << 2)
label_3a6eac:
    if (ctx->pc == 0x3A6EACu) {
        ctx->pc = 0x3A6EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6EA8u;
        // 0x3a6eac: 0x6d655264  ldr         $a1, 0x5264($t3) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21092); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6EB0u;
        goto label_3a6eb0;
    }
    ctx->pc = 0x3A6EA8u;
    {
        const bool branch_taken_0x3a6ea8 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3a6ea8) {
            ctx->pc = 0x3A6EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6EA8u;
            // 0x3a6eac: 0x6d655264  ldr         $a1, 0x5264($t3) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21092); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BFC78u;
            return;
        }
    }
    ctx->pc = 0x3A6EB0u;
label_3a6eb0:
    // 0x3a6eb0: 0x4965746f  .word       0x4965746F                   # INVALID     $t3, $a1, 0x746F # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x3a6eb0u;
    throw std::runtime_error("Unhandled COP2 format: 0xB at 0x3A6EB0 raw=0x4965746F");
label_3a6eb4:
    // 0x3a6eb4: 0x2874696e  slti        $s4, $v1, 0x696E
    ctx->pc = 0x3a6eb4u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)26990) ? 1 : 0);
label_3a6eb8:
    // 0x3a6eb8: 0x50522029  beql        $v0, $s2, . + 4 + (0x2029 << 2)
label_3a6ebc:
    if (ctx->pc == 0x3A6EBCu) {
        ctx->pc = 0x3A6EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6EB8u;
        // 0x3a6ebc: 0x69622043  ldl         $v0, 0x2043($t3) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6EC0u;
        goto label_3a6ec0;
    }
    ctx->pc = 0x3A6EB8u;
    {
        const bool branch_taken_0x3a6eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x3a6eb8) {
            ctx->pc = 0x3A6EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6EB8u;
            // 0x3a6ebc: 0x69622043  ldl         $v0, 0x2043($t3) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AEF60u;
            return;
        }
    }
    ctx->pc = 0x3A6EC0u;
label_3a6ec0:
    // 0x3a6ec0: 0x6520646e  daddiu      $zero, $t1, 0x646E
    ctx->pc = 0x3a6ec0u;
    SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)25710);
label_3a6ec4:
    // 0x3a6ec4: 0x726f7272  .word       0x726F7272                   # INVALID     $s3, $t7, 0x7272 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6ec4u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x32 at 0x3A6EC4 raw=0x726F7272");
label_3a6ec8:
    // 0x3a6ec8: 0xa21  .word       0x00000A21                   # addu        $at, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6ecc:
    // 0x3a6ecc: 0x0  nop
    ctx->pc = 0x3a6eccu;
    // NOP
label_3a6ed0:
    // 0x3a6ed0: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a6ed0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A6ED0 raw=0x43656373");
label_3a6ed4:
    // 0x3a6ed4: 0x66624364  daddiu      $v0, $s3, 0x4364
    ctx->pc = 0x3a6ed4u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)17252);
label_3a6ed8:
    // 0x3a6ed8: 0x3d636e75  .word       0x3D636E75                   # lui         $v1, 0x6E75 # 01600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a6ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28277 << 16));
label_3a6edc:
    // 0x3a6edc: 0x20642520  addi        $a0, $v1, 0x2520
    ctx->pc = 0x3a6edcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)9504, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_3a6ee0:
    // 0x3a6ee0: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a6ee0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A6EE0 raw=0x43656373");
label_3a6ee4:
    // 0x3a6ee4: 0x66624364  daddiu      $v0, $s3, 0x4364
    ctx->pc = 0x3a6ee4u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)17252);
label_3a6ee8:
    // 0x3a6ee8: 0x5f636e75  .word       0x5F636E75                   # bgtzl       $k1, . + 4 + (0x6E75 << 2) # 00030000 <InstrIdType: CPU_NORMAL>
label_3a6eec:
    if (ctx->pc == 0x3A6EECu) {
        ctx->pc = 0x3A6EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6EE8u;
        // 0x3a6eec: 0x3d6d756e  .word       0x3D6D756E                   # lui         $t5, 0x756E # 01600000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)30062 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6EF0u;
        goto label_3a6ef0;
    }
    ctx->pc = 0x3A6EE8u;
    {
        const bool branch_taken_0x3a6ee8 = (GPR_S64(ctx, 27) > 0);
        if (branch_taken_0x3a6ee8) {
            ctx->pc = 0x3A6EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6EE8u;
            // 0x3a6eec: 0x3d6d756e  .word       0x3D6D756E                   # lui         $t5, 0x756E # 01600000 <InstrIdType: CPU_NORMAL> (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)30062 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C28C0u;
            return;
        }
    }
    ctx->pc = 0x3A6EF0u;
label_3a6ef0:
    // 0x3a6ef0: 0xa642520  j           func_9909480
label_3a6ef4:
    if (ctx->pc == 0x3A6EF4u) {
        ctx->pc = 0x3A6EF8u;
        goto label_3a6ef8;
    }
    ctx->pc = 0x3A6EF0u;
    ctx->pc = 0x9909480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9909480u, 0x3A6EF0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A6EF8u;
label_3a6ef8:
    // 0x3a6ef8: 0x43656353  .word       0x43656353                   # INVALID     $k1, $a1, 0x6353 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a6ef8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A6EF8 raw=0x43656353");
label_3a6efc:
    // 0x3a6efc: 0x6c614364  ldr         $at, 0x4364($v1)
    ctx->pc = 0x3a6efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 17252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
label_3a6f00:
    // 0x3a6f00: 0x6361626c  daddi       $at, $k1, 0x626C
    ctx->pc = 0x3a6f00u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)25196; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, res); }
label_3a6f04:
    // 0x3a6f04: 0x7268546b  .word       0x7268546B                   # INVALID     $s3, $t0, 0x546B # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6f04u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2B at 0x3A6F04 raw=0x7268546B");
label_3a6f08:
    // 0x3a6f08: 0x646165  .word       0x00646165                   # or          $t4, $v1, $a0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6f08u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_3a6f0c:
    // 0x3a6f0c: 0x0  nop
    ctx->pc = 0x3a6f0cu;
    // NOP
label_3a6f10:
    // 0x3a6f10: 0x43656353  .word       0x43656353                   # INVALID     $k1, $a1, 0x6353 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a6f10u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A6F10 raw=0x43656353");
label_3a6f14:
    // 0x3a6f14: 0x6d634e64  ldr         $v1, 0x4E64($t3)
    ctx->pc = 0x3a6f14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 20068); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3a6f18:
    // 0x3a6f18: 0x6d655364  ldr         $a1, 0x5364($t3)
    ctx->pc = 0x3a6f18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21348); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6f1c:
    // 0x3a6f1c: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6f1cu;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6f20:
    // 0x3a6f20: 0x43656353  .word       0x43656353                   # INVALID     $k1, $a1, 0x6353 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a6f20u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A6F20 raw=0x43656353");
label_3a6f24:
    // 0x3a6f24: 0x6d635364  ldr         $v1, 0x5364($t3)
    ctx->pc = 0x3a6f24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21348); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3a6f28:
    // 0x3a6f28: 0x6d655364  ldr         $a1, 0x5364($t3)
    ctx->pc = 0x3a6f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21348); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6f2c:
    // 0x3a6f2c: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6f2cu;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6f30:
    // 0x3a6f30: 0x43656353  .word       0x43656353                   # INVALID     $k1, $a1, 0x6353 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a6f30u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A6F30 raw=0x43656353");
label_3a6f34:
    // 0x3a6f34: 0x6d635264  ldr         $v1, 0x5264($t3)
    ctx->pc = 0x3a6f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21092); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3a6f38:
    // 0x3a6f38: 0x6d655364  ldr         $a1, 0x5364($t3)
    ctx->pc = 0x3a6f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21348); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6f3c:
    // 0x3a6f3c: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6f3cu;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6f40:
    // 0x3a6f40: 0x43656353  .word       0x43656353                   # INVALID     $k1, $a1, 0x6353 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a6f40u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A6F40 raw=0x43656353");
label_3a6f44:
    // 0x3a6f44: 0x6c614364  ldr         $at, 0x4364($v1)
    ctx->pc = 0x3a6f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 17252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
label_3a6f48:
    // 0x3a6f48: 0x6361626c  daddi       $at, $k1, 0x626C
    ctx->pc = 0x3a6f48u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)25196; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, res); }
label_3a6f4c:
    // 0x3a6f4c: 0x6d65536b  ldr         $a1, 0x536B($t3)
    ctx->pc = 0x3a6f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 21355); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3a6f50:
    // 0x3a6f50: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6f50u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_3a6f54:
    // 0x3a6f54: 0x0  nop
    ctx->pc = 0x3a6f54u;
    // NOP
label_3a6f58:
    // 0x3a6f58: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x3a6f58u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_3a6f5c:
    // 0x3a6f5c: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x3a6f5cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_3a6f60:
    // 0x3a6f60: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x3a6f60u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
label_3a6f64:
    // 0x3a6f64: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6f64u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_3a6f68:
    // 0x3a6f68: 0x53644320  beql        $k1, $a0, . + 4 + (0x4320 << 2)
label_3a6f6c:
    if (ctx->pc == 0x3A6F6Cu) {
        ctx->pc = 0x3A6F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6F68u;
        // 0x3a6f6c: 0x63726165  daddi       $s2, $k1, 0x6165 (Delay Slot)
        { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)24933; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 18, res); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6F70u;
        goto label_3a6f70;
    }
    ctx->pc = 0x3A6F68u;
    {
        const bool branch_taken_0x3a6f68 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 4));
        if (branch_taken_0x3a6f68) {
            ctx->pc = 0x3A6F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6F68u;
            // 0x3a6f6c: 0x63726165  daddi       $s2, $k1, 0x6165 (Delay Slot)
            { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)24933; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 18, res); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B7BECu;
            return;
        }
    }
    ctx->pc = 0x3A6F70u;
label_3a6f70:
    // 0x3a6f70: 0x6c694668  ldr         $t1, 0x4668($v1)
    ctx->pc = 0x3a6f70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 18024); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_3a6f74:
    // 0x3a6f74: 0xa65  .word       0x00000A65                   # move        $at, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6f74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_3a6f78:
    // 0x3a6f78: 0x63206565  daddi       $zero, $t9, 0x6565
    ctx->pc = 0x3a6f78u;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)25957; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_3a6f7c:
    // 0x3a6f7c: 0x206c6c61  addi        $t4, $v1, 0x6C61
    ctx->pc = 0x3a6f7cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)27745, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 12, (int32_t)tmp); }
label_3a6f80:
    // 0x3a6f80: 0x20646d63  addi        $a0, $v1, 0x6D63
    ctx->pc = 0x3a6f80u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28003, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_3a6f84:
    // 0x3a6f84: 0x72616573  .word       0x72616573                   # INVALID     $s3, $at, 0x6573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6f84u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x3A6F84 raw=0x72616573");
label_3a6f88:
    // 0x3a6f88: 0x25206863  addiu       $zero, $t1, 0x6863
    ctx->pc = 0x3a6f88u;
    // NOP (addiu $zero, ...)
label_3a6f8c:
    // 0x3a6f8c: 0xa73  tltu        $zero, $zero, 41
    ctx->pc = 0x3a6f8cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_3a6f90:
    // 0x3a6f90: 0x72616573  .word       0x72616573                   # INVALID     $s3, $at, 0x6573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6f90u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x3A6F90 raw=0x72616573");
label_3a6f94:
    // 0x3a6f94: 0x6e206863  ldr         $zero, 0x6863($s1)
    ctx->pc = 0x3a6f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 26723); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_3a6f98:
    // 0x3a6f98: 0x20656d61  addi        $a1, $v1, 0x6D61
    ctx->pc = 0x3a6f98u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28001, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_3a6f9c:
    // 0x3a6f9c: 0xa7325  .word       0x000A7325                   # or          $t6, $zero, $t2 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6f9cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_3a6fa0:
    // 0x3a6fa0: 0x72616573  .word       0x72616573                   # INVALID     $s3, $at, 0x6573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6fa0u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x3A6FA0 raw=0x72616573");
label_3a6fa4:
    // 0x3a6fa4: 0x73206863  .word       0x73206863                   # INVALID     $t9, $zero, 0x6863 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6fa4u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x23 at 0x3A6FA4 raw=0x73206863");
label_3a6fa8:
    // 0x3a6fa8: 0x20657a69  addi        $a1, $v1, 0x7A69
    ctx->pc = 0x3a6fa8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)31337, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_3a6fac:
    // 0x3a6fac: 0xa6425  .word       0x000A6425                   # or          $t4, $zero, $t2 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6facu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_3a6fb0:
    // 0x3a6fb0: 0x72616573  .word       0x72616573                   # INVALID     $s3, $at, 0x6573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6fb0u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x3A6FB0 raw=0x72616573");
label_3a6fb4:
    // 0x3a6fb4: 0x6c206863  ldr         $zero, 0x6863($at)
    ctx->pc = 0x3a6fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 26723); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_3a6fb8:
    // 0x3a6fb8: 0x6c20636f  ldr         $zero, 0x636F($at)
    ctx->pc = 0x3a6fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 25455); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_3a6fbc:
    // 0x3a6fbc: 0x25206e62  addiu       $zero, $t1, 0x6E62
    ctx->pc = 0x3a6fbcu;
    // NOP (addiu $zero, ...)
label_3a6fc0:
    // 0x3a6fc0: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6fc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_3a6fc4:
    // 0x3a6fc4: 0x0  nop
    ctx->pc = 0x3a6fc4u;
    // NOP
label_3a6fc8:
    // 0x3a6fc8: 0x646d634e  daddiu      $t5, $v1, 0x634E
    ctx->pc = 0x3a6fc8u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25422);
label_3a6fcc:
    // 0x3a6fcc: 0x69616620  ldl         $at, 0x6620($t3)
    ctx->pc = 0x3a6fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem << shift)); }
label_3a6fd0:
    // 0x3a6fd0: 0x6573206c  daddiu      $s3, $t3, 0x206C
    ctx->pc = 0x3a6fd0u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8300);
label_3a6fd4:
    // 0x3a6fd4: 0x6320616d  daddi       $zero, $t9, 0x616D
    ctx->pc = 0x3a6fd4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)24941; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_3a6fd8:
    // 0x3a6fd8: 0x635f7275  daddi       $ra, $k0, 0x7275
    ctx->pc = 0x3a6fd8u;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)29301; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, res); }
label_3a6fdc:
    // 0x3a6fdc: 0x253a646d  addiu       $k0, $t1, 0x646D
    ctx->pc = 0x3a6fdcu;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25709));
label_3a6fe0:
    // 0x3a6fe0: 0x656b2064  daddiu      $t3, $t3, 0x2064
    ctx->pc = 0x3a6fe0u;
    SET_GPR_S64(ctx, 11, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8292);
label_3a6fe4:
    // 0x3a6fe4: 0x635f7065  daddi       $ra, $k0, 0x7065
    ctx->pc = 0x3a6fe4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)28773; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, res); }
label_3a6fe8:
    // 0x3a6fe8: 0x253a646d  addiu       $k0, $t1, 0x646D
    ctx->pc = 0x3a6fe8u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25709));
label_3a6fec:
    // 0x3a6fec: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a6fecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_3a6ff0:
    // 0x3a6ff0: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x3a6ff0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_3a6ff4:
    // 0x3a6ff4: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x3a6ff4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_3a6ff8:
    // 0x3a6ff8: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x3a6ff8u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
label_3a6ffc:
    // 0x3a6ffc: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a6ffcu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_3a7000:
    // 0x3a7000: 0x43204e20  .word       0x43204E20                   # INVALID     $t9, $zero, 0x4E20 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a7000u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x19 at 0x3A7000 raw=0x43204E20");
label_3a7004:
    // 0x3a7004: 0xa444d  break       10, 273
    ctx->pc = 0x3a7004u;
    runtime->handleBreak(rdram, ctx);
label_3a7008:
    // 0x3a7008: 0x6d63204e  ldr         $v1, 0x204E($t3)
    ctx->pc = 0x3a7008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8270); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3a700c:
    // 0x3a700c: 0x61772064  daddi       $s7, $t3, 0x2064
    ctx->pc = 0x3a700cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)8292; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, res); }
label_3a7010:
    // 0x3a7010: 0xa7469  .word       0x000A7469                   # mtsa        $zero # 000A7440 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3a7010u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_3a7014:
    // 0x3a7014: 0x0  nop
    ctx->pc = 0x3a7014u;
    // NOP
label_3a7018:
    // 0x3a7018: 0x6d632053  ldr         $v1, 0x2053($t3)
    ctx->pc = 0x3a7018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8275); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3a701c:
    // 0x3a701c: 0x61772064  daddi       $s7, $t3, 0x2064
    ctx->pc = 0x3a701cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)8292; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, res); }
label_3a7020:
    // 0x3a7020: 0xa7469  .word       0x000A7469                   # mtsa        $zero # 000A7440 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3a7020u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_3a7024:
    // 0x3a7024: 0x0  nop
    ctx->pc = 0x3a7024u;
    // NOP
label_3a7028:
    // 0x3a7028: 0x646d6353  daddiu      $t5, $v1, 0x6353
    ctx->pc = 0x3a7028u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25427);
label_3a702c:
    // 0x3a702c: 0x69616620  ldl         $at, 0x6620($t3)
    ctx->pc = 0x3a702cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem << shift)); }
label_3a7030:
    // 0x3a7030: 0x6573206c  daddiu      $s3, $t3, 0x206C
    ctx->pc = 0x3a7030u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8300);
label_3a7034:
    // 0x3a7034: 0x6320616d  daddi       $zero, $t9, 0x616D
    ctx->pc = 0x3a7034u;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)24941; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_3a7038:
    // 0x3a7038: 0x635f7275  daddi       $ra, $k0, 0x7275
    ctx->pc = 0x3a7038u;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)29301; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, res); }
label_3a703c:
    // 0x3a703c: 0x253a646d  addiu       $k0, $t1, 0x646D
    ctx->pc = 0x3a703cu;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25709));
label_3a7040:
    // 0x3a7040: 0x656b2064  daddiu      $t3, $t3, 0x2064
    ctx->pc = 0x3a7040u;
    SET_GPR_S64(ctx, 11, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8292);
label_3a7044:
    // 0x3a7044: 0x635f7065  daddi       $ra, $k0, 0x7065
    ctx->pc = 0x3a7044u;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)28773; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, res); }
label_3a7048:
    // 0x3a7048: 0x253a646d  addiu       $k0, $t1, 0x646D
    ctx->pc = 0x3a7048u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25709));
label_3a704c:
    // 0x3a704c: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a704cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_3a7050:
    // 0x3a7050: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x3a7050u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_3a7054:
    // 0x3a7054: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x3a7054u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_3a7058:
    // 0x3a7058: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x3a7058u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
label_3a705c:
    // 0x3a705c: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a705cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_3a7060:
    // 0x3a7060: 0x63205320  daddi       $zero, $t9, 0x5320
    ctx->pc = 0x3a7060u;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)21280; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_3a7064:
    // 0x3a7064: 0xa646d  .word       0x000A646D                   # daddu       $t4, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a7064u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 10));
label_3a7068:
    // 0x3a7068: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x3a7068u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_3a706c:
    // 0x3a706c: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x3a706cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_3a7070:
    // 0x3a7070: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x3a7070u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
label_3a7074:
    // 0x3a7074: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a7074u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_3a7078:
    // 0x3a7078: 0x20642520  addi        $a0, $v1, 0x2520
    ctx->pc = 0x3a7078u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)9504, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_3a707c:
    // 0x3a707c: 0x495f4443  .word       0x495F4443                   # INVALID     $t2, $ra, 0x4443 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x3a707cu;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x3A707C raw=0x495F4443");
label_3a7080:
    // 0x3a7080: 0x2074696e  addi        $s4, $v1, 0x696E
    ctx->pc = 0x3a7080u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)26990, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
label_3a7084:
    // 0x3a7084: 0xa6425  .word       0x000A6425                   # or          $t4, $zero, $t2 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a7084u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_3a7088:
    // 0x3a7088: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x3a7088u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_3a708c:
    // 0x3a708c: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x3a708cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_3a7090:
    // 0x3a7090: 0x74697845  .word       0x74697845                   # INVALID     $v1, $t1, 0x7845 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a7090u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A7090 raw=0x74697845");
label_3a7094:
    // 0x3a7094: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x3a7094u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_3a7098:
    // 0x3a7098: 0x20444c4f  addi        $a0, $v0, 0x4C4F
    ctx->pc = 0x3a7098u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)19535, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_3a709c:
    // 0x3a709c: 0x6b736944  ldl         $s3, 0x6944($k1)
    ctx->pc = 0x3a709cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 26948); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 19, (GPR_U64(ctx, 19) & keepMask) | (mem << shift)); }
label_3a70a0:
    // 0x3a70a0: 0x64616552  daddiu      $at, $v1, 0x6552
    ctx->pc = 0x3a70a0u;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25938);
label_3a70a4:
    // 0x3a70a4: 0x61432079  daddi       $v1, $t2, 0x2079
    ctx->pc = 0x3a70a4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 10); int64_t imm = (int64_t)(int32_t)8313; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 3, res); }
label_3a70a8:
    // 0x3a70a8: 0xa6c6c  .word       0x000A6C6C                   # dadd        $t5, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a70a8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 10); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, r); }
label_3a70ac:
    // 0x3a70ac: 0x0  nop
    ctx->pc = 0x3a70acu;
    // NOP
label_3a70b0:
    // 0x3a70b0: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x3a70b0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_3a70b4:
    // 0x3a70b4: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x3a70b4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_3a70b8:
    // 0x3a70b8: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x3a70b8u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
label_3a70bc:
    // 0x3a70bc: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a70bcu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_3a70c0:
    // 0x3a70c0: 0x44644320  .word       0x44644320                   # INVALID     $v1, $a0, 0x4320 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3a70c0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x20 at 0x3A70C0 raw=0x44644320");
label_3a70c4:
    // 0x3a70c4: 0x526b7369  beql        $s3, $t3, . + 4 + (0x7369 << 2)
label_3a70c8:
    if (ctx->pc == 0x3A70C8u) {
        ctx->pc = 0x3A70C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A70C4u;
        // 0x3a70c8: 0x79646165  lq          $a0, 0x6165($t3) (Delay Slot)
        SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 11), 24933)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A70CCu;
        goto label_3a70cc;
    }
    ctx->pc = 0x3A70C4u;
    {
        const bool branch_taken_0x3a70c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 11));
        if (branch_taken_0x3a70c4) {
            ctx->pc = 0x3A70C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A70C4u;
            // 0x3a70c8: 0x79646165  lq          $a0, 0x6165($t3) (Delay Slot)
            SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 11), 24933)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C3E6Cu;
            return;
        }
    }
    ctx->pc = 0x3A70CCu;
label_3a70cc:
    // 0x3a70cc: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x3a70ccu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
    ctx->pc = 0x3a70d0u;
}
