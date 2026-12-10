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

// Function: sub_001E95C0
// Address: 0x1e95c0 - 0x1ea190
void sub_001E95C0_0x1e95c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E95C0_0x1e95c0");
#endif

    switch (ctx->pc) {
        case 0x1e95c0u: goto label_1e95c0;
        case 0x1e95c4u: goto label_1e95c4;
        case 0x1e95c8u: goto label_1e95c8;
        case 0x1e95ccu: goto label_1e95cc;
        case 0x1e95d0u: goto label_1e95d0;
        case 0x1e95d4u: goto label_1e95d4;
        case 0x1e95d8u: goto label_1e95d8;
        case 0x1e95dcu: goto label_1e95dc;
        case 0x1e95e0u: goto label_1e95e0;
        case 0x1e95e4u: goto label_1e95e4;
        case 0x1e95e8u: goto label_1e95e8;
        case 0x1e95ecu: goto label_1e95ec;
        case 0x1e95f0u: goto label_1e95f0;
        case 0x1e95f4u: goto label_1e95f4;
        case 0x1e95f8u: goto label_1e95f8;
        case 0x1e95fcu: goto label_1e95fc;
        case 0x1e9600u: goto label_1e9600;
        case 0x1e9604u: goto label_1e9604;
        case 0x1e9608u: goto label_1e9608;
        case 0x1e960cu: goto label_1e960c;
        case 0x1e9610u: goto label_1e9610;
        case 0x1e9614u: goto label_1e9614;
        case 0x1e9618u: goto label_1e9618;
        case 0x1e961cu: goto label_1e961c;
        case 0x1e9620u: goto label_1e9620;
        case 0x1e9624u: goto label_1e9624;
        case 0x1e9628u: goto label_1e9628;
        case 0x1e962cu: goto label_1e962c;
        case 0x1e9630u: goto label_1e9630;
        case 0x1e9634u: goto label_1e9634;
        case 0x1e9638u: goto label_1e9638;
        case 0x1e963cu: goto label_1e963c;
        case 0x1e9640u: goto label_1e9640;
        case 0x1e9644u: goto label_1e9644;
        case 0x1e9648u: goto label_1e9648;
        case 0x1e964cu: goto label_1e964c;
        case 0x1e9650u: goto label_1e9650;
        case 0x1e9654u: goto label_1e9654;
        case 0x1e9658u: goto label_1e9658;
        case 0x1e965cu: goto label_1e965c;
        case 0x1e9660u: goto label_1e9660;
        case 0x1e9664u: goto label_1e9664;
        case 0x1e9668u: goto label_1e9668;
        case 0x1e966cu: goto label_1e966c;
        case 0x1e9670u: goto label_1e9670;
        case 0x1e9674u: goto label_1e9674;
        case 0x1e9678u: goto label_1e9678;
        case 0x1e967cu: goto label_1e967c;
        case 0x1e9680u: goto label_1e9680;
        case 0x1e9684u: goto label_1e9684;
        case 0x1e9688u: goto label_1e9688;
        case 0x1e968cu: goto label_1e968c;
        case 0x1e9690u: goto label_1e9690;
        case 0x1e9694u: goto label_1e9694;
        case 0x1e9698u: goto label_1e9698;
        case 0x1e969cu: goto label_1e969c;
        case 0x1e96a0u: goto label_1e96a0;
        case 0x1e96a4u: goto label_1e96a4;
        case 0x1e96a8u: goto label_1e96a8;
        case 0x1e96acu: goto label_1e96ac;
        case 0x1e96b0u: goto label_1e96b0;
        case 0x1e96b4u: goto label_1e96b4;
        case 0x1e96b8u: goto label_1e96b8;
        case 0x1e96bcu: goto label_1e96bc;
        case 0x1e96c0u: goto label_1e96c0;
        case 0x1e96c4u: goto label_1e96c4;
        case 0x1e96c8u: goto label_1e96c8;
        case 0x1e96ccu: goto label_1e96cc;
        case 0x1e96d0u: goto label_1e96d0;
        case 0x1e96d4u: goto label_1e96d4;
        case 0x1e96d8u: goto label_1e96d8;
        case 0x1e96dcu: goto label_1e96dc;
        case 0x1e96e0u: goto label_1e96e0;
        case 0x1e96e4u: goto label_1e96e4;
        case 0x1e96e8u: goto label_1e96e8;
        case 0x1e96ecu: goto label_1e96ec;
        case 0x1e96f0u: goto label_1e96f0;
        case 0x1e96f4u: goto label_1e96f4;
        case 0x1e96f8u: goto label_1e96f8;
        case 0x1e96fcu: goto label_1e96fc;
        case 0x1e9700u: goto label_1e9700;
        case 0x1e9704u: goto label_1e9704;
        case 0x1e9708u: goto label_1e9708;
        case 0x1e970cu: goto label_1e970c;
        case 0x1e9710u: goto label_1e9710;
        case 0x1e9714u: goto label_1e9714;
        case 0x1e9718u: goto label_1e9718;
        case 0x1e971cu: goto label_1e971c;
        case 0x1e9720u: goto label_1e9720;
        case 0x1e9724u: goto label_1e9724;
        case 0x1e9728u: goto label_1e9728;
        case 0x1e972cu: goto label_1e972c;
        case 0x1e9730u: goto label_1e9730;
        case 0x1e9734u: goto label_1e9734;
        case 0x1e9738u: goto label_1e9738;
        case 0x1e973cu: goto label_1e973c;
        case 0x1e9740u: goto label_1e9740;
        case 0x1e9744u: goto label_1e9744;
        case 0x1e9748u: goto label_1e9748;
        case 0x1e974cu: goto label_1e974c;
        case 0x1e9750u: goto label_1e9750;
        case 0x1e9754u: goto label_1e9754;
        case 0x1e9758u: goto label_1e9758;
        case 0x1e975cu: goto label_1e975c;
        case 0x1e9760u: goto label_1e9760;
        case 0x1e9764u: goto label_1e9764;
        case 0x1e9768u: goto label_1e9768;
        case 0x1e976cu: goto label_1e976c;
        case 0x1e9770u: goto label_1e9770;
        case 0x1e9774u: goto label_1e9774;
        case 0x1e9778u: goto label_1e9778;
        case 0x1e977cu: goto label_1e977c;
        case 0x1e9780u: goto label_1e9780;
        case 0x1e9784u: goto label_1e9784;
        case 0x1e9788u: goto label_1e9788;
        case 0x1e978cu: goto label_1e978c;
        case 0x1e9790u: goto label_1e9790;
        case 0x1e9794u: goto label_1e9794;
        case 0x1e9798u: goto label_1e9798;
        case 0x1e979cu: goto label_1e979c;
        case 0x1e97a0u: goto label_1e97a0;
        case 0x1e97a4u: goto label_1e97a4;
        case 0x1e97a8u: goto label_1e97a8;
        case 0x1e97acu: goto label_1e97ac;
        case 0x1e97b0u: goto label_1e97b0;
        case 0x1e97b4u: goto label_1e97b4;
        case 0x1e97b8u: goto label_1e97b8;
        case 0x1e97bcu: goto label_1e97bc;
        case 0x1e97c0u: goto label_1e97c0;
        case 0x1e97c4u: goto label_1e97c4;
        case 0x1e97c8u: goto label_1e97c8;
        case 0x1e97ccu: goto label_1e97cc;
        case 0x1e97d0u: goto label_1e97d0;
        case 0x1e97d4u: goto label_1e97d4;
        case 0x1e97d8u: goto label_1e97d8;
        case 0x1e97dcu: goto label_1e97dc;
        case 0x1e97e0u: goto label_1e97e0;
        case 0x1e97e4u: goto label_1e97e4;
        case 0x1e97e8u: goto label_1e97e8;
        case 0x1e97ecu: goto label_1e97ec;
        case 0x1e97f0u: goto label_1e97f0;
        case 0x1e97f4u: goto label_1e97f4;
        case 0x1e97f8u: goto label_1e97f8;
        case 0x1e97fcu: goto label_1e97fc;
        case 0x1e9800u: goto label_1e9800;
        case 0x1e9804u: goto label_1e9804;
        case 0x1e9808u: goto label_1e9808;
        case 0x1e980cu: goto label_1e980c;
        case 0x1e9810u: goto label_1e9810;
        case 0x1e9814u: goto label_1e9814;
        case 0x1e9818u: goto label_1e9818;
        case 0x1e981cu: goto label_1e981c;
        case 0x1e9820u: goto label_1e9820;
        case 0x1e9824u: goto label_1e9824;
        case 0x1e9828u: goto label_1e9828;
        case 0x1e982cu: goto label_1e982c;
        case 0x1e9830u: goto label_1e9830;
        case 0x1e9834u: goto label_1e9834;
        case 0x1e9838u: goto label_1e9838;
        case 0x1e983cu: goto label_1e983c;
        case 0x1e9840u: goto label_1e9840;
        case 0x1e9844u: goto label_1e9844;
        case 0x1e9848u: goto label_1e9848;
        case 0x1e984cu: goto label_1e984c;
        case 0x1e9850u: goto label_1e9850;
        case 0x1e9854u: goto label_1e9854;
        case 0x1e9858u: goto label_1e9858;
        case 0x1e985cu: goto label_1e985c;
        case 0x1e9860u: goto label_1e9860;
        case 0x1e9864u: goto label_1e9864;
        case 0x1e9868u: goto label_1e9868;
        case 0x1e986cu: goto label_1e986c;
        case 0x1e9870u: goto label_1e9870;
        case 0x1e9874u: goto label_1e9874;
        case 0x1e9878u: goto label_1e9878;
        case 0x1e987cu: goto label_1e987c;
        case 0x1e9880u: goto label_1e9880;
        case 0x1e9884u: goto label_1e9884;
        case 0x1e9888u: goto label_1e9888;
        case 0x1e988cu: goto label_1e988c;
        case 0x1e9890u: goto label_1e9890;
        case 0x1e9894u: goto label_1e9894;
        case 0x1e9898u: goto label_1e9898;
        case 0x1e989cu: goto label_1e989c;
        case 0x1e98a0u: goto label_1e98a0;
        case 0x1e98a4u: goto label_1e98a4;
        case 0x1e98a8u: goto label_1e98a8;
        case 0x1e98acu: goto label_1e98ac;
        case 0x1e98b0u: goto label_1e98b0;
        case 0x1e98b4u: goto label_1e98b4;
        case 0x1e98b8u: goto label_1e98b8;
        case 0x1e98bcu: goto label_1e98bc;
        case 0x1e98c0u: goto label_1e98c0;
        case 0x1e98c4u: goto label_1e98c4;
        case 0x1e98c8u: goto label_1e98c8;
        case 0x1e98ccu: goto label_1e98cc;
        case 0x1e98d0u: goto label_1e98d0;
        case 0x1e98d4u: goto label_1e98d4;
        case 0x1e98d8u: goto label_1e98d8;
        case 0x1e98dcu: goto label_1e98dc;
        case 0x1e98e0u: goto label_1e98e0;
        case 0x1e98e4u: goto label_1e98e4;
        case 0x1e98e8u: goto label_1e98e8;
        case 0x1e98ecu: goto label_1e98ec;
        case 0x1e98f0u: goto label_1e98f0;
        case 0x1e98f4u: goto label_1e98f4;
        case 0x1e98f8u: goto label_1e98f8;
        case 0x1e98fcu: goto label_1e98fc;
        case 0x1e9900u: goto label_1e9900;
        case 0x1e9904u: goto label_1e9904;
        case 0x1e9908u: goto label_1e9908;
        case 0x1e990cu: goto label_1e990c;
        case 0x1e9910u: goto label_1e9910;
        case 0x1e9914u: goto label_1e9914;
        case 0x1e9918u: goto label_1e9918;
        case 0x1e991cu: goto label_1e991c;
        case 0x1e9920u: goto label_1e9920;
        case 0x1e9924u: goto label_1e9924;
        case 0x1e9928u: goto label_1e9928;
        case 0x1e992cu: goto label_1e992c;
        case 0x1e9930u: goto label_1e9930;
        case 0x1e9934u: goto label_1e9934;
        case 0x1e9938u: goto label_1e9938;
        case 0x1e993cu: goto label_1e993c;
        case 0x1e9940u: goto label_1e9940;
        case 0x1e9944u: goto label_1e9944;
        case 0x1e9948u: goto label_1e9948;
        case 0x1e994cu: goto label_1e994c;
        case 0x1e9950u: goto label_1e9950;
        case 0x1e9954u: goto label_1e9954;
        case 0x1e9958u: goto label_1e9958;
        case 0x1e995cu: goto label_1e995c;
        case 0x1e9960u: goto label_1e9960;
        case 0x1e9964u: goto label_1e9964;
        case 0x1e9968u: goto label_1e9968;
        case 0x1e996cu: goto label_1e996c;
        case 0x1e9970u: goto label_1e9970;
        case 0x1e9974u: goto label_1e9974;
        case 0x1e9978u: goto label_1e9978;
        case 0x1e997cu: goto label_1e997c;
        case 0x1e9980u: goto label_1e9980;
        case 0x1e9984u: goto label_1e9984;
        case 0x1e9988u: goto label_1e9988;
        case 0x1e998cu: goto label_1e998c;
        case 0x1e9990u: goto label_1e9990;
        case 0x1e9994u: goto label_1e9994;
        case 0x1e9998u: goto label_1e9998;
        case 0x1e999cu: goto label_1e999c;
        case 0x1e99a0u: goto label_1e99a0;
        case 0x1e99a4u: goto label_1e99a4;
        case 0x1e99a8u: goto label_1e99a8;
        case 0x1e99acu: goto label_1e99ac;
        case 0x1e99b0u: goto label_1e99b0;
        case 0x1e99b4u: goto label_1e99b4;
        case 0x1e99b8u: goto label_1e99b8;
        case 0x1e99bcu: goto label_1e99bc;
        case 0x1e99c0u: goto label_1e99c0;
        case 0x1e99c4u: goto label_1e99c4;
        case 0x1e99c8u: goto label_1e99c8;
        case 0x1e99ccu: goto label_1e99cc;
        case 0x1e99d0u: goto label_1e99d0;
        case 0x1e99d4u: goto label_1e99d4;
        case 0x1e99d8u: goto label_1e99d8;
        case 0x1e99dcu: goto label_1e99dc;
        case 0x1e99e0u: goto label_1e99e0;
        case 0x1e99e4u: goto label_1e99e4;
        case 0x1e99e8u: goto label_1e99e8;
        case 0x1e99ecu: goto label_1e99ec;
        case 0x1e99f0u: goto label_1e99f0;
        case 0x1e99f4u: goto label_1e99f4;
        case 0x1e99f8u: goto label_1e99f8;
        case 0x1e99fcu: goto label_1e99fc;
        case 0x1e9a00u: goto label_1e9a00;
        case 0x1e9a04u: goto label_1e9a04;
        case 0x1e9a08u: goto label_1e9a08;
        case 0x1e9a0cu: goto label_1e9a0c;
        case 0x1e9a10u: goto label_1e9a10;
        case 0x1e9a14u: goto label_1e9a14;
        case 0x1e9a18u: goto label_1e9a18;
        case 0x1e9a1cu: goto label_1e9a1c;
        case 0x1e9a20u: goto label_1e9a20;
        case 0x1e9a24u: goto label_1e9a24;
        case 0x1e9a28u: goto label_1e9a28;
        case 0x1e9a2cu: goto label_1e9a2c;
        case 0x1e9a30u: goto label_1e9a30;
        case 0x1e9a34u: goto label_1e9a34;
        case 0x1e9a38u: goto label_1e9a38;
        case 0x1e9a3cu: goto label_1e9a3c;
        case 0x1e9a40u: goto label_1e9a40;
        case 0x1e9a44u: goto label_1e9a44;
        case 0x1e9a48u: goto label_1e9a48;
        case 0x1e9a4cu: goto label_1e9a4c;
        case 0x1e9a50u: goto label_1e9a50;
        case 0x1e9a54u: goto label_1e9a54;
        case 0x1e9a58u: goto label_1e9a58;
        case 0x1e9a5cu: goto label_1e9a5c;
        case 0x1e9a60u: goto label_1e9a60;
        case 0x1e9a64u: goto label_1e9a64;
        case 0x1e9a68u: goto label_1e9a68;
        case 0x1e9a6cu: goto label_1e9a6c;
        case 0x1e9a70u: goto label_1e9a70;
        case 0x1e9a74u: goto label_1e9a74;
        case 0x1e9a78u: goto label_1e9a78;
        case 0x1e9a7cu: goto label_1e9a7c;
        case 0x1e9a80u: goto label_1e9a80;
        case 0x1e9a84u: goto label_1e9a84;
        case 0x1e9a88u: goto label_1e9a88;
        case 0x1e9a8cu: goto label_1e9a8c;
        case 0x1e9a90u: goto label_1e9a90;
        case 0x1e9a94u: goto label_1e9a94;
        case 0x1e9a98u: goto label_1e9a98;
        case 0x1e9a9cu: goto label_1e9a9c;
        case 0x1e9aa0u: goto label_1e9aa0;
        case 0x1e9aa4u: goto label_1e9aa4;
        case 0x1e9aa8u: goto label_1e9aa8;
        case 0x1e9aacu: goto label_1e9aac;
        case 0x1e9ab0u: goto label_1e9ab0;
        case 0x1e9ab4u: goto label_1e9ab4;
        case 0x1e9ab8u: goto label_1e9ab8;
        case 0x1e9abcu: goto label_1e9abc;
        case 0x1e9ac0u: goto label_1e9ac0;
        case 0x1e9ac4u: goto label_1e9ac4;
        case 0x1e9ac8u: goto label_1e9ac8;
        case 0x1e9accu: goto label_1e9acc;
        case 0x1e9ad0u: goto label_1e9ad0;
        case 0x1e9ad4u: goto label_1e9ad4;
        case 0x1e9ad8u: goto label_1e9ad8;
        case 0x1e9adcu: goto label_1e9adc;
        case 0x1e9ae0u: goto label_1e9ae0;
        case 0x1e9ae4u: goto label_1e9ae4;
        case 0x1e9ae8u: goto label_1e9ae8;
        case 0x1e9aecu: goto label_1e9aec;
        case 0x1e9af0u: goto label_1e9af0;
        case 0x1e9af4u: goto label_1e9af4;
        case 0x1e9af8u: goto label_1e9af8;
        case 0x1e9afcu: goto label_1e9afc;
        case 0x1e9b00u: goto label_1e9b00;
        case 0x1e9b04u: goto label_1e9b04;
        case 0x1e9b08u: goto label_1e9b08;
        case 0x1e9b0cu: goto label_1e9b0c;
        case 0x1e9b10u: goto label_1e9b10;
        case 0x1e9b14u: goto label_1e9b14;
        case 0x1e9b18u: goto label_1e9b18;
        case 0x1e9b1cu: goto label_1e9b1c;
        case 0x1e9b20u: goto label_1e9b20;
        case 0x1e9b24u: goto label_1e9b24;
        case 0x1e9b28u: goto label_1e9b28;
        case 0x1e9b2cu: goto label_1e9b2c;
        case 0x1e9b30u: goto label_1e9b30;
        case 0x1e9b34u: goto label_1e9b34;
        case 0x1e9b38u: goto label_1e9b38;
        case 0x1e9b3cu: goto label_1e9b3c;
        case 0x1e9b40u: goto label_1e9b40;
        case 0x1e9b44u: goto label_1e9b44;
        case 0x1e9b48u: goto label_1e9b48;
        case 0x1e9b4cu: goto label_1e9b4c;
        case 0x1e9b50u: goto label_1e9b50;
        case 0x1e9b54u: goto label_1e9b54;
        case 0x1e9b58u: goto label_1e9b58;
        case 0x1e9b5cu: goto label_1e9b5c;
        case 0x1e9b60u: goto label_1e9b60;
        case 0x1e9b64u: goto label_1e9b64;
        case 0x1e9b68u: goto label_1e9b68;
        case 0x1e9b6cu: goto label_1e9b6c;
        case 0x1e9b70u: goto label_1e9b70;
        case 0x1e9b74u: goto label_1e9b74;
        case 0x1e9b78u: goto label_1e9b78;
        case 0x1e9b7cu: goto label_1e9b7c;
        case 0x1e9b80u: goto label_1e9b80;
        case 0x1e9b84u: goto label_1e9b84;
        case 0x1e9b88u: goto label_1e9b88;
        case 0x1e9b8cu: goto label_1e9b8c;
        case 0x1e9b90u: goto label_1e9b90;
        case 0x1e9b94u: goto label_1e9b94;
        case 0x1e9b98u: goto label_1e9b98;
        case 0x1e9b9cu: goto label_1e9b9c;
        case 0x1e9ba0u: goto label_1e9ba0;
        case 0x1e9ba4u: goto label_1e9ba4;
        case 0x1e9ba8u: goto label_1e9ba8;
        case 0x1e9bacu: goto label_1e9bac;
        case 0x1e9bb0u: goto label_1e9bb0;
        case 0x1e9bb4u: goto label_1e9bb4;
        case 0x1e9bb8u: goto label_1e9bb8;
        case 0x1e9bbcu: goto label_1e9bbc;
        case 0x1e9bc0u: goto label_1e9bc0;
        case 0x1e9bc4u: goto label_1e9bc4;
        case 0x1e9bc8u: goto label_1e9bc8;
        case 0x1e9bccu: goto label_1e9bcc;
        case 0x1e9bd0u: goto label_1e9bd0;
        case 0x1e9bd4u: goto label_1e9bd4;
        case 0x1e9bd8u: goto label_1e9bd8;
        case 0x1e9bdcu: goto label_1e9bdc;
        case 0x1e9be0u: goto label_1e9be0;
        case 0x1e9be4u: goto label_1e9be4;
        case 0x1e9be8u: goto label_1e9be8;
        case 0x1e9becu: goto label_1e9bec;
        case 0x1e9bf0u: goto label_1e9bf0;
        case 0x1e9bf4u: goto label_1e9bf4;
        case 0x1e9bf8u: goto label_1e9bf8;
        case 0x1e9bfcu: goto label_1e9bfc;
        case 0x1e9c00u: goto label_1e9c00;
        case 0x1e9c04u: goto label_1e9c04;
        case 0x1e9c08u: goto label_1e9c08;
        case 0x1e9c0cu: goto label_1e9c0c;
        case 0x1e9c10u: goto label_1e9c10;
        case 0x1e9c14u: goto label_1e9c14;
        case 0x1e9c18u: goto label_1e9c18;
        case 0x1e9c1cu: goto label_1e9c1c;
        case 0x1e9c20u: goto label_1e9c20;
        case 0x1e9c24u: goto label_1e9c24;
        case 0x1e9c28u: goto label_1e9c28;
        case 0x1e9c2cu: goto label_1e9c2c;
        case 0x1e9c30u: goto label_1e9c30;
        case 0x1e9c34u: goto label_1e9c34;
        case 0x1e9c38u: goto label_1e9c38;
        case 0x1e9c3cu: goto label_1e9c3c;
        case 0x1e9c40u: goto label_1e9c40;
        case 0x1e9c44u: goto label_1e9c44;
        case 0x1e9c48u: goto label_1e9c48;
        case 0x1e9c4cu: goto label_1e9c4c;
        case 0x1e9c50u: goto label_1e9c50;
        case 0x1e9c54u: goto label_1e9c54;
        case 0x1e9c58u: goto label_1e9c58;
        case 0x1e9c5cu: goto label_1e9c5c;
        case 0x1e9c60u: goto label_1e9c60;
        case 0x1e9c64u: goto label_1e9c64;
        case 0x1e9c68u: goto label_1e9c68;
        case 0x1e9c6cu: goto label_1e9c6c;
        case 0x1e9c70u: goto label_1e9c70;
        case 0x1e9c74u: goto label_1e9c74;
        case 0x1e9c78u: goto label_1e9c78;
        case 0x1e9c7cu: goto label_1e9c7c;
        case 0x1e9c80u: goto label_1e9c80;
        case 0x1e9c84u: goto label_1e9c84;
        case 0x1e9c88u: goto label_1e9c88;
        case 0x1e9c8cu: goto label_1e9c8c;
        case 0x1e9c90u: goto label_1e9c90;
        case 0x1e9c94u: goto label_1e9c94;
        case 0x1e9c98u: goto label_1e9c98;
        case 0x1e9c9cu: goto label_1e9c9c;
        case 0x1e9ca0u: goto label_1e9ca0;
        case 0x1e9ca4u: goto label_1e9ca4;
        case 0x1e9ca8u: goto label_1e9ca8;
        case 0x1e9cacu: goto label_1e9cac;
        case 0x1e9cb0u: goto label_1e9cb0;
        case 0x1e9cb4u: goto label_1e9cb4;
        case 0x1e9cb8u: goto label_1e9cb8;
        case 0x1e9cbcu: goto label_1e9cbc;
        case 0x1e9cc0u: goto label_1e9cc0;
        case 0x1e9cc4u: goto label_1e9cc4;
        case 0x1e9cc8u: goto label_1e9cc8;
        case 0x1e9cccu: goto label_1e9ccc;
        case 0x1e9cd0u: goto label_1e9cd0;
        case 0x1e9cd4u: goto label_1e9cd4;
        case 0x1e9cd8u: goto label_1e9cd8;
        case 0x1e9cdcu: goto label_1e9cdc;
        case 0x1e9ce0u: goto label_1e9ce0;
        case 0x1e9ce4u: goto label_1e9ce4;
        case 0x1e9ce8u: goto label_1e9ce8;
        case 0x1e9cecu: goto label_1e9cec;
        case 0x1e9cf0u: goto label_1e9cf0;
        case 0x1e9cf4u: goto label_1e9cf4;
        case 0x1e9cf8u: goto label_1e9cf8;
        case 0x1e9cfcu: goto label_1e9cfc;
        case 0x1e9d00u: goto label_1e9d00;
        case 0x1e9d04u: goto label_1e9d04;
        case 0x1e9d08u: goto label_1e9d08;
        case 0x1e9d0cu: goto label_1e9d0c;
        case 0x1e9d10u: goto label_1e9d10;
        case 0x1e9d14u: goto label_1e9d14;
        case 0x1e9d18u: goto label_1e9d18;
        case 0x1e9d1cu: goto label_1e9d1c;
        case 0x1e9d20u: goto label_1e9d20;
        case 0x1e9d24u: goto label_1e9d24;
        case 0x1e9d28u: goto label_1e9d28;
        case 0x1e9d2cu: goto label_1e9d2c;
        case 0x1e9d30u: goto label_1e9d30;
        case 0x1e9d34u: goto label_1e9d34;
        case 0x1e9d38u: goto label_1e9d38;
        case 0x1e9d3cu: goto label_1e9d3c;
        case 0x1e9d40u: goto label_1e9d40;
        case 0x1e9d44u: goto label_1e9d44;
        case 0x1e9d48u: goto label_1e9d48;
        case 0x1e9d4cu: goto label_1e9d4c;
        case 0x1e9d50u: goto label_1e9d50;
        case 0x1e9d54u: goto label_1e9d54;
        case 0x1e9d58u: goto label_1e9d58;
        case 0x1e9d5cu: goto label_1e9d5c;
        case 0x1e9d60u: goto label_1e9d60;
        case 0x1e9d64u: goto label_1e9d64;
        case 0x1e9d68u: goto label_1e9d68;
        case 0x1e9d6cu: goto label_1e9d6c;
        case 0x1e9d70u: goto label_1e9d70;
        case 0x1e9d74u: goto label_1e9d74;
        case 0x1e9d78u: goto label_1e9d78;
        case 0x1e9d7cu: goto label_1e9d7c;
        case 0x1e9d80u: goto label_1e9d80;
        case 0x1e9d84u: goto label_1e9d84;
        case 0x1e9d88u: goto label_1e9d88;
        case 0x1e9d8cu: goto label_1e9d8c;
        case 0x1e9d90u: goto label_1e9d90;
        case 0x1e9d94u: goto label_1e9d94;
        case 0x1e9d98u: goto label_1e9d98;
        case 0x1e9d9cu: goto label_1e9d9c;
        case 0x1e9da0u: goto label_1e9da0;
        case 0x1e9da4u: goto label_1e9da4;
        case 0x1e9da8u: goto label_1e9da8;
        case 0x1e9dacu: goto label_1e9dac;
        case 0x1e9db0u: goto label_1e9db0;
        case 0x1e9db4u: goto label_1e9db4;
        case 0x1e9db8u: goto label_1e9db8;
        case 0x1e9dbcu: goto label_1e9dbc;
        case 0x1e9dc0u: goto label_1e9dc0;
        case 0x1e9dc4u: goto label_1e9dc4;
        case 0x1e9dc8u: goto label_1e9dc8;
        case 0x1e9dccu: goto label_1e9dcc;
        case 0x1e9dd0u: goto label_1e9dd0;
        case 0x1e9dd4u: goto label_1e9dd4;
        case 0x1e9dd8u: goto label_1e9dd8;
        case 0x1e9ddcu: goto label_1e9ddc;
        case 0x1e9de0u: goto label_1e9de0;
        case 0x1e9de4u: goto label_1e9de4;
        case 0x1e9de8u: goto label_1e9de8;
        case 0x1e9decu: goto label_1e9dec;
        case 0x1e9df0u: goto label_1e9df0;
        case 0x1e9df4u: goto label_1e9df4;
        case 0x1e9df8u: goto label_1e9df8;
        case 0x1e9dfcu: goto label_1e9dfc;
        case 0x1e9e00u: goto label_1e9e00;
        case 0x1e9e04u: goto label_1e9e04;
        case 0x1e9e08u: goto label_1e9e08;
        case 0x1e9e0cu: goto label_1e9e0c;
        case 0x1e9e10u: goto label_1e9e10;
        case 0x1e9e14u: goto label_1e9e14;
        case 0x1e9e18u: goto label_1e9e18;
        case 0x1e9e1cu: goto label_1e9e1c;
        case 0x1e9e20u: goto label_1e9e20;
        case 0x1e9e24u: goto label_1e9e24;
        case 0x1e9e28u: goto label_1e9e28;
        case 0x1e9e2cu: goto label_1e9e2c;
        case 0x1e9e30u: goto label_1e9e30;
        case 0x1e9e34u: goto label_1e9e34;
        case 0x1e9e38u: goto label_1e9e38;
        case 0x1e9e3cu: goto label_1e9e3c;
        case 0x1e9e40u: goto label_1e9e40;
        case 0x1e9e44u: goto label_1e9e44;
        case 0x1e9e48u: goto label_1e9e48;
        case 0x1e9e4cu: goto label_1e9e4c;
        case 0x1e9e50u: goto label_1e9e50;
        case 0x1e9e54u: goto label_1e9e54;
        case 0x1e9e58u: goto label_1e9e58;
        case 0x1e9e5cu: goto label_1e9e5c;
        case 0x1e9e60u: goto label_1e9e60;
        case 0x1e9e64u: goto label_1e9e64;
        case 0x1e9e68u: goto label_1e9e68;
        case 0x1e9e6cu: goto label_1e9e6c;
        case 0x1e9e70u: goto label_1e9e70;
        case 0x1e9e74u: goto label_1e9e74;
        case 0x1e9e78u: goto label_1e9e78;
        case 0x1e9e7cu: goto label_1e9e7c;
        case 0x1e9e80u: goto label_1e9e80;
        case 0x1e9e84u: goto label_1e9e84;
        case 0x1e9e88u: goto label_1e9e88;
        case 0x1e9e8cu: goto label_1e9e8c;
        case 0x1e9e90u: goto label_1e9e90;
        case 0x1e9e94u: goto label_1e9e94;
        case 0x1e9e98u: goto label_1e9e98;
        case 0x1e9e9cu: goto label_1e9e9c;
        case 0x1e9ea0u: goto label_1e9ea0;
        case 0x1e9ea4u: goto label_1e9ea4;
        case 0x1e9ea8u: goto label_1e9ea8;
        case 0x1e9eacu: goto label_1e9eac;
        case 0x1e9eb0u: goto label_1e9eb0;
        case 0x1e9eb4u: goto label_1e9eb4;
        case 0x1e9eb8u: goto label_1e9eb8;
        case 0x1e9ebcu: goto label_1e9ebc;
        case 0x1e9ec0u: goto label_1e9ec0;
        case 0x1e9ec4u: goto label_1e9ec4;
        case 0x1e9ec8u: goto label_1e9ec8;
        case 0x1e9eccu: goto label_1e9ecc;
        case 0x1e9ed0u: goto label_1e9ed0;
        case 0x1e9ed4u: goto label_1e9ed4;
        case 0x1e9ed8u: goto label_1e9ed8;
        case 0x1e9edcu: goto label_1e9edc;
        case 0x1e9ee0u: goto label_1e9ee0;
        case 0x1e9ee4u: goto label_1e9ee4;
        case 0x1e9ee8u: goto label_1e9ee8;
        case 0x1e9eecu: goto label_1e9eec;
        case 0x1e9ef0u: goto label_1e9ef0;
        case 0x1e9ef4u: goto label_1e9ef4;
        case 0x1e9ef8u: goto label_1e9ef8;
        case 0x1e9efcu: goto label_1e9efc;
        case 0x1e9f00u: goto label_1e9f00;
        case 0x1e9f04u: goto label_1e9f04;
        case 0x1e9f08u: goto label_1e9f08;
        case 0x1e9f0cu: goto label_1e9f0c;
        case 0x1e9f10u: goto label_1e9f10;
        case 0x1e9f14u: goto label_1e9f14;
        case 0x1e9f18u: goto label_1e9f18;
        case 0x1e9f1cu: goto label_1e9f1c;
        case 0x1e9f20u: goto label_1e9f20;
        case 0x1e9f24u: goto label_1e9f24;
        case 0x1e9f28u: goto label_1e9f28;
        case 0x1e9f2cu: goto label_1e9f2c;
        case 0x1e9f30u: goto label_1e9f30;
        case 0x1e9f34u: goto label_1e9f34;
        case 0x1e9f38u: goto label_1e9f38;
        case 0x1e9f3cu: goto label_1e9f3c;
        case 0x1e9f40u: goto label_1e9f40;
        case 0x1e9f44u: goto label_1e9f44;
        case 0x1e9f48u: goto label_1e9f48;
        case 0x1e9f4cu: goto label_1e9f4c;
        case 0x1e9f50u: goto label_1e9f50;
        case 0x1e9f54u: goto label_1e9f54;
        case 0x1e9f58u: goto label_1e9f58;
        case 0x1e9f5cu: goto label_1e9f5c;
        case 0x1e9f60u: goto label_1e9f60;
        case 0x1e9f64u: goto label_1e9f64;
        case 0x1e9f68u: goto label_1e9f68;
        case 0x1e9f6cu: goto label_1e9f6c;
        case 0x1e9f70u: goto label_1e9f70;
        case 0x1e9f74u: goto label_1e9f74;
        case 0x1e9f78u: goto label_1e9f78;
        case 0x1e9f7cu: goto label_1e9f7c;
        case 0x1e9f80u: goto label_1e9f80;
        case 0x1e9f84u: goto label_1e9f84;
        case 0x1e9f88u: goto label_1e9f88;
        case 0x1e9f8cu: goto label_1e9f8c;
        case 0x1e9f90u: goto label_1e9f90;
        case 0x1e9f94u: goto label_1e9f94;
        case 0x1e9f98u: goto label_1e9f98;
        case 0x1e9f9cu: goto label_1e9f9c;
        case 0x1e9fa0u: goto label_1e9fa0;
        case 0x1e9fa4u: goto label_1e9fa4;
        case 0x1e9fa8u: goto label_1e9fa8;
        case 0x1e9facu: goto label_1e9fac;
        case 0x1e9fb0u: goto label_1e9fb0;
        case 0x1e9fb4u: goto label_1e9fb4;
        case 0x1e9fb8u: goto label_1e9fb8;
        case 0x1e9fbcu: goto label_1e9fbc;
        case 0x1e9fc0u: goto label_1e9fc0;
        case 0x1e9fc4u: goto label_1e9fc4;
        case 0x1e9fc8u: goto label_1e9fc8;
        case 0x1e9fccu: goto label_1e9fcc;
        case 0x1e9fd0u: goto label_1e9fd0;
        case 0x1e9fd4u: goto label_1e9fd4;
        case 0x1e9fd8u: goto label_1e9fd8;
        case 0x1e9fdcu: goto label_1e9fdc;
        case 0x1e9fe0u: goto label_1e9fe0;
        case 0x1e9fe4u: goto label_1e9fe4;
        case 0x1e9fe8u: goto label_1e9fe8;
        case 0x1e9fecu: goto label_1e9fec;
        case 0x1e9ff0u: goto label_1e9ff0;
        case 0x1e9ff4u: goto label_1e9ff4;
        case 0x1e9ff8u: goto label_1e9ff8;
        case 0x1e9ffcu: goto label_1e9ffc;
        case 0x1ea000u: goto label_1ea000;
        case 0x1ea004u: goto label_1ea004;
        case 0x1ea008u: goto label_1ea008;
        case 0x1ea00cu: goto label_1ea00c;
        case 0x1ea010u: goto label_1ea010;
        case 0x1ea014u: goto label_1ea014;
        case 0x1ea018u: goto label_1ea018;
        case 0x1ea01cu: goto label_1ea01c;
        case 0x1ea020u: goto label_1ea020;
        case 0x1ea024u: goto label_1ea024;
        case 0x1ea028u: goto label_1ea028;
        case 0x1ea02cu: goto label_1ea02c;
        case 0x1ea030u: goto label_1ea030;
        case 0x1ea034u: goto label_1ea034;
        case 0x1ea038u: goto label_1ea038;
        case 0x1ea03cu: goto label_1ea03c;
        case 0x1ea040u: goto label_1ea040;
        case 0x1ea044u: goto label_1ea044;
        case 0x1ea048u: goto label_1ea048;
        case 0x1ea04cu: goto label_1ea04c;
        case 0x1ea050u: goto label_1ea050;
        case 0x1ea054u: goto label_1ea054;
        case 0x1ea058u: goto label_1ea058;
        case 0x1ea05cu: goto label_1ea05c;
        case 0x1ea060u: goto label_1ea060;
        case 0x1ea064u: goto label_1ea064;
        case 0x1ea068u: goto label_1ea068;
        case 0x1ea06cu: goto label_1ea06c;
        case 0x1ea070u: goto label_1ea070;
        case 0x1ea074u: goto label_1ea074;
        case 0x1ea078u: goto label_1ea078;
        case 0x1ea07cu: goto label_1ea07c;
        case 0x1ea080u: goto label_1ea080;
        case 0x1ea084u: goto label_1ea084;
        case 0x1ea088u: goto label_1ea088;
        case 0x1ea08cu: goto label_1ea08c;
        case 0x1ea090u: goto label_1ea090;
        case 0x1ea094u: goto label_1ea094;
        case 0x1ea098u: goto label_1ea098;
        case 0x1ea09cu: goto label_1ea09c;
        case 0x1ea0a0u: goto label_1ea0a0;
        case 0x1ea0a4u: goto label_1ea0a4;
        case 0x1ea0a8u: goto label_1ea0a8;
        case 0x1ea0acu: goto label_1ea0ac;
        case 0x1ea0b0u: goto label_1ea0b0;
        case 0x1ea0b4u: goto label_1ea0b4;
        case 0x1ea0b8u: goto label_1ea0b8;
        case 0x1ea0bcu: goto label_1ea0bc;
        case 0x1ea0c0u: goto label_1ea0c0;
        case 0x1ea0c4u: goto label_1ea0c4;
        case 0x1ea0c8u: goto label_1ea0c8;
        case 0x1ea0ccu: goto label_1ea0cc;
        case 0x1ea0d0u: goto label_1ea0d0;
        case 0x1ea0d4u: goto label_1ea0d4;
        case 0x1ea0d8u: goto label_1ea0d8;
        case 0x1ea0dcu: goto label_1ea0dc;
        case 0x1ea0e0u: goto label_1ea0e0;
        case 0x1ea0e4u: goto label_1ea0e4;
        case 0x1ea0e8u: goto label_1ea0e8;
        case 0x1ea0ecu: goto label_1ea0ec;
        case 0x1ea0f0u: goto label_1ea0f0;
        case 0x1ea0f4u: goto label_1ea0f4;
        case 0x1ea0f8u: goto label_1ea0f8;
        case 0x1ea0fcu: goto label_1ea0fc;
        case 0x1ea100u: goto label_1ea100;
        case 0x1ea104u: goto label_1ea104;
        case 0x1ea108u: goto label_1ea108;
        case 0x1ea10cu: goto label_1ea10c;
        case 0x1ea110u: goto label_1ea110;
        case 0x1ea114u: goto label_1ea114;
        case 0x1ea118u: goto label_1ea118;
        case 0x1ea11cu: goto label_1ea11c;
        case 0x1ea120u: goto label_1ea120;
        case 0x1ea124u: goto label_1ea124;
        case 0x1ea128u: goto label_1ea128;
        case 0x1ea12cu: goto label_1ea12c;
        case 0x1ea130u: goto label_1ea130;
        case 0x1ea134u: goto label_1ea134;
        case 0x1ea138u: goto label_1ea138;
        case 0x1ea13cu: goto label_1ea13c;
        case 0x1ea140u: goto label_1ea140;
        case 0x1ea144u: goto label_1ea144;
        case 0x1ea148u: goto label_1ea148;
        case 0x1ea14cu: goto label_1ea14c;
        case 0x1ea150u: goto label_1ea150;
        case 0x1ea154u: goto label_1ea154;
        case 0x1ea158u: goto label_1ea158;
        case 0x1ea15cu: goto label_1ea15c;
        case 0x1ea160u: goto label_1ea160;
        case 0x1ea164u: goto label_1ea164;
        case 0x1ea168u: goto label_1ea168;
        case 0x1ea16cu: goto label_1ea16c;
        case 0x1ea170u: goto label_1ea170;
        case 0x1ea174u: goto label_1ea174;
        case 0x1ea178u: goto label_1ea178;
        case 0x1ea17cu: goto label_1ea17c;
        case 0x1ea180u: goto label_1ea180;
        case 0x1ea184u: goto label_1ea184;
        case 0x1ea188u: goto label_1ea188;
        case 0x1ea18cu: goto label_1ea18c;
        default: break;
    }

    ctx->pc = 0x1e95c0u;

label_1e95c0:
    // 0x1e95c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e95c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1e95c4:
    // 0x1e95c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e95c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1e95c8:
    // 0x1e95c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e95c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1e95cc:
    // 0x1e95cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e95ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e95d0:
    // 0x1e95d0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1e95d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e95d4:
    // 0x1e95d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e95d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e95d8:
    // 0x1e95d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e95d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e95dc:
    // 0x1e95dc: 0x8c910020  lw          $s1, 0x20($a0)
    ctx->pc = 0x1e95dcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_1e95e0:
    // 0x1e95e0: 0xc0771e8  jal         func_1DC7A0
label_1e95e4:
    if (ctx->pc == 0x1E95E4u) {
        ctx->pc = 0x1E95E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E95E0u;
        // 0x1e95e4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E95E8u;
        goto label_1e95e8;
    }
    ctx->pc = 0x1E95E0u;
    SET_GPR_U32(ctx, 31, 0x1E95E8u);
    ctx->pc = 0x1E95E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E95E0u;
    // 0x1e95e4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1E95E0u, 0x1E95E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E95E8u;
label_1e95e8:
    // 0x1e95e8: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1e95e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_1e95ec:
    // 0x1e95ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e95ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e95f0:
    // 0x1e95f0: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
label_1e95f4:
    if (ctx->pc == 0x1E95F4u) {
        ctx->pc = 0x1E95F8u;
        goto label_1e95f8;
    }
    ctx->pc = 0x1E95F0u;
    {
        const bool branch_taken_0x1e95f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e95f0) {
            ctx->pc = 0x1E9644u;
            goto label_1e9644;
        }
    }
    ctx->pc = 0x1E95F8u;
label_1e95f8:
    // 0x1e95f8: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x1e95f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_1e95fc:
    // 0x1e95fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e95fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1e9600:
    // 0x1e9600: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_1e9604:
    if (ctx->pc == 0x1E9604u) {
        ctx->pc = 0x1E9604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9600u;
        // 0x1e9604: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9608u;
        goto label_1e9608;
    }
    ctx->pc = 0x1E9600u;
    {
        const bool branch_taken_0x1e9600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9600u;
        // 0x1e9604: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9600) {
            ctx->pc = 0x1E9650u;
            goto label_1e9650;
        }
    }
    ctx->pc = 0x1E9608u;
label_1e9608:
    // 0x1e9608: 0x8e53002c  lw          $s3, 0x2C($s2)
    ctx->pc = 0x1e9608u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_1e960c:
    // 0x1e960c: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
label_1e9610:
    if (ctx->pc == 0x1E9610u) {
        ctx->pc = 0x1E9614u;
        goto label_1e9614;
    }
    ctx->pc = 0x1E960Cu;
    {
        const bool branch_taken_0x1e960c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e960c) {
            ctx->pc = 0x1E9640u;
            goto label_1e9640;
        }
    }
    ctx->pc = 0x1E9614u;
label_1e9614:
    // 0x1e9614: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x1e9614u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_1e9618:
    // 0x1e9618: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e9618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e961c:
    // 0x1e961c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1e961cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1e9620:
    // 0x1e9620: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1e9620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1e9624:
    // 0x1e9624: 0xa2620001  sb          $v0, 0x1($s3)
    ctx->pc = 0x1e9624u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2));
label_1e9628:
    // 0x1e9628: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x1e9628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_1e962c:
    // 0x1e962c: 0x40f809  jalr        $v0
label_1e9630:
    if (ctx->pc == 0x1E9630u) {
        ctx->pc = 0x1E9630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E962Cu;
        // 0x1e9630: 0x26450060  addiu       $a1, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9634u;
        goto label_1e9634;
    }
    ctx->pc = 0x1E962Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E9634u);
        ctx->pc = 0x1E9630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E962Cu;
        // 0x1e9630: 0x26450060  addiu       $a1, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E962Cu, 0x1E9634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E9634u;
label_1e9634:
    // 0x1e9634: 0x8e730038  lw          $s3, 0x38($s3)
    ctx->pc = 0x1e9634u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_1e9638:
    // 0x1e9638: 0x1660fff6  bnez        $s3, . + 4 + (-0xA << 2)
label_1e963c:
    if (ctx->pc == 0x1E963Cu) {
        ctx->pc = 0x1E963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9638u;
        // 0x1e963c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9640u;
        goto label_1e9640;
    }
    ctx->pc = 0x1E9638u;
    {
        const bool branch_taken_0x1e9638 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9638u;
        // 0x1e963c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9638) {
            ctx->pc = 0x1E9614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9614;
        }
    }
    ctx->pc = 0x1E9640u;
label_1e9640:
    // 0x1e9640: 0xae510024  sw          $s1, 0x24($s2)
    ctx->pc = 0x1e9640u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 17));
label_1e9644:
    // 0x1e9644: 0xa2400001  sb          $zero, 0x1($s2)
    ctx->pc = 0x1e9644u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
label_1e9648:
    // 0x1e9648: 0x1000000c  b           . + 4 + (0xC << 2)
label_1e964c:
    if (ctx->pc == 0x1E964Cu) {
        ctx->pc = 0x1E964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9648u;
        // 0x1e964c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9650u;
        goto label_1e9650;
    }
    ctx->pc = 0x1E9648u;
    {
        const bool branch_taken_0x1e9648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9648u;
        // 0x1e964c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9648) {
            ctx->pc = 0x1E967Cu;
            goto label_1e967c;
        }
    }
    ctx->pc = 0x1E9650u;
label_1e9650:
    // 0x1e9650: 0x92430048  lbu         $v1, 0x48($s2)
    ctx->pc = 0x1e9650u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 72)));
label_1e9654:
    // 0x1e9654: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1e9654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1e9658:
    // 0x1e9658: 0x2442bc00  addiu       $v0, $v0, -0x4400
    ctx->pc = 0x1e9658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949888));
label_1e965c:
    // 0x1e965c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e965cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e9660:
    // 0x1e9660: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e9660u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1e9664:
    // 0x1e9664: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e9664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1e9668:
    // 0x1e9668: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e9668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1e966c:
    // 0x1e966c: 0x40f809  jalr        $v0
label_1e9670:
    if (ctx->pc == 0x1E9670u) {
        ctx->pc = 0x1E9670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E966Cu;
        // 0x1e9670: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9674u;
        goto label_1e9674;
    }
    ctx->pc = 0x1E966Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E9674u);
        ctx->pc = 0x1E9670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E966Cu;
        // 0x1e9670: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E966Cu, 0x1E9674u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E9674u;
label_1e9674:
    // 0x1e9674: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_1e9678:
    if (ctx->pc == 0x1E9678u) {
        ctx->pc = 0x1E9678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9674u;
        // 0x1e9678: 0x8e53002c  lw          $s3, 0x2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E967Cu;
        goto label_1e967c;
    }
    ctx->pc = 0x1E9674u;
    {
        const bool branch_taken_0x1e9674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9674u;
        // 0x1e9678: 0x8e53002c  lw          $s3, 0x2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9674) {
            ctx->pc = 0x1E960Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e960c;
        }
    }
    ctx->pc = 0x1E967Cu;
label_1e967c:
    // 0x1e967c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e967cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1e9680:
    // 0x1e9680: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e9680u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e9684:
    // 0x1e9684: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e9684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e9688:
    // 0x1e9688: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e9688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e968c:
    // 0x1e968c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e968cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e9690:
    // 0x1e9690: 0x3e00008  jr          $ra
label_1e9694:
    if (ctx->pc == 0x1E9694u) {
        ctx->pc = 0x1E9694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9690u;
        // 0x1e9694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9698u;
        goto label_1e9698;
    }
    ctx->pc = 0x1E9690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9690u;
        // 0x1e9694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9698u;
label_1e9698:
    // 0x1e9698: 0x0  nop
    ctx->pc = 0x1e9698u;
    // NOP
label_1e969c:
    // 0x1e969c: 0x0  nop
    ctx->pc = 0x1e969cu;
    // NOP
label_1e96a0:
    // 0x1e96a0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1e96a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_1e96a4:
    // 0x1e96a4: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1e96a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
label_1e96a8:
    // 0x1e96a8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1e96a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_1e96ac:
    // 0x1e96ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e96acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e96b0:
    // 0x1e96b0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1e96b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_1e96b4:
    // 0x1e96b4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1e96b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_1e96b8:
    // 0x1e96b8: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1e96b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
label_1e96bc:
    // 0x1e96bc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1e96bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_1e96c0:
    // 0x1e96c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e96c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1e96c4:
    // 0x1e96c4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1e96c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_1e96c8:
    // 0x1e96c8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1e96c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e96cc:
    // 0x1e96cc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e96ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_1e96d0:
    // 0x1e96d0: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1e96d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e96d4:
    // 0x1e96d4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e96d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_1e96d8:
    // 0x1e96d8: 0x26d40050  addiu       $s4, $s6, 0x50
    ctx->pc = 0x1e96d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 80));
label_1e96dc:
    // 0x1e96dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e96dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1e96e0:
    // 0x1e96e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e96e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1e96e4:
    // 0x1e96e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e96e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1e96e8:
    // 0x1e96e8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1e96e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_1e96ec:
    // 0x1e96ec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1e96ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_1e96f0:
    // 0x1e96f0: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e96f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e96f4:
    // 0x1e96f4: 0xc484000c  lwc1        $f4, 0xC($a0)
    ctx->pc = 0x1e96f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_1e96f8:
    // 0x1e96f8: 0xc4830010  lwc1        $f3, 0x10($a0)
    ctx->pc = 0x1e96f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1e96fc:
    // 0x1e96fc: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x1e96fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1e9700:
    // 0x1e9700: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1e9700u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_1e9704:
    // 0x1e9704: 0xe7a100b0  swc1        $f1, 0xB0($sp)
    ctx->pc = 0x1e9704u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_1e9708:
    // 0x1e9708: 0xc4810050  lwc1        $f1, 0x50($a0)
    ctx->pc = 0x1e9708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e970c:
    // 0x1e970c: 0xe7a400b4  swc1        $f4, 0xB4($sp)
    ctx->pc = 0x1e970cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
label_1e9710:
    // 0x1e9710: 0xe7a300b8  swc1        $f3, 0xB8($sp)
    ctx->pc = 0x1e9710u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
label_1e9714:
    // 0x1e9714: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e9714u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1e9718:
    // 0x1e9718: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x1e9718u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e971c:
    // 0x1e971c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1e9720:
    if (ctx->pc == 0x1E9720u) {
        ctx->pc = 0x1E9720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E971Cu;
        // 0x1e9720: 0xe7a200bc  swc1        $f2, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9724u;
        goto label_1e9724;
    }
    ctx->pc = 0x1E971Cu;
    {
        const bool branch_taken_0x1e971c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E9720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E971Cu;
        // 0x1e9720: 0xe7a200bc  swc1        $f2, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e971c) {
            ctx->pc = 0x1E972Cu;
            goto label_1e972c;
        }
    }
    ctx->pc = 0x1E9724u;
label_1e9724:
    // 0x1e9724: 0x10000008  b           . + 4 + (0x8 << 2)
label_1e9728:
    if (ctx->pc == 0x1E9728u) {
        ctx->pc = 0x1E972Cu;
        goto label_1e972c;
    }
    ctx->pc = 0x1E9724u;
    {
        const bool branch_taken_0x1e9724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9724) {
            ctx->pc = 0x1E9748u;
            goto label_1e9748;
        }
    }
    ctx->pc = 0x1E972Cu;
label_1e972c:
    // 0x1e972c: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x1e972cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_1e9730:
    // 0x1e9730: 0x0  nop
    ctx->pc = 0x1e9730u;
    // NOP
label_1e9734:
    // 0x1e9734: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x1e9734u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e9738:
    // 0x1e9738: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
label_1e973c:
    if (ctx->pc == 0x1E973Cu) {
        ctx->pc = 0x1E973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9738u;
        // 0x1e973c: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9740u;
        goto label_1e9740;
    }
    ctx->pc = 0x1E9738u;
    {
        const bool branch_taken_0x1e9738 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e9738) {
            ctx->pc = 0x1E973Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9738u;
            // 0x1e973c: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E9748u;
            goto label_1e9748;
        }
    }
    ctx->pc = 0x1E9740u;
label_1e9740:
    // 0x1e9740: 0x10000001  b           . + 4 + (0x1 << 2)
label_1e9744:
    if (ctx->pc == 0x1E9744u) {
        ctx->pc = 0x1E9748u;
        goto label_1e9748;
    }
    ctx->pc = 0x1E9740u;
    {
        const bool branch_taken_0x1e9740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9740) {
            ctx->pc = 0x1E9748u;
            goto label_1e9748;
        }
    }
    ctx->pc = 0x1E9748u;
label_1e9748:
    // 0x1e9748: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e9748u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e974c:
    // 0x1e974c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e974cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e9750:
    // 0x1e9750: 0xa282000d  sb          $v0, 0xD($s4)
    ctx->pc = 0x1e9750u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 13), (uint8_t)GPR_U32(ctx, 2));
label_1e9754:
    // 0x1e9754: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x1e9754u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e9758:
    // 0x1e9758: 0xa282000e  sb          $v0, 0xE($s4)
    ctx->pc = 0x1e9758u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 2));
label_1e975c:
    // 0x1e975c: 0x4501011e  bc1t        . + 4 + (0x11E << 2)
label_1e9760:
    if (ctx->pc == 0x1E9760u) {
        ctx->pc = 0x1E9760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E975Cu;
        // 0x1e9760: 0xa282000f  sb          $v0, 0xF($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9764u;
        goto label_1e9764;
    }
    ctx->pc = 0x1E975Cu;
    {
        const bool branch_taken_0x1e975c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E9760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E975Cu;
        // 0x1e9760: 0xa282000f  sb          $v0, 0xF($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e975c) {
            ctx->pc = 0x1E9BD8u;
            goto label_1e9bd8;
        }
    }
    ctx->pc = 0x1E9764u;
label_1e9764:
    // 0x1e9764: 0xa280000c  sb          $zero, 0xC($s4)
    ctx->pc = 0x1e9764u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 0));
label_1e9768:
    // 0x1e9768: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e9768u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e976c:
    // 0x1e976c: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x1e976cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_1e9770:
    // 0x1e9770: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x1e9770u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
label_1e9774:
    // 0x1e9774: 0x5440011a  bnel        $v0, $zero, . + 4 + (0x11A << 2)
label_1e9778:
    if (ctx->pc == 0x1E9778u) {
        ctx->pc = 0x1E9778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9774u;
        // 0x1e9778: 0x9282000c  lbu         $v0, 0xC($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E977Cu;
        goto label_1e977c;
    }
    ctx->pc = 0x1E9774u;
    {
        const bool branch_taken_0x1e9774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9774) {
            ctx->pc = 0x1E9778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9774u;
            // 0x1e9778: 0x9282000c  lbu         $v0, 0xC($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E9BE0u;
            goto label_1e9be0;
        }
    }
    ctx->pc = 0x1E977Cu;
label_1e977c:
    // 0x1e977c: 0x0  nop
    ctx->pc = 0x1e977cu;
    // NOP
label_1e9780:
    // 0x1e9780: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e9780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1e9784:
    // 0x1e9784: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x1e9784u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_1e9788:
    // 0x1e9788: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_1e978c:
    if (ctx->pc == 0x1E978Cu) {
        ctx->pc = 0x1E9790u;
        goto label_1e9790;
    }
    ctx->pc = 0x1E9788u;
    {
        const bool branch_taken_0x1e9788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9788) {
            ctx->pc = 0x1E976Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e976c;
        }
    }
    ctx->pc = 0x1E9790u;
label_1e9790:
    // 0x1e9790: 0xc6e20000  lwc1        $f2, 0x0($s7)
    ctx->pc = 0x1e9790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1e9794:
    // 0x1e9794: 0x3c094080  lui         $t1, 0x4080
    ctx->pc = 0x1e9794u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16512 << 16));
label_1e9798:
    // 0x1e9798: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x1e9798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e979c:
    // 0x1e979c: 0x27b00104  addiu       $s0, $sp, 0x104
    ctx->pc = 0x1e979cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_1e97a0:
    // 0x1e97a0: 0xc7b400b4  lwc1        $f20, 0xB4($sp)
    ctx->pc = 0x1e97a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1e97a4:
    // 0x1e97a4: 0x27b20108  addiu       $s2, $sp, 0x108
    ctx->pc = 0x1e97a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
label_1e97a8:
    // 0x1e97a8: 0x27b1010c  addiu       $s1, $sp, 0x10C
    ctx->pc = 0x1e97a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_1e97ac:
    // 0x1e97ac: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x1e97acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_1e97b0:
    // 0x1e97b0: 0x44890800  mtc1        $t1, $f1
    ctx->pc = 0x1e97b0u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1e97b4:
    // 0x1e97b4: 0x3c084100  lui         $t0, 0x4100
    ctx->pc = 0x1e97b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16640 << 16));
label_1e97b8:
    // 0x1e97b8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e97b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1e97bc:
    // 0x1e97bc: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1e97bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_1e97c0:
    // 0x1e97c0: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x1e97c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_1e97c4:
    // 0x1e97c4: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1e97c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_1e97c8:
    // 0x1e97c8: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1e97c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_1e97cc:
    // 0x1e97cc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1e97ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e97d0:
    // 0x1e97d0: 0x26de0018  addiu       $fp, $s6, 0x18
    ctx->pc = 0x1e97d0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
label_1e97d4:
    // 0x1e97d4: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x1e97d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
label_1e97d8:
    // 0x1e97d8: 0xc6e00004  lwc1        $f0, 0x4($s7)
    ctx->pc = 0x1e97d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e97dc:
    // 0x1e97dc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1e97dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
label_1e97e0:
    // 0x1e97e0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1e97e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_1e97e4:
    // 0x1e97e4: 0xc6e00008  lwc1        $f0, 0x8($s7)
    ctx->pc = 0x1e97e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e97e8:
    // 0x1e97e8: 0xac690000  sw          $t1, 0x0($v1)
    ctx->pc = 0x1e97e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
label_1e97ec:
    // 0x1e97ec: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1e97ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_1e97f0:
    // 0x1e97f0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1e97f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_1e97f4:
    // 0x1e97f4: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x1e97f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_1e97f8:
    // 0x1e97f8: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x1e97f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
label_1e97fc:
    // 0x1e97fc: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1e97fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9800:
    // 0x1e9800: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1e9800u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_1e9804:
    // 0x1e9804: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e9804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1e9808:
    // 0x1e9808: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1e9808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e980c:
    // 0x1e980c: 0x27a30124  addiu       $v1, $sp, 0x124
    ctx->pc = 0x1e980cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
label_1e9810:
    // 0x1e9810: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x1e9810u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
label_1e9814:
    // 0x1e9814: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x1e9814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_1e9818:
    // 0x1e9818: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e9818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1e981c:
    // 0x1e981c: 0x27a30114  addiu       $v1, $sp, 0x114
    ctx->pc = 0x1e981cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
label_1e9820:
    // 0x1e9820: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1e9820u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1e9824:
    // 0x1e9824: 0x27a30144  addiu       $v1, $sp, 0x144
    ctx->pc = 0x1e9824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
label_1e9828:
    // 0x1e9828: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1e9828u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1e982c:
    // 0x1e982c: 0x27a30134  addiu       $v1, $sp, 0x134
    ctx->pc = 0x1e982cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
label_1e9830:
    // 0x1e9830: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1e9830u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1e9834:
    // 0x1e9834: 0xc6c00018  lwc1        $f0, 0x18($s6)
    ctx->pc = 0x1e9834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9838:
    // 0x1e9838: 0x27a30148  addiu       $v1, $sp, 0x148
    ctx->pc = 0x1e9838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
label_1e983c:
    // 0x1e983c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e983cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1e9840:
    // 0x1e9840: 0x27a3014c  addiu       $v1, $sp, 0x14C
    ctx->pc = 0x1e9840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
label_1e9844:
    // 0x1e9844: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e9844u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1e9848:
    // 0x1e9848: 0x27a30138  addiu       $v1, $sp, 0x138
    ctx->pc = 0x1e9848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
label_1e984c:
    // 0x1e984c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e984cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1e9850:
    // 0x1e9850: 0x27a3013c  addiu       $v1, $sp, 0x13C
    ctx->pc = 0x1e9850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
label_1e9854:
    // 0x1e9854: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e9854u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1e9858:
    // 0x1e9858: 0x27a30128  addiu       $v1, $sp, 0x128
    ctx->pc = 0x1e9858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
label_1e985c:
    // 0x1e985c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e985cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1e9860:
    // 0x1e9860: 0x27a3012c  addiu       $v1, $sp, 0x12C
    ctx->pc = 0x1e9860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
label_1e9864:
    // 0x1e9864: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e9864u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1e9868:
    // 0x1e9868: 0x27a3011c  addiu       $v1, $sp, 0x11C
    ctx->pc = 0x1e9868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
label_1e986c:
    // 0x1e986c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e986cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1e9870:
    // 0x1e9870: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x1e9870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
label_1e9874:
    // 0x1e9874: 0xc078954  jal         func_1E2550
label_1e9878:
    if (ctx->pc == 0x1E9878u) {
        ctx->pc = 0x1E9878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9874u;
        // 0x1e9878: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E987Cu;
        goto label_1e987c;
    }
    ctx->pc = 0x1E9874u;
    SET_GPR_U32(ctx, 31, 0x1E987Cu);
    ctx->pc = 0x1E9878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9874u;
    // 0x1e9878: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2550u, 0x1E9874u, 0x1E987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E987Cu;
label_1e987c:
    // 0x1e987c: 0x27b50110  addiu       $s5, $sp, 0x110
    ctx->pc = 0x1e987cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_1e9880:
    // 0x1e9880: 0x27b300c0  addiu       $s3, $sp, 0xC0
    ctx->pc = 0x1e9880u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_1e9884:
    // 0x1e9884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9888:
    // 0x1e9888: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1e9888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e988c:
    // 0x1e988c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1e988cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e9890:
    // 0x1e9890: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e9890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e9894:
    // 0x1e9894: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x1e9894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9898:
    // 0x1e9898: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1e9898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1e989c:
    // 0x1e989c: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1e989cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e98a0:
    // 0x1e98a0: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x1e98a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
label_1e98a4:
    // 0x1e98a4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e98a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e98a8:
    // 0x1e98a8: 0xe4c00050  swc1        $f0, 0x50($a2)
    ctx->pc = 0x1e98a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 80), bits); }
label_1e98ac:
    // 0x1e98ac: 0xe4c00010  swc1        $f0, 0x10($a2)
    ctx->pc = 0x1e98acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 16), bits); }
label_1e98b0:
    // 0x1e98b0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1e98b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1e98b4:
    // 0x1e98b4: 0xacc300d0  sw          $v1, 0xD0($a2)
    ctx->pc = 0x1e98b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 208), GPR_U32(ctx, 3));
label_1e98b8:
    // 0x1e98b8: 0xacc30090  sw          $v1, 0x90($a2)
    ctx->pc = 0x1e98b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 144), GPR_U32(ctx, 3));
label_1e98bc:
    // 0x1e98bc: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1e98bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e98c0:
    // 0x1e98c0: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x1e98c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e98c4:
    // 0x1e98c4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e98c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e98c8:
    // 0x1e98c8: 0xe4c00058  swc1        $f0, 0x58($a2)
    ctx->pc = 0x1e98c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 88), bits); }
label_1e98cc:
    // 0x1e98cc: 0xe4c00018  swc1        $f0, 0x18($a2)
    ctx->pc = 0x1e98ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 24), bits); }
label_1e98d0:
    // 0x1e98d0: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1e98d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_1e98d4:
    // 0x1e98d4: 0xacc300d8  sw          $v1, 0xD8($a2)
    ctx->pc = 0x1e98d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 216), GPR_U32(ctx, 3));
label_1e98d8:
    // 0x1e98d8: 0xacc30098  sw          $v1, 0x98($a2)
    ctx->pc = 0x1e98d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 152), GPR_U32(ctx, 3));
label_1e98dc:
    // 0x1e98dc: 0xc4e0000c  lwc1        $f0, 0xC($a3)
    ctx->pc = 0x1e98dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e98e0:
    // 0x1e98e0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1e98e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e98e4:
    // 0x1e98e4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1e98e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_1e98e8:
    // 0x1e98e8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e98e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e98ec:
    // 0x1e98ec: 0xe4c0005c  swc1        $f0, 0x5C($a2)
    ctx->pc = 0x1e98ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 92), bits); }
label_1e98f0:
    // 0x1e98f0: 0xe4c0001c  swc1        $f0, 0x1C($a2)
    ctx->pc = 0x1e98f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 28), bits); }
label_1e98f4:
    // 0x1e98f4: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x1e98f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_1e98f8:
    // 0x1e98f8: 0xacc300dc  sw          $v1, 0xDC($a2)
    ctx->pc = 0x1e98f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 220), GPR_U32(ctx, 3));
label_1e98fc:
    // 0x1e98fc: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1e98fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_1e9900:
    // 0x1e9900: 0xacc3009c  sw          $v1, 0x9C($a2)
    ctx->pc = 0x1e9900u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 156), GPR_U32(ctx, 3));
label_1e9904:
    // 0x1e9904: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_1e9908:
    if (ctx->pc == 0x1E9908u) {
        ctx->pc = 0x1E9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9904u;
        // 0x1e9908: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E990Cu;
        goto label_1e990c;
    }
    ctx->pc = 0x1E9904u;
    {
        const bool branch_taken_0x1e9904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9904u;
        // 0x1e9908: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9904) {
            ctx->pc = 0x1E9894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9894;
        }
    }
    ctx->pc = 0x1E990Cu;
label_1e990c:
    // 0x1e990c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e990cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9910:
    // 0x1e9910: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1e9910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e9914:
    // 0x1e9914: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e9914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e9918:
    // 0x1e9918: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x1e9918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e991c:
    // 0x1e991c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1e991cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1e9920:
    // 0x1e9920: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1e9920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9924:
    // 0x1e9924: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x1e9924u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
label_1e9928:
    // 0x1e9928: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x1e9928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_1e992c:
    // 0x1e992c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e992cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9930:
    // 0x1e9930: 0xe6800044  swc1        $f0, 0x44($s4)
    ctx->pc = 0x1e9930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 68), bits); }
label_1e9934:
    // 0x1e9934: 0xe6800034  swc1        $f0, 0x34($s4)
    ctx->pc = 0x1e9934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 52), bits); }
label_1e9938:
    // 0x1e9938: 0xe6800024  swc1        $f0, 0x24($s4)
    ctx->pc = 0x1e9938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 36), bits); }
label_1e993c:
    // 0x1e993c: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1e993cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
label_1e9940:
    // 0x1e9940: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1e9940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1e9944:
    // 0x1e9944: 0xae8300c4  sw          $v1, 0xC4($s4)
    ctx->pc = 0x1e9944u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 196), GPR_U32(ctx, 3));
label_1e9948:
    // 0x1e9948: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1e9948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_1e994c:
    // 0x1e994c: 0xae8300b4  sw          $v1, 0xB4($s4)
    ctx->pc = 0x1e994cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 180), GPR_U32(ctx, 3));
label_1e9950:
    // 0x1e9950: 0xae8300a4  sw          $v1, 0xA4($s4)
    ctx->pc = 0x1e9950u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 164), GPR_U32(ctx, 3));
label_1e9954:
    // 0x1e9954: 0xae830094  sw          $v1, 0x94($s4)
    ctx->pc = 0x1e9954u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 148), GPR_U32(ctx, 3));
label_1e9958:
    // 0x1e9958: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_1e995c:
    if (ctx->pc == 0x1E995Cu) {
        ctx->pc = 0x1E995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9958u;
        // 0x1e995c: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9960u;
        goto label_1e9960;
    }
    ctx->pc = 0x1E9958u;
    {
        const bool branch_taken_0x1e9958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9958u;
        // 0x1e995c: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9958) {
            ctx->pc = 0x1E9918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9918;
        }
    }
    ctx->pc = 0x1E9960u;
label_1e9960:
    // 0x1e9960: 0xc6c00160  lwc1        $f0, 0x160($s6)
    ctx->pc = 0x1e9960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9964:
    // 0x1e9964: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1e9964u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e9968:
    // 0x1e9968: 0x450100a1  bc1t        . + 4 + (0xA1 << 2)
label_1e996c:
    if (ctx->pc == 0x1E996Cu) {
        ctx->pc = 0x1E996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9968u;
        // 0x1e996c: 0x26d40160  addiu       $s4, $s6, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9970u;
        goto label_1e9970;
    }
    ctx->pc = 0x1E9968u;
    {
        const bool branch_taken_0x1e9968 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9968u;
        // 0x1e996c: 0x26d40160  addiu       $s4, $s6, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9968) {
            ctx->pc = 0x1E9BF0u;
            goto label_1e9bf0;
        }
    }
    ctx->pc = 0x1E9970u;
label_1e9970:
    // 0x1e9970: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x1e9970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1e9974:
    // 0x1e9974: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1e9974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
label_1e9978:
    // 0x1e9978: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e9978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e997c:
    // 0x1e997c: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1e997cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
label_1e9980:
    // 0x1e9980: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e9980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1e9984:
    // 0x1e9984: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e9984u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1e9988:
    // 0x1e9988: 0x0  nop
    ctx->pc = 0x1e9988u;
    // NOP
label_1e998c:
    // 0x1e998c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1e998cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_1e9990:
    // 0x1e9990: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1e9990u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e9994:
    // 0x1e9994: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1e9998:
    if (ctx->pc == 0x1E9998u) {
        ctx->pc = 0x1E999Cu;
        goto label_1e999c;
    }
    ctx->pc = 0x1E9994u;
    {
        const bool branch_taken_0x1e9994 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e9994) {
            ctx->pc = 0x1E99A4u;
            goto label_1e99a4;
        }
    }
    ctx->pc = 0x1E999Cu;
label_1e999c:
    // 0x1e999c: 0x10000008  b           . + 4 + (0x8 << 2)
label_1e99a0:
    if (ctx->pc == 0x1E99A0u) {
        ctx->pc = 0x1E99A4u;
        goto label_1e99a4;
    }
    ctx->pc = 0x1E999Cu;
    {
        const bool branch_taken_0x1e999c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e999c) {
            ctx->pc = 0x1E99C0u;
            goto label_1e99c0;
        }
    }
    ctx->pc = 0x1E99A4u;
label_1e99a4:
    // 0x1e99a4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1e99a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1e99a8:
    // 0x1e99a8: 0x0  nop
    ctx->pc = 0x1e99a8u;
    // NOP
label_1e99ac:
    // 0x1e99ac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e99acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e99b0:
    // 0x1e99b0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
label_1e99b4:
    if (ctx->pc == 0x1E99B4u) {
        ctx->pc = 0x1E99B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E99B0u;
        // 0x1e99b4: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E99B8u;
        goto label_1e99b8;
    }
    ctx->pc = 0x1E99B0u;
    {
        const bool branch_taken_0x1e99b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e99b0) {
            ctx->pc = 0x1E99B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E99B0u;
            // 0x1e99b4: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E99C0u;
            goto label_1e99c0;
        }
    }
    ctx->pc = 0x1E99B8u;
label_1e99b8:
    // 0x1e99b8: 0x10000001  b           . + 4 + (0x1 << 2)
label_1e99bc:
    if (ctx->pc == 0x1E99BCu) {
        ctx->pc = 0x1E99C0u;
        goto label_1e99c0;
    }
    ctx->pc = 0x1E99B8u;
    {
        const bool branch_taken_0x1e99b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e99b8) {
            ctx->pc = 0x1E99C0u;
            goto label_1e99c0;
        }
    }
    ctx->pc = 0x1E99C0u;
label_1e99c0:
    // 0x1e99c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e99c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e99c4:
    // 0x1e99c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e99c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e99c8:
    // 0x1e99c8: 0xa282000d  sb          $v0, 0xD($s4)
    ctx->pc = 0x1e99c8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 13), (uint8_t)GPR_U32(ctx, 2));
label_1e99cc:
    // 0x1e99cc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1e99ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e99d0:
    // 0x1e99d0: 0xa282000e  sb          $v0, 0xE($s4)
    ctx->pc = 0x1e99d0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 2));
label_1e99d4:
    // 0x1e99d4: 0x45010088  bc1t        . + 4 + (0x88 << 2)
label_1e99d8:
    if (ctx->pc == 0x1E99D8u) {
        ctx->pc = 0x1E99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E99D4u;
        // 0x1e99d8: 0xa282000f  sb          $v0, 0xF($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E99DCu;
        goto label_1e99dc;
    }
    ctx->pc = 0x1E99D4u;
    {
        const bool branch_taken_0x1e99d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E99D4u;
        // 0x1e99d8: 0xa282000f  sb          $v0, 0xF($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e99d4) {
            ctx->pc = 0x1E9BF8u;
            goto label_1e9bf8;
        }
    }
    ctx->pc = 0x1E99DCu;
label_1e99dc:
    // 0x1e99dc: 0xa280000c  sb          $zero, 0xC($s4)
    ctx->pc = 0x1e99dcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 0));
label_1e99e0:
    // 0x1e99e0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e99e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e99e4:
    // 0x1e99e4: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x1e99e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_1e99e8:
    // 0x1e99e8: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x1e99e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
label_1e99ec:
    // 0x1e99ec: 0x54400084  bnel        $v0, $zero, . + 4 + (0x84 << 2)
label_1e99f0:
    if (ctx->pc == 0x1E99F0u) {
        ctx->pc = 0x1E99F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E99ECu;
        // 0x1e99f0: 0x9282000c  lbu         $v0, 0xC($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E99F4u;
        goto label_1e99f4;
    }
    ctx->pc = 0x1E99ECu;
    {
        const bool branch_taken_0x1e99ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e99ec) {
            ctx->pc = 0x1E99F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E99ECu;
            // 0x1e99f0: 0x9282000c  lbu         $v0, 0xC($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E9C00u;
            goto label_1e9c00;
        }
    }
    ctx->pc = 0x1E99F4u;
label_1e99f4:
    // 0x1e99f4: 0x0  nop
    ctx->pc = 0x1e99f4u;
    // NOP
label_1e99f8:
    // 0x1e99f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e99f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1e99fc:
    // 0x1e99fc: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x1e99fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_1e9a00:
    // 0x1e9a00: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_1e9a04:
    if (ctx->pc == 0x1E9A04u) {
        ctx->pc = 0x1E9A08u;
        goto label_1e9a08;
    }
    ctx->pc = 0x1E9A00u;
    {
        const bool branch_taken_0x1e9a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9a00) {
            ctx->pc = 0x1E99E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e99e4;
        }
    }
    ctx->pc = 0x1E9A08u;
label_1e9a08:
    // 0x1e9a08: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x1e9a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9a0c:
    // 0x1e9a0c: 0x3c094080  lui         $t1, 0x4080
    ctx->pc = 0x1e9a0cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16512 << 16));
label_1e9a10:
    // 0x1e9a10: 0xc6e30000  lwc1        $f3, 0x0($s7)
    ctx->pc = 0x1e9a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1e9a14:
    // 0x1e9a14: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x1e9a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_1e9a18:
    // 0x1e9a18: 0xc6840000  lwc1        $f4, 0x0($s4)
    ctx->pc = 0x1e9a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_1e9a1c:
    // 0x1e9a1c: 0x3c084100  lui         $t0, 0x4100
    ctx->pc = 0x1e9a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16640 << 16));
label_1e9a20:
    // 0x1e9a20: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x1e9a20u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1e9a24:
    // 0x1e9a24: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e9a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1e9a28:
    // 0x1e9a28: 0xc6c5004c  lwc1        $f5, 0x4C($s6)
    ctx->pc = 0x1e9a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_1e9a2c:
    // 0x1e9a2c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1e9a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_1e9a30:
    // 0x1e9a30: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e9a30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e9a34:
    // 0x1e9a34: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x1e9a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_1e9a38:
    // 0x1e9a38: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1e9a38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_1e9a3c:
    // 0x1e9a3c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1e9a3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e9a40:
    // 0x1e9a40: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x1e9a40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
label_1e9a44:
    // 0x1e9a44: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1e9a44u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_1e9a48:
    // 0x1e9a48: 0x4604a901  sub.s       $f4, $f21, $f4
    ctx->pc = 0x1e9a48u;
    ctx->f[4] = FPU_SUB_S(ctx->f[21], ctx->f[4]);
label_1e9a4c:
    // 0x1e9a4c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1e9a4cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
label_1e9a50:
    // 0x1e9a50: 0x4604281c  madd.s      $f0, $f5, $f4
    ctx->pc = 0x1e9a50u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
label_1e9a54:
    // 0x1e9a54: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x1e9a54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
label_1e9a58:
    // 0x1e9a58: 0xc6e00004  lwc1        $f0, 0x4($s7)
    ctx->pc = 0x1e9a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9a5c:
    // 0x1e9a5c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1e9a5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
label_1e9a60:
    // 0x1e9a60: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1e9a60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_1e9a64:
    // 0x1e9a64: 0xc6e00008  lwc1        $f0, 0x8($s7)
    ctx->pc = 0x1e9a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9a68:
    // 0x1e9a68: 0xac690000  sw          $t1, 0x0($v1)
    ctx->pc = 0x1e9a68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
label_1e9a6c:
    // 0x1e9a6c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1e9a6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_1e9a70:
    // 0x1e9a70: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1e9a70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_1e9a74:
    // 0x1e9a74: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x1e9a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_1e9a78:
    // 0x1e9a78: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x1e9a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
label_1e9a7c:
    // 0x1e9a7c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1e9a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9a80:
    // 0x1e9a80: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1e9a80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_1e9a84:
    // 0x1e9a84: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e9a84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1e9a88:
    // 0x1e9a88: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1e9a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9a8c:
    // 0x1e9a8c: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x1e9a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_1e9a90:
    // 0x1e9a90: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e9a90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1e9a94:
    // 0x1e9a94: 0x27a30124  addiu       $v1, $sp, 0x124
    ctx->pc = 0x1e9a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
label_1e9a98:
    // 0x1e9a98: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x1e9a98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
label_1e9a9c:
    // 0x1e9a9c: 0x27a30114  addiu       $v1, $sp, 0x114
    ctx->pc = 0x1e9a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
label_1e9aa0:
    // 0x1e9aa0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1e9aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1e9aa4:
    // 0x1e9aa4: 0x27a30144  addiu       $v1, $sp, 0x144
    ctx->pc = 0x1e9aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
label_1e9aa8:
    // 0x1e9aa8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1e9aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1e9aac:
    // 0x1e9aac: 0x27a30134  addiu       $v1, $sp, 0x134
    ctx->pc = 0x1e9aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
label_1e9ab0:
    // 0x1e9ab0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1e9ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1e9ab4:
    // 0x1e9ab4: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x1e9ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9ab8:
    // 0x1e9ab8: 0x27a30148  addiu       $v1, $sp, 0x148
    ctx->pc = 0x1e9ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
label_1e9abc:
    // 0x1e9abc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e9abcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1e9ac0:
    // 0x1e9ac0: 0x27a3014c  addiu       $v1, $sp, 0x14C
    ctx->pc = 0x1e9ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
label_1e9ac4:
    // 0x1e9ac4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e9ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1e9ac8:
    // 0x1e9ac8: 0x27a30138  addiu       $v1, $sp, 0x138
    ctx->pc = 0x1e9ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
label_1e9acc:
    // 0x1e9acc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e9accu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1e9ad0:
    // 0x1e9ad0: 0x27a3013c  addiu       $v1, $sp, 0x13C
    ctx->pc = 0x1e9ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
label_1e9ad4:
    // 0x1e9ad4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e9ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1e9ad8:
    // 0x1e9ad8: 0x27a30128  addiu       $v1, $sp, 0x128
    ctx->pc = 0x1e9ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
label_1e9adc:
    // 0x1e9adc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e9adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1e9ae0:
    // 0x1e9ae0: 0x27a3012c  addiu       $v1, $sp, 0x12C
    ctx->pc = 0x1e9ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
label_1e9ae4:
    // 0x1e9ae4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e9ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1e9ae8:
    // 0x1e9ae8: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x1e9ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
label_1e9aec:
    // 0x1e9aec: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e9aecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1e9af0:
    // 0x1e9af0: 0x27a3011c  addiu       $v1, $sp, 0x11C
    ctx->pc = 0x1e9af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
label_1e9af4:
    // 0x1e9af4: 0xc078954  jal         func_1E2550
label_1e9af8:
    if (ctx->pc == 0x1E9AF8u) {
        ctx->pc = 0x1E9AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9AF4u;
        // 0x1e9af8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9AFCu;
        goto label_1e9afc;
    }
    ctx->pc = 0x1E9AF4u;
    SET_GPR_U32(ctx, 31, 0x1E9AFCu);
    ctx->pc = 0x1E9AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9AF4u;
    // 0x1e9af8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2550u, 0x1E9AF4u, 0x1E9AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9AFCu;
label_1e9afc:
    // 0x1e9afc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e9afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9b00:
    // 0x1e9b00: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1e9b00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e9b04:
    // 0x1e9b04: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1e9b04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e9b08:
    // 0x1e9b08: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1e9b08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e9b0c:
    // 0x1e9b0c: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x1e9b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9b10:
    // 0x1e9b10: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e9b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1e9b14:
    // 0x1e9b14: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x1e9b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9b18:
    // 0x1e9b18: 0x28a30004  slti        $v1, $a1, 0x4
    ctx->pc = 0x1e9b18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
label_1e9b1c:
    // 0x1e9b1c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e9b1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9b20:
    // 0x1e9b20: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x1e9b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
label_1e9b24:
    // 0x1e9b24: 0xe4e00010  swc1        $f0, 0x10($a3)
    ctx->pc = 0x1e9b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 16), bits); }
label_1e9b28:
    // 0x1e9b28: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1e9b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1e9b2c:
    // 0x1e9b2c: 0xace400d0  sw          $a0, 0xD0($a3)
    ctx->pc = 0x1e9b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 208), GPR_U32(ctx, 4));
label_1e9b30:
    // 0x1e9b30: 0xace40090  sw          $a0, 0x90($a3)
    ctx->pc = 0x1e9b30u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 144), GPR_U32(ctx, 4));
label_1e9b34:
    // 0x1e9b34: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1e9b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9b38:
    // 0x1e9b38: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x1e9b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9b3c:
    // 0x1e9b3c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e9b3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9b40:
    // 0x1e9b40: 0xe4e00058  swc1        $f0, 0x58($a3)
    ctx->pc = 0x1e9b40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 88), bits); }
label_1e9b44:
    // 0x1e9b44: 0xe4e00018  swc1        $f0, 0x18($a3)
    ctx->pc = 0x1e9b44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 24), bits); }
label_1e9b48:
    // 0x1e9b48: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x1e9b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_1e9b4c:
    // 0x1e9b4c: 0xace400d8  sw          $a0, 0xD8($a3)
    ctx->pc = 0x1e9b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 216), GPR_U32(ctx, 4));
label_1e9b50:
    // 0x1e9b50: 0xace40098  sw          $a0, 0x98($a3)
    ctx->pc = 0x1e9b50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 152), GPR_U32(ctx, 4));
label_1e9b54:
    // 0x1e9b54: 0xc500000c  lwc1        $f0, 0xC($t0)
    ctx->pc = 0x1e9b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9b58:
    // 0x1e9b58: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1e9b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9b5c:
    // 0x1e9b5c: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1e9b5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
label_1e9b60:
    // 0x1e9b60: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e9b60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9b64:
    // 0x1e9b64: 0xe4e0005c  swc1        $f0, 0x5C($a3)
    ctx->pc = 0x1e9b64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 92), bits); }
label_1e9b68:
    // 0x1e9b68: 0xe4e0001c  swc1        $f0, 0x1C($a3)
    ctx->pc = 0x1e9b68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 28), bits); }
label_1e9b6c:
    // 0x1e9b6c: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x1e9b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_1e9b70:
    // 0x1e9b70: 0xace400dc  sw          $a0, 0xDC($a3)
    ctx->pc = 0x1e9b70u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 220), GPR_U32(ctx, 4));
label_1e9b74:
    // 0x1e9b74: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x1e9b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_1e9b78:
    // 0x1e9b78: 0xace4009c  sw          $a0, 0x9C($a3)
    ctx->pc = 0x1e9b78u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 156), GPR_U32(ctx, 4));
label_1e9b7c:
    // 0x1e9b7c: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
label_1e9b80:
    if (ctx->pc == 0x1E9B80u) {
        ctx->pc = 0x1E9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9B7Cu;
        // 0x1e9b80: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9B84u;
        goto label_1e9b84;
    }
    ctx->pc = 0x1E9B7Cu;
    {
        const bool branch_taken_0x1e9b7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9B7Cu;
        // 0x1e9b80: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9b7c) {
            ctx->pc = 0x1E9B0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9b0c;
        }
    }
    ctx->pc = 0x1E9B84u;
label_1e9b84:
    // 0x1e9b84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e9b84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9b88:
    // 0x1e9b88: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x1e9b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9b8c:
    // 0x1e9b8c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e9b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1e9b90:
    // 0x1e9b90: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1e9b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9b94:
    // 0x1e9b94: 0x28a30002  slti        $v1, $a1, 0x2
    ctx->pc = 0x1e9b94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_1e9b98:
    // 0x1e9b98: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x1e9b98u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
label_1e9b9c:
    // 0x1e9b9c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e9b9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9ba0:
    // 0x1e9ba0: 0xe6800044  swc1        $f0, 0x44($s4)
    ctx->pc = 0x1e9ba0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 68), bits); }
label_1e9ba4:
    // 0x1e9ba4: 0xe6800034  swc1        $f0, 0x34($s4)
    ctx->pc = 0x1e9ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 52), bits); }
label_1e9ba8:
    // 0x1e9ba8: 0xe6800024  swc1        $f0, 0x24($s4)
    ctx->pc = 0x1e9ba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 36), bits); }
label_1e9bac:
    // 0x1e9bac: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1e9bacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
label_1e9bb0:
    // 0x1e9bb0: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1e9bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1e9bb4:
    // 0x1e9bb4: 0xae8400c4  sw          $a0, 0xC4($s4)
    ctx->pc = 0x1e9bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 196), GPR_U32(ctx, 4));
label_1e9bb8:
    // 0x1e9bb8: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1e9bb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_1e9bbc:
    // 0x1e9bbc: 0xae8400b4  sw          $a0, 0xB4($s4)
    ctx->pc = 0x1e9bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 180), GPR_U32(ctx, 4));
label_1e9bc0:
    // 0x1e9bc0: 0xae8400a4  sw          $a0, 0xA4($s4)
    ctx->pc = 0x1e9bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 164), GPR_U32(ctx, 4));
label_1e9bc4:
    // 0x1e9bc4: 0xae840094  sw          $a0, 0x94($s4)
    ctx->pc = 0x1e9bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 148), GPR_U32(ctx, 4));
label_1e9bc8:
    // 0x1e9bc8: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
label_1e9bcc:
    if (ctx->pc == 0x1E9BCCu) {
        ctx->pc = 0x1E9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BC8u;
        // 0x1e9bcc: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9BD0u;
        goto label_1e9bd0;
    }
    ctx->pc = 0x1E9BC8u;
    {
        const bool branch_taken_0x1e9bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BC8u;
        // 0x1e9bcc: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9bc8) {
            ctx->pc = 0x1E9B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9b88;
        }
    }
    ctx->pc = 0x1E9BD0u;
label_1e9bd0:
    // 0x1e9bd0: 0x1000000f  b           . + 4 + (0xF << 2)
label_1e9bd4:
    if (ctx->pc == 0x1E9BD4u) {
        ctx->pc = 0x1E9BD8u;
        goto label_1e9bd8;
    }
    ctx->pc = 0x1E9BD0u;
    {
        const bool branch_taken_0x1e9bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9bd0) {
            ctx->pc = 0x1E9C10u;
            goto label_1e9c10;
        }
    }
    ctx->pc = 0x1E9BD8u;
label_1e9bd8:
    // 0x1e9bd8: 0x1000fee2  b           . + 4 + (-0x11E << 2)
label_1e9bdc:
    if (ctx->pc == 0x1E9BDCu) {
        ctx->pc = 0x1E9BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BD8u;
        // 0x1e9bdc: 0xa280000e  sb          $zero, 0xE($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9BE0u;
        goto label_1e9be0;
    }
    ctx->pc = 0x1E9BD8u;
    {
        const bool branch_taken_0x1e9bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BD8u;
        // 0x1e9bdc: 0xa280000e  sb          $zero, 0xE($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9bd8) {
            ctx->pc = 0x1E9764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9764;
        }
    }
    ctx->pc = 0x1E9BE0u;
label_1e9be0:
    // 0x1e9be0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e9be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1e9be4:
    // 0x1e9be4: 0x1000fee6  b           . + 4 + (-0x11A << 2)
label_1e9be8:
    if (ctx->pc == 0x1E9BE8u) {
        ctx->pc = 0x1E9BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BE4u;
        // 0x1e9be8: 0xa282000c  sb          $v0, 0xC($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9BECu;
        goto label_1e9bec;
    }
    ctx->pc = 0x1E9BE4u;
    {
        const bool branch_taken_0x1e9be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BE4u;
        // 0x1e9be8: 0xa282000c  sb          $v0, 0xC($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9be4) {
            ctx->pc = 0x1E9780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9780;
        }
    }
    ctx->pc = 0x1E9BECu;
label_1e9bec:
    // 0x1e9bec: 0x0  nop
    ctx->pc = 0x1e9becu;
    // NOP
label_1e9bf0:
    // 0x1e9bf0: 0x1000ff5f  b           . + 4 + (-0xA1 << 2)
label_1e9bf4:
    if (ctx->pc == 0x1E9BF4u) {
        ctx->pc = 0x1E9BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BF0u;
        // 0x1e9bf4: 0xe6950000  swc1        $f21, 0x0($s4) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9BF8u;
        goto label_1e9bf8;
    }
    ctx->pc = 0x1E9BF0u;
    {
        const bool branch_taken_0x1e9bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BF0u;
        // 0x1e9bf4: 0xe6950000  swc1        $f21, 0x0($s4) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9bf0) {
            ctx->pc = 0x1E9970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9970;
        }
    }
    ctx->pc = 0x1E9BF8u;
label_1e9bf8:
    // 0x1e9bf8: 0x1000ff78  b           . + 4 + (-0x88 << 2)
label_1e9bfc:
    if (ctx->pc == 0x1E9BFCu) {
        ctx->pc = 0x1E9BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BF8u;
        // 0x1e9bfc: 0xa280000e  sb          $zero, 0xE($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9C00u;
        goto label_1e9c00;
    }
    ctx->pc = 0x1E9BF8u;
    {
        const bool branch_taken_0x1e9bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BF8u;
        // 0x1e9bfc: 0xa280000e  sb          $zero, 0xE($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9bf8) {
            ctx->pc = 0x1E99DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e99dc;
        }
    }
    ctx->pc = 0x1E9C00u;
label_1e9c00:
    // 0x1e9c00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e9c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1e9c04:
    // 0x1e9c04: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
label_1e9c08:
    if (ctx->pc == 0x1E9C08u) {
        ctx->pc = 0x1E9C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9C04u;
        // 0x1e9c08: 0xa282000c  sb          $v0, 0xC($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9C0Cu;
        goto label_1e9c0c;
    }
    ctx->pc = 0x1E9C04u;
    {
        const bool branch_taken_0x1e9c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9C04u;
        // 0x1e9c08: 0xa282000c  sb          $v0, 0xC($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9c04) {
            ctx->pc = 0x1E99F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e99f8;
        }
    }
    ctx->pc = 0x1E9C0Cu;
label_1e9c0c:
    // 0x1e9c0c: 0x0  nop
    ctx->pc = 0x1e9c0cu;
    // NOP
label_1e9c10:
    // 0x1e9c10: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1e9c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1e9c14:
    // 0x1e9c14: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1e9c14u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1e9c18:
    // 0x1e9c18: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1e9c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1e9c1c:
    // 0x1e9c1c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1e9c1cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1e9c20:
    // 0x1e9c20: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e9c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1e9c24:
    // 0x1e9c24: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1e9c24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1e9c28:
    // 0x1e9c28: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1e9c28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1e9c2c:
    // 0x1e9c2c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1e9c2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1e9c30:
    // 0x1e9c30: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e9c30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1e9c34:
    // 0x1e9c34: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e9c34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e9c38:
    // 0x1e9c38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e9c38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e9c3c:
    // 0x1e9c3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e9c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e9c40:
    // 0x1e9c40: 0x3e00008  jr          $ra
label_1e9c44:
    if (ctx->pc == 0x1E9C44u) {
        ctx->pc = 0x1E9C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9C40u;
        // 0x1e9c44: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9C48u;
        goto label_1e9c48;
    }
    ctx->pc = 0x1E9C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9C40u;
        // 0x1e9c44: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9C48u;
label_1e9c48:
    // 0x1e9c48: 0x0  nop
    ctx->pc = 0x1e9c48u;
    // NOP
label_1e9c4c:
    // 0x1e9c4c: 0x0  nop
    ctx->pc = 0x1e9c4cu;
    // NOP
label_1e9c50:
    // 0x1e9c50: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1e9c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_1e9c54:
    // 0x1e9c54: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1e9c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
label_1e9c58:
    // 0x1e9c58: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1e9c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_1e9c5c:
    // 0x1e9c5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e9c5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e9c60:
    // 0x1e9c60: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1e9c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_1e9c64:
    // 0x1e9c64: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1e9c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_1e9c68:
    // 0x1e9c68: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1e9c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
label_1e9c6c:
    // 0x1e9c6c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1e9c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_1e9c70:
    // 0x1e9c70: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e9c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1e9c74:
    // 0x1e9c74: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1e9c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_1e9c78:
    // 0x1e9c78: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1e9c78u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e9c7c:
    // 0x1e9c7c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e9c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_1e9c80:
    // 0x1e9c80: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1e9c80u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e9c84:
    // 0x1e9c84: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e9c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_1e9c88:
    // 0x1e9c88: 0x26f40050  addiu       $s4, $s7, 0x50
    ctx->pc = 0x1e9c88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 80));
label_1e9c8c:
    // 0x1e9c8c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e9c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1e9c90:
    // 0x1e9c90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e9c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1e9c94:
    // 0x1e9c94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e9c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1e9c98:
    // 0x1e9c98: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1e9c98u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_1e9c9c:
    // 0x1e9c9c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1e9c9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_1e9ca0:
    // 0x1e9ca0: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e9ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9ca4:
    // 0x1e9ca4: 0xc484000c  lwc1        $f4, 0xC($a0)
    ctx->pc = 0x1e9ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_1e9ca8:
    // 0x1e9ca8: 0xc4830010  lwc1        $f3, 0x10($a0)
    ctx->pc = 0x1e9ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1e9cac:
    // 0x1e9cac: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x1e9cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1e9cb0:
    // 0x1e9cb0: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1e9cb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_1e9cb4:
    // 0x1e9cb4: 0xe7a100b0  swc1        $f1, 0xB0($sp)
    ctx->pc = 0x1e9cb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_1e9cb8:
    // 0x1e9cb8: 0xc4810054  lwc1        $f1, 0x54($a0)
    ctx->pc = 0x1e9cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9cbc:
    // 0x1e9cbc: 0xe7a400b4  swc1        $f4, 0xB4($sp)
    ctx->pc = 0x1e9cbcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
label_1e9cc0:
    // 0x1e9cc0: 0xe7a300b8  swc1        $f3, 0xB8($sp)
    ctx->pc = 0x1e9cc0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
label_1e9cc4:
    // 0x1e9cc4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e9cc4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1e9cc8:
    // 0x1e9cc8: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x1e9cc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e9ccc:
    // 0x1e9ccc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1e9cd0:
    if (ctx->pc == 0x1E9CD0u) {
        ctx->pc = 0x1E9CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9CCCu;
        // 0x1e9cd0: 0xe7a200bc  swc1        $f2, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9CD4u;
        goto label_1e9cd4;
    }
    ctx->pc = 0x1E9CCCu;
    {
        const bool branch_taken_0x1e9ccc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E9CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9CCCu;
        // 0x1e9cd0: 0xe7a200bc  swc1        $f2, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9ccc) {
            ctx->pc = 0x1E9CDCu;
            goto label_1e9cdc;
        }
    }
    ctx->pc = 0x1E9CD4u;
label_1e9cd4:
    // 0x1e9cd4: 0x10000008  b           . + 4 + (0x8 << 2)
label_1e9cd8:
    if (ctx->pc == 0x1E9CD8u) {
        ctx->pc = 0x1E9CDCu;
        goto label_1e9cdc;
    }
    ctx->pc = 0x1E9CD4u;
    {
        const bool branch_taken_0x1e9cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9cd4) {
            ctx->pc = 0x1E9CF8u;
            goto label_1e9cf8;
        }
    }
    ctx->pc = 0x1E9CDCu;
label_1e9cdc:
    // 0x1e9cdc: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x1e9cdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_1e9ce0:
    // 0x1e9ce0: 0x0  nop
    ctx->pc = 0x1e9ce0u;
    // NOP
label_1e9ce4:
    // 0x1e9ce4: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x1e9ce4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e9ce8:
    // 0x1e9ce8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
label_1e9cec:
    if (ctx->pc == 0x1E9CECu) {
        ctx->pc = 0x1E9CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9CE8u;
        // 0x1e9cec: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9CF0u;
        goto label_1e9cf0;
    }
    ctx->pc = 0x1E9CE8u;
    {
        const bool branch_taken_0x1e9ce8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e9ce8) {
            ctx->pc = 0x1E9CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9CE8u;
            // 0x1e9cec: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E9CF8u;
            goto label_1e9cf8;
        }
    }
    ctx->pc = 0x1E9CF0u;
label_1e9cf0:
    // 0x1e9cf0: 0x10000001  b           . + 4 + (0x1 << 2)
label_1e9cf4:
    if (ctx->pc == 0x1E9CF4u) {
        ctx->pc = 0x1E9CF8u;
        goto label_1e9cf8;
    }
    ctx->pc = 0x1E9CF0u;
    {
        const bool branch_taken_0x1e9cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9cf0) {
            ctx->pc = 0x1E9CF8u;
            goto label_1e9cf8;
        }
    }
    ctx->pc = 0x1E9CF8u;
label_1e9cf8:
    // 0x1e9cf8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e9cf8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e9cfc:
    // 0x1e9cfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e9cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e9d00:
    // 0x1e9d00: 0xa282000d  sb          $v0, 0xD($s4)
    ctx->pc = 0x1e9d00u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 13), (uint8_t)GPR_U32(ctx, 2));
label_1e9d04:
    // 0x1e9d04: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x1e9d04u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e9d08:
    // 0x1e9d08: 0xa282000e  sb          $v0, 0xE($s4)
    ctx->pc = 0x1e9d08u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 2));
label_1e9d0c:
    // 0x1e9d0c: 0x45010103  bc1t        . + 4 + (0x103 << 2)
label_1e9d10:
    if (ctx->pc == 0x1E9D10u) {
        ctx->pc = 0x1E9D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9D0Cu;
        // 0x1e9d10: 0xa282000f  sb          $v0, 0xF($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9D14u;
        goto label_1e9d14;
    }
    ctx->pc = 0x1E9D0Cu;
    {
        const bool branch_taken_0x1e9d0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E9D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9D0Cu;
        // 0x1e9d10: 0xa282000f  sb          $v0, 0xF($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9d0c) {
            ctx->pc = 0x1EA11Cu;
            goto label_1ea11c;
        }
    }
    ctx->pc = 0x1E9D14u;
label_1e9d14:
    // 0x1e9d14: 0xa280000c  sb          $zero, 0xC($s4)
    ctx->pc = 0x1e9d14u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 0));
label_1e9d18:
    // 0x1e9d18: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e9d18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9d1c:
    // 0x1e9d1c: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x1e9d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_1e9d20:
    // 0x1e9d20: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x1e9d20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
label_1e9d24:
    // 0x1e9d24: 0x544000ff  bnel        $v0, $zero, . + 4 + (0xFF << 2)
label_1e9d28:
    if (ctx->pc == 0x1E9D28u) {
        ctx->pc = 0x1E9D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9D24u;
        // 0x1e9d28: 0x9282000c  lbu         $v0, 0xC($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9D2Cu;
        goto label_1e9d2c;
    }
    ctx->pc = 0x1E9D24u;
    {
        const bool branch_taken_0x1e9d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9d24) {
            ctx->pc = 0x1E9D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9D24u;
            // 0x1e9d28: 0x9282000c  lbu         $v0, 0xC($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EA124u;
            goto label_1ea124;
        }
    }
    ctx->pc = 0x1E9D2Cu;
label_1e9d2c:
    // 0x1e9d2c: 0x0  nop
    ctx->pc = 0x1e9d2cu;
    // NOP
label_1e9d30:
    // 0x1e9d30: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e9d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1e9d34:
    // 0x1e9d34: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x1e9d34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_1e9d38:
    // 0x1e9d38: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_1e9d3c:
    if (ctx->pc == 0x1E9D3Cu) {
        ctx->pc = 0x1E9D40u;
        goto label_1e9d40;
    }
    ctx->pc = 0x1E9D38u;
    {
        const bool branch_taken_0x1e9d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9d38) {
            ctx->pc = 0x1E9D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9d1c;
        }
    }
    ctx->pc = 0x1E9D40u;
label_1e9d40:
    // 0x1e9d40: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x1e9d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9d44:
    // 0x1e9d44: 0x27b20104  addiu       $s2, $sp, 0x104
    ctx->pc = 0x1e9d44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_1e9d48:
    // 0x1e9d48: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x1e9d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9d4c:
    // 0x1e9d4c: 0x27be0120  addiu       $fp, $sp, 0x120
    ctx->pc = 0x1e9d4cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_1e9d50:
    // 0x1e9d50: 0xc7b400b4  lwc1        $f20, 0xB4($sp)
    ctx->pc = 0x1e9d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1e9d54:
    // 0x1e9d54: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1e9d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
label_1e9d58:
    // 0x1e9d58: 0x3c084080  lui         $t0, 0x4080
    ctx->pc = 0x1e9d58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16512 << 16));
label_1e9d5c:
    // 0x1e9d5c: 0x27b10108  addiu       $s1, $sp, 0x108
    ctx->pc = 0x1e9d5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
label_1e9d60:
    // 0x1e9d60: 0x27b0010c  addiu       $s0, $sp, 0x10C
    ctx->pc = 0x1e9d60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_1e9d64:
    // 0x1e9d64: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e9d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_1e9d68:
    // 0x1e9d68: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1e9d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_1e9d6c:
    // 0x1e9d6c: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x1e9d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_1e9d70:
    // 0x1e9d70: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1e9d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_1e9d74:
    // 0x1e9d74: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1e9d74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e9d78:
    // 0x1e9d78: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e9d78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9d7c:
    // 0x1e9d7c: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x1e9d7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
label_1e9d80:
    // 0x1e9d80: 0xc6c00004  lwc1        $f0, 0x4($s6)
    ctx->pc = 0x1e9d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9d84:
    // 0x1e9d84: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1e9d84u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1e9d88:
    // 0x1e9d88: 0x0  nop
    ctx->pc = 0x1e9d88u;
    // NOP
label_1e9d8c:
    // 0x1e9d8c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1e9d8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
label_1e9d90:
    // 0x1e9d90: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1e9d90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_1e9d94:
    // 0x1e9d94: 0xc6c00008  lwc1        $f0, 0x8($s6)
    ctx->pc = 0x1e9d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9d98:
    // 0x1e9d98: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x1e9d98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
label_1e9d9c:
    // 0x1e9d9c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1e9d9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_1e9da0:
    // 0x1e9da0: 0x27a20124  addiu       $v0, $sp, 0x124
    ctx->pc = 0x1e9da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
label_1e9da4:
    // 0x1e9da4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1e9da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1e9da8:
    // 0x1e9da8: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x1e9da8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
label_1e9dac:
    // 0x1e9dac: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x1e9dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_1e9db0:
    // 0x1e9db0: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x1e9db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
label_1e9db4:
    // 0x1e9db4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1e9db4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1e9db8:
    // 0x1e9db8: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1e9db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_1e9dbc:
    // 0x1e9dbc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1e9dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1e9dc0:
    // 0x1e9dc0: 0x27a20114  addiu       $v0, $sp, 0x114
    ctx->pc = 0x1e9dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
label_1e9dc4:
    // 0x1e9dc4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1e9dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1e9dc8:
    // 0x1e9dc8: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x1e9dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9dcc:
    // 0x1e9dcc: 0x27a20134  addiu       $v0, $sp, 0x134
    ctx->pc = 0x1e9dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
label_1e9dd0:
    // 0x1e9dd0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1e9dd0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_1e9dd4:
    // 0x1e9dd4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1e9dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1e9dd8:
    // 0x1e9dd8: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x1e9dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9ddc:
    // 0x1e9ddc: 0x27a20144  addiu       $v0, $sp, 0x144
    ctx->pc = 0x1e9ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
label_1e9de0:
    // 0x1e9de0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1e9de0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1e9de4:
    // 0x1e9de4: 0xc6e00018  lwc1        $f0, 0x18($s7)
    ctx->pc = 0x1e9de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9de8:
    // 0x1e9de8: 0xe7a00148  swc1        $f0, 0x148($sp)
    ctx->pc = 0x1e9de8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
label_1e9dec:
    // 0x1e9dec: 0xafa3014c  sw          $v1, 0x14C($sp)
    ctx->pc = 0x1e9decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 3));
label_1e9df0:
    // 0x1e9df0: 0xe7a00138  swc1        $f0, 0x138($sp)
    ctx->pc = 0x1e9df0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
label_1e9df4:
    // 0x1e9df4: 0xafa3013c  sw          $v1, 0x13C($sp)
    ctx->pc = 0x1e9df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 3));
label_1e9df8:
    // 0x1e9df8: 0xe7a00128  swc1        $f0, 0x128($sp)
    ctx->pc = 0x1e9df8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
label_1e9dfc:
    // 0x1e9dfc: 0xafa3012c  sw          $v1, 0x12C($sp)
    ctx->pc = 0x1e9dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
label_1e9e00:
    // 0x1e9e00: 0xe7a00118  swc1        $f0, 0x118($sp)
    ctx->pc = 0x1e9e00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
label_1e9e04:
    // 0x1e9e04: 0xc078954  jal         func_1E2550
label_1e9e08:
    if (ctx->pc == 0x1E9E08u) {
        ctx->pc = 0x1E9E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9E04u;
        // 0x1e9e08: 0xafa3011c  sw          $v1, 0x11C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9E0Cu;
        goto label_1e9e0c;
    }
    ctx->pc = 0x1E9E04u;
    SET_GPR_U32(ctx, 31, 0x1E9E0Cu);
    ctx->pc = 0x1E9E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9E04u;
    // 0x1e9e08: 0xafa3011c  sw          $v1, 0x11C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2550u, 0x1E9E04u, 0x1E9E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9E0Cu;
label_1e9e0c:
    // 0x1e9e0c: 0x27b50110  addiu       $s5, $sp, 0x110
    ctx->pc = 0x1e9e0cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_1e9e10:
    // 0x1e9e10: 0x27b300c0  addiu       $s3, $sp, 0xC0
    ctx->pc = 0x1e9e10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_1e9e14:
    // 0x1e9e14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9e18:
    // 0x1e9e18: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1e9e18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e9e1c:
    // 0x1e9e1c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1e9e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e9e20:
    // 0x1e9e20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e9e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e9e24:
    // 0x1e9e24: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1e9e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9e28:
    // 0x1e9e28: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1e9e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1e9e2c:
    // 0x1e9e2c: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x1e9e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9e30:
    // 0x1e9e30: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x1e9e30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
label_1e9e34:
    // 0x1e9e34: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1e9e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_1e9e38:
    // 0x1e9e38: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e9e38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9e3c:
    // 0x1e9e3c: 0xe4c00070  swc1        $f0, 0x70($a2)
    ctx->pc = 0x1e9e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 112), bits); }
label_1e9e40:
    // 0x1e9e40: 0xe4c00050  swc1        $f0, 0x50($a2)
    ctx->pc = 0x1e9e40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 80), bits); }
label_1e9e44:
    // 0x1e9e44: 0xe4c00030  swc1        $f0, 0x30($a2)
    ctx->pc = 0x1e9e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 48), bits); }
label_1e9e48:
    // 0x1e9e48: 0xe4c00010  swc1        $f0, 0x10($a2)
    ctx->pc = 0x1e9e48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 16), bits); }
label_1e9e4c:
    // 0x1e9e4c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1e9e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1e9e50:
    // 0x1e9e50: 0xacc300f0  sw          $v1, 0xF0($a2)
    ctx->pc = 0x1e9e50u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 240), GPR_U32(ctx, 3));
label_1e9e54:
    // 0x1e9e54: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1e9e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_1e9e58:
    // 0x1e9e58: 0xacc300d0  sw          $v1, 0xD0($a2)
    ctx->pc = 0x1e9e58u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 208), GPR_U32(ctx, 3));
label_1e9e5c:
    // 0x1e9e5c: 0xacc300b0  sw          $v1, 0xB0($a2)
    ctx->pc = 0x1e9e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 176), GPR_U32(ctx, 3));
label_1e9e60:
    // 0x1e9e60: 0xacc30090  sw          $v1, 0x90($a2)
    ctx->pc = 0x1e9e60u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 144), GPR_U32(ctx, 3));
label_1e9e64:
    // 0x1e9e64: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_1e9e68:
    if (ctx->pc == 0x1E9E68u) {
        ctx->pc = 0x1E9E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9E64u;
        // 0x1e9e68: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9E6Cu;
        goto label_1e9e6c;
    }
    ctx->pc = 0x1E9E64u;
    {
        const bool branch_taken_0x1e9e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9E64u;
        // 0x1e9e68: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9e64) {
            ctx->pc = 0x1E9E24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9e24;
        }
    }
    ctx->pc = 0x1E9E6Cu;
label_1e9e6c:
    // 0x1e9e6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9e70:
    // 0x1e9e70: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1e9e70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e9e74:
    // 0x1e9e74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e9e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e9e78:
    // 0x1e9e78: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1e9e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9e7c:
    // 0x1e9e7c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1e9e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1e9e80:
    // 0x1e9e80: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x1e9e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9e84:
    // 0x1e9e84: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x1e9e84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
label_1e9e88:
    // 0x1e9e88: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e9e88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9e8c:
    // 0x1e9e8c: 0xe6800024  swc1        $f0, 0x24($s4)
    ctx->pc = 0x1e9e8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 36), bits); }
label_1e9e90:
    // 0x1e9e90: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1e9e90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
label_1e9e94:
    // 0x1e9e94: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1e9e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1e9e98:
    // 0x1e9e98: 0xae8300a4  sw          $v1, 0xA4($s4)
    ctx->pc = 0x1e9e98u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 164), GPR_U32(ctx, 3));
label_1e9e9c:
    // 0x1e9e9c: 0xae830094  sw          $v1, 0x94($s4)
    ctx->pc = 0x1e9e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 148), GPR_U32(ctx, 3));
label_1e9ea0:
    // 0x1e9ea0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1e9ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9ea4:
    // 0x1e9ea4: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x1e9ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9ea8:
    // 0x1e9ea8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e9ea8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9eac:
    // 0x1e9eac: 0xe6800028  swc1        $f0, 0x28($s4)
    ctx->pc = 0x1e9eacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
label_1e9eb0:
    // 0x1e9eb0: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x1e9eb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
label_1e9eb4:
    // 0x1e9eb4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1e9eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_1e9eb8:
    // 0x1e9eb8: 0xae8300a8  sw          $v1, 0xA8($s4)
    ctx->pc = 0x1e9eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 168), GPR_U32(ctx, 3));
label_1e9ebc:
    // 0x1e9ebc: 0xae830098  sw          $v1, 0x98($s4)
    ctx->pc = 0x1e9ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 152), GPR_U32(ctx, 3));
label_1e9ec0:
    // 0x1e9ec0: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x1e9ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9ec4:
    // 0x1e9ec4: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1e9ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9ec8:
    // 0x1e9ec8: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x1e9ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_1e9ecc:
    // 0x1e9ecc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e9eccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9ed0:
    // 0x1e9ed0: 0xe680002c  swc1        $f0, 0x2C($s4)
    ctx->pc = 0x1e9ed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
label_1e9ed4:
    // 0x1e9ed4: 0xe680001c  swc1        $f0, 0x1C($s4)
    ctx->pc = 0x1e9ed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
label_1e9ed8:
    // 0x1e9ed8: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x1e9ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_1e9edc:
    // 0x1e9edc: 0xae8300ac  sw          $v1, 0xAC($s4)
    ctx->pc = 0x1e9edcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 172), GPR_U32(ctx, 3));
label_1e9ee0:
    // 0x1e9ee0: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1e9ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_1e9ee4:
    // 0x1e9ee4: 0xae83009c  sw          $v1, 0x9C($s4)
    ctx->pc = 0x1e9ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 156), GPR_U32(ctx, 3));
label_1e9ee8:
    // 0x1e9ee8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_1e9eec:
    if (ctx->pc == 0x1E9EECu) {
        ctx->pc = 0x1E9EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9EE8u;
        // 0x1e9eec: 0x26940020  addiu       $s4, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9EF0u;
        goto label_1e9ef0;
    }
    ctx->pc = 0x1E9EE8u;
    {
        const bool branch_taken_0x1e9ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9EE8u;
        // 0x1e9eec: 0x26940020  addiu       $s4, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9ee8) {
            ctx->pc = 0x1E9E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9e78;
        }
    }
    ctx->pc = 0x1E9EF0u;
label_1e9ef0:
    // 0x1e9ef0: 0xc6e00164  lwc1        $f0, 0x164($s7)
    ctx->pc = 0x1e9ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9ef4:
    // 0x1e9ef4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1e9ef4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e9ef8:
    // 0x1e9ef8: 0x4501008d  bc1t        . + 4 + (0x8D << 2)
label_1e9efc:
    if (ctx->pc == 0x1E9EFCu) {
        ctx->pc = 0x1E9EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9EF8u;
        // 0x1e9efc: 0x26f40160  addiu       $s4, $s7, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9F00u;
        goto label_1e9f00;
    }
    ctx->pc = 0x1E9EF8u;
    {
        const bool branch_taken_0x1e9ef8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E9EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9EF8u;
        // 0x1e9efc: 0x26f40160  addiu       $s4, $s7, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9ef8) {
            ctx->pc = 0x1EA130u;
            goto label_1ea130;
        }
    }
    ctx->pc = 0x1E9F00u;
label_1e9f00:
    // 0x1e9f00: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x1e9f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1e9f04:
    // 0x1e9f04: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1e9f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
label_1e9f08:
    // 0x1e9f08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e9f08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e9f0c:
    // 0x1e9f0c: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1e9f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
label_1e9f10:
    // 0x1e9f10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e9f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1e9f14:
    // 0x1e9f14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e9f14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1e9f18:
    // 0x1e9f18: 0x0  nop
    ctx->pc = 0x1e9f18u;
    // NOP
label_1e9f1c:
    // 0x1e9f1c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1e9f1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_1e9f20:
    // 0x1e9f20: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1e9f20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e9f24:
    // 0x1e9f24: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1e9f28:
    if (ctx->pc == 0x1E9F28u) {
        ctx->pc = 0x1E9F2Cu;
        goto label_1e9f2c;
    }
    ctx->pc = 0x1E9F24u;
    {
        const bool branch_taken_0x1e9f24 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e9f24) {
            ctx->pc = 0x1E9F34u;
            goto label_1e9f34;
        }
    }
    ctx->pc = 0x1E9F2Cu;
label_1e9f2c:
    // 0x1e9f2c: 0x10000008  b           . + 4 + (0x8 << 2)
label_1e9f30:
    if (ctx->pc == 0x1E9F30u) {
        ctx->pc = 0x1E9F34u;
        goto label_1e9f34;
    }
    ctx->pc = 0x1E9F2Cu;
    {
        const bool branch_taken_0x1e9f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9f2c) {
            ctx->pc = 0x1E9F50u;
            goto label_1e9f50;
        }
    }
    ctx->pc = 0x1E9F34u;
label_1e9f34:
    // 0x1e9f34: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1e9f34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1e9f38:
    // 0x1e9f38: 0x0  nop
    ctx->pc = 0x1e9f38u;
    // NOP
label_1e9f3c:
    // 0x1e9f3c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e9f3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e9f40:
    // 0x1e9f40: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
label_1e9f44:
    if (ctx->pc == 0x1E9F44u) {
        ctx->pc = 0x1E9F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9F40u;
        // 0x1e9f44: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9F48u;
        goto label_1e9f48;
    }
    ctx->pc = 0x1E9F40u;
    {
        const bool branch_taken_0x1e9f40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e9f40) {
            ctx->pc = 0x1E9F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9F40u;
            // 0x1e9f44: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E9F50u;
            goto label_1e9f50;
        }
    }
    ctx->pc = 0x1E9F48u;
label_1e9f48:
    // 0x1e9f48: 0x10000001  b           . + 4 + (0x1 << 2)
label_1e9f4c:
    if (ctx->pc == 0x1E9F4Cu) {
        ctx->pc = 0x1E9F50u;
        goto label_1e9f50;
    }
    ctx->pc = 0x1E9F48u;
    {
        const bool branch_taken_0x1e9f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9f48) {
            ctx->pc = 0x1E9F50u;
            goto label_1e9f50;
        }
    }
    ctx->pc = 0x1E9F50u;
label_1e9f50:
    // 0x1e9f50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e9f50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e9f54:
    // 0x1e9f54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e9f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e9f58:
    // 0x1e9f58: 0xa282000d  sb          $v0, 0xD($s4)
    ctx->pc = 0x1e9f58u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 13), (uint8_t)GPR_U32(ctx, 2));
label_1e9f5c:
    // 0x1e9f5c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1e9f5cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e9f60:
    // 0x1e9f60: 0xa282000e  sb          $v0, 0xE($s4)
    ctx->pc = 0x1e9f60u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 2));
label_1e9f64:
    // 0x1e9f64: 0x45010074  bc1t        . + 4 + (0x74 << 2)
label_1e9f68:
    if (ctx->pc == 0x1E9F68u) {
        ctx->pc = 0x1E9F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9F64u;
        // 0x1e9f68: 0xa282000f  sb          $v0, 0xF($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9F6Cu;
        goto label_1e9f6c;
    }
    ctx->pc = 0x1E9F64u;
    {
        const bool branch_taken_0x1e9f64 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E9F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9F64u;
        // 0x1e9f68: 0xa282000f  sb          $v0, 0xF($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9f64) {
            ctx->pc = 0x1EA138u;
            goto label_1ea138;
        }
    }
    ctx->pc = 0x1E9F6Cu;
label_1e9f6c:
    // 0x1e9f6c: 0xa280000c  sb          $zero, 0xC($s4)
    ctx->pc = 0x1e9f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 0));
label_1e9f70:
    // 0x1e9f70: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e9f70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9f74:
    // 0x1e9f74: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x1e9f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_1e9f78:
    // 0x1e9f78: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x1e9f78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
label_1e9f7c:
    // 0x1e9f7c: 0x54400070  bnel        $v0, $zero, . + 4 + (0x70 << 2)
label_1e9f80:
    if (ctx->pc == 0x1E9F80u) {
        ctx->pc = 0x1E9F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9F7Cu;
        // 0x1e9f80: 0x9282000c  lbu         $v0, 0xC($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9F84u;
        goto label_1e9f84;
    }
    ctx->pc = 0x1E9F7Cu;
    {
        const bool branch_taken_0x1e9f7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9f7c) {
            ctx->pc = 0x1E9F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9F7Cu;
            // 0x1e9f80: 0x9282000c  lbu         $v0, 0xC($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EA140u;
            goto label_1ea140;
        }
    }
    ctx->pc = 0x1E9F84u;
label_1e9f84:
    // 0x1e9f84: 0x0  nop
    ctx->pc = 0x1e9f84u;
    // NOP
label_1e9f88:
    // 0x1e9f88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e9f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1e9f8c:
    // 0x1e9f8c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x1e9f8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_1e9f90:
    // 0x1e9f90: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_1e9f94:
    if (ctx->pc == 0x1E9F94u) {
        ctx->pc = 0x1E9F98u;
        goto label_1e9f98;
    }
    ctx->pc = 0x1E9F90u;
    {
        const bool branch_taken_0x1e9f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9f90) {
            ctx->pc = 0x1E9F74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9f74;
        }
    }
    ctx->pc = 0x1E9F98u;
label_1e9f98:
    // 0x1e9f98: 0xc6c30000  lwc1        $f3, 0x0($s6)
    ctx->pc = 0x1e9f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1e9f9c:
    // 0x1e9f9c: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1e9f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
label_1e9fa0:
    // 0x1e9fa0: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x1e9fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9fa4:
    // 0x1e9fa4: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1e9fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
label_1e9fa8:
    // 0x1e9fa8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1e9fa8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1e9fac:
    // 0x1e9fac: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1e9facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_1e9fb0:
    // 0x1e9fb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e9fb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e9fb4:
    // 0x1e9fb4: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x1e9fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_1e9fb8:
    // 0x1e9fb8: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1e9fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_1e9fbc:
    // 0x1e9fbc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1e9fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e9fc0:
    // 0x1e9fc0: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x1e9fc0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
label_1e9fc4:
    // 0x1e9fc4: 0xe7a10100  swc1        $f1, 0x100($sp)
    ctx->pc = 0x1e9fc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
label_1e9fc8:
    // 0x1e9fc8: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x1e9fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e9fcc:
    // 0x1e9fcc: 0xc6830004  lwc1        $f3, 0x4($s4)
    ctx->pc = 0x1e9fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1e9fd0:
    // 0x1e9fd0: 0xc6e4004c  lwc1        $f4, 0x4C($s7)
    ctx->pc = 0x1e9fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_1e9fd4:
    // 0x1e9fd4: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x1e9fd4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
label_1e9fd8:
    // 0x1e9fd8: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1e9fd8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_1e9fdc:
    // 0x1e9fdc: 0x4603a8c1  sub.s       $f3, $f21, $f3
    ctx->pc = 0x1e9fdcu;
    ctx->f[3] = FPU_SUB_S(ctx->f[21], ctx->f[3]);
label_1e9fe0:
    // 0x1e9fe0: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1e9fe0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
label_1e9fe4:
    // 0x1e9fe4: 0x4603201c  madd.s      $f0, $f4, $f3
    ctx->pc = 0x1e9fe4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
label_1e9fe8:
    // 0x1e9fe8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1e9fe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_1e9fec:
    // 0x1e9fec: 0xc6c00008  lwc1        $f0, 0x8($s6)
    ctx->pc = 0x1e9fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e9ff0:
    // 0x1e9ff0: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x1e9ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
label_1e9ff4:
    // 0x1e9ff4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1e9ff4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_1e9ff8:
    // 0x1e9ff8: 0x27a20124  addiu       $v0, $sp, 0x124
    ctx->pc = 0x1e9ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
label_1e9ffc:
    // 0x1e9ffc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1e9ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1ea000:
    // 0x1ea000: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1ea000u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1ea004:
    // 0x1ea004: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x1ea004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_1ea008:
    // 0x1ea008: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x1ea008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
label_1ea00c:
    // 0x1ea00c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1ea00cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1ea010:
    // 0x1ea010: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1ea010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_1ea014:
    // 0x1ea014: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1ea014u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1ea018:
    // 0x1ea018: 0x27a20114  addiu       $v0, $sp, 0x114
    ctx->pc = 0x1ea018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
label_1ea01c:
    // 0x1ea01c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1ea01cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1ea020:
    // 0x1ea020: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x1ea020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ea024:
    // 0x1ea024: 0x27a20134  addiu       $v0, $sp, 0x134
    ctx->pc = 0x1ea024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
label_1ea028:
    // 0x1ea028: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1ea028u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_1ea02c:
    // 0x1ea02c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1ea02cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1ea030:
    // 0x1ea030: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x1ea030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ea034:
    // 0x1ea034: 0x27a20144  addiu       $v0, $sp, 0x144
    ctx->pc = 0x1ea034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
label_1ea038:
    // 0x1ea038: 0xc078954  jal         func_1E2550
label_1ea03c:
    if (ctx->pc == 0x1EA03Cu) {
        ctx->pc = 0x1EA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA038u;
        // 0x1ea03c: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA040u;
        goto label_1ea040;
    }
    ctx->pc = 0x1EA038u;
    SET_GPR_U32(ctx, 31, 0x1EA040u);
    ctx->pc = 0x1EA03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA038u;
    // 0x1ea03c: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2550u, 0x1EA038u, 0x1EA040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA040u;
label_1ea040:
    // 0x1ea040: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ea040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ea044:
    // 0x1ea044: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1ea044u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1ea048:
    // 0x1ea048: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1ea048u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1ea04c:
    // 0x1ea04c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ea04cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ea050:
    // 0x1ea050: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x1ea050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ea054:
    // 0x1ea054: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ea054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1ea058:
    // 0x1ea058: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x1ea058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ea05c:
    // 0x1ea05c: 0x28a30002  slti        $v1, $a1, 0x2
    ctx->pc = 0x1ea05cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_1ea060:
    // 0x1ea060: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1ea060u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
label_1ea064:
    // 0x1ea064: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ea064u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1ea068:
    // 0x1ea068: 0xe4e00070  swc1        $f0, 0x70($a3)
    ctx->pc = 0x1ea068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 112), bits); }
label_1ea06c:
    // 0x1ea06c: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x1ea06cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
label_1ea070:
    // 0x1ea070: 0xe4e00030  swc1        $f0, 0x30($a3)
    ctx->pc = 0x1ea070u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 48), bits); }
label_1ea074:
    // 0x1ea074: 0xe4e00010  swc1        $f0, 0x10($a3)
    ctx->pc = 0x1ea074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 16), bits); }
label_1ea078:
    // 0x1ea078: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1ea078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1ea07c:
    // 0x1ea07c: 0xace400f0  sw          $a0, 0xF0($a3)
    ctx->pc = 0x1ea07cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 240), GPR_U32(ctx, 4));
label_1ea080:
    // 0x1ea080: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x1ea080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_1ea084:
    // 0x1ea084: 0xace400d0  sw          $a0, 0xD0($a3)
    ctx->pc = 0x1ea084u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 208), GPR_U32(ctx, 4));
label_1ea088:
    // 0x1ea088: 0xace400b0  sw          $a0, 0xB0($a3)
    ctx->pc = 0x1ea088u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 176), GPR_U32(ctx, 4));
label_1ea08c:
    // 0x1ea08c: 0xace40090  sw          $a0, 0x90($a3)
    ctx->pc = 0x1ea08cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 144), GPR_U32(ctx, 4));
label_1ea090:
    // 0x1ea090: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
label_1ea094:
    if (ctx->pc == 0x1EA094u) {
        ctx->pc = 0x1EA094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA090u;
        // 0x1ea094: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA098u;
        goto label_1ea098;
    }
    ctx->pc = 0x1EA090u;
    {
        const bool branch_taken_0x1ea090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA090u;
        // 0x1ea094: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea090) {
            ctx->pc = 0x1EA050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea050;
        }
    }
    ctx->pc = 0x1EA098u;
label_1ea098:
    // 0x1ea098: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ea098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ea09c:
    // 0x1ea09c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1ea09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ea0a0:
    // 0x1ea0a0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ea0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1ea0a4:
    // 0x1ea0a4: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x1ea0a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ea0a8:
    // 0x1ea0a8: 0x28a30004  slti        $v1, $a1, 0x4
    ctx->pc = 0x1ea0a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
label_1ea0ac:
    // 0x1ea0ac: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ea0acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1ea0b0:
    // 0x1ea0b0: 0xe6800024  swc1        $f0, 0x24($s4)
    ctx->pc = 0x1ea0b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 36), bits); }
label_1ea0b4:
    // 0x1ea0b4: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1ea0b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
label_1ea0b8:
    // 0x1ea0b8: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1ea0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1ea0bc:
    // 0x1ea0bc: 0xae8400a4  sw          $a0, 0xA4($s4)
    ctx->pc = 0x1ea0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 164), GPR_U32(ctx, 4));
label_1ea0c0:
    // 0x1ea0c0: 0xae840094  sw          $a0, 0x94($s4)
    ctx->pc = 0x1ea0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 148), GPR_U32(ctx, 4));
label_1ea0c4:
    // 0x1ea0c4: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1ea0c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ea0c8:
    // 0x1ea0c8: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x1ea0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ea0cc:
    // 0x1ea0cc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ea0ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1ea0d0:
    // 0x1ea0d0: 0xe6800028  swc1        $f0, 0x28($s4)
    ctx->pc = 0x1ea0d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
label_1ea0d4:
    // 0x1ea0d4: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x1ea0d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
label_1ea0d8:
    // 0x1ea0d8: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x1ea0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1ea0dc:
    // 0x1ea0dc: 0xae8400a8  sw          $a0, 0xA8($s4)
    ctx->pc = 0x1ea0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 168), GPR_U32(ctx, 4));
label_1ea0e0:
    // 0x1ea0e0: 0xae840098  sw          $a0, 0x98($s4)
    ctx->pc = 0x1ea0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 152), GPR_U32(ctx, 4));
label_1ea0e4:
    // 0x1ea0e4: 0xc6a0000c  lwc1        $f0, 0xC($s5)
    ctx->pc = 0x1ea0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ea0e8:
    // 0x1ea0e8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1ea0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ea0ec:
    // 0x1ea0ec: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x1ea0ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
label_1ea0f0:
    // 0x1ea0f0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ea0f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1ea0f4:
    // 0x1ea0f4: 0xe680002c  swc1        $f0, 0x2C($s4)
    ctx->pc = 0x1ea0f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
label_1ea0f8:
    // 0x1ea0f8: 0xe680001c  swc1        $f0, 0x1C($s4)
    ctx->pc = 0x1ea0f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
label_1ea0fc:
    // 0x1ea0fc: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x1ea0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_1ea100:
    // 0x1ea100: 0xae8400ac  sw          $a0, 0xAC($s4)
    ctx->pc = 0x1ea100u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 172), GPR_U32(ctx, 4));
label_1ea104:
    // 0x1ea104: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1ea104u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_1ea108:
    // 0x1ea108: 0xae84009c  sw          $a0, 0x9C($s4)
    ctx->pc = 0x1ea108u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 156), GPR_U32(ctx, 4));
label_1ea10c:
    // 0x1ea10c: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
label_1ea110:
    if (ctx->pc == 0x1EA110u) {
        ctx->pc = 0x1EA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA10Cu;
        // 0x1ea110: 0x26940020  addiu       $s4, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA114u;
        goto label_1ea114;
    }
    ctx->pc = 0x1EA10Cu;
    {
        const bool branch_taken_0x1ea10c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA10Cu;
        // 0x1ea110: 0x26940020  addiu       $s4, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea10c) {
            ctx->pc = 0x1EA09Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea09c;
        }
    }
    ctx->pc = 0x1EA114u;
label_1ea114:
    // 0x1ea114: 0x1000000e  b           . + 4 + (0xE << 2)
label_1ea118:
    if (ctx->pc == 0x1EA118u) {
        ctx->pc = 0x1EA11Cu;
        goto label_1ea11c;
    }
    ctx->pc = 0x1EA114u;
    {
        const bool branch_taken_0x1ea114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea114) {
            ctx->pc = 0x1EA150u;
            goto label_1ea150;
        }
    }
    ctx->pc = 0x1EA11Cu;
label_1ea11c:
    // 0x1ea11c: 0x1000fefd  b           . + 4 + (-0x103 << 2)
label_1ea120:
    if (ctx->pc == 0x1EA120u) {
        ctx->pc = 0x1EA120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA11Cu;
        // 0x1ea120: 0xa280000e  sb          $zero, 0xE($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA124u;
        goto label_1ea124;
    }
    ctx->pc = 0x1EA11Cu;
    {
        const bool branch_taken_0x1ea11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA11Cu;
        // 0x1ea120: 0xa280000e  sb          $zero, 0xE($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea11c) {
            ctx->pc = 0x1E9D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9d14;
        }
    }
    ctx->pc = 0x1EA124u;
label_1ea124:
    // 0x1ea124: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ea124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ea128:
    // 0x1ea128: 0x1000ff01  b           . + 4 + (-0xFF << 2)
label_1ea12c:
    if (ctx->pc == 0x1EA12Cu) {
        ctx->pc = 0x1EA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA128u;
        // 0x1ea12c: 0xa282000c  sb          $v0, 0xC($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA130u;
        goto label_1ea130;
    }
    ctx->pc = 0x1EA128u;
    {
        const bool branch_taken_0x1ea128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA128u;
        // 0x1ea12c: 0xa282000c  sb          $v0, 0xC($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea128) {
            ctx->pc = 0x1E9D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9d30;
        }
    }
    ctx->pc = 0x1EA130u;
label_1ea130:
    // 0x1ea130: 0x1000ff73  b           . + 4 + (-0x8D << 2)
label_1ea134:
    if (ctx->pc == 0x1EA134u) {
        ctx->pc = 0x1EA134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA130u;
        // 0x1ea134: 0xe6950004  swc1        $f21, 0x4($s4) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA138u;
        goto label_1ea138;
    }
    ctx->pc = 0x1EA130u;
    {
        const bool branch_taken_0x1ea130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA130u;
        // 0x1ea134: 0xe6950004  swc1        $f21, 0x4($s4) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea130) {
            ctx->pc = 0x1E9F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9f00;
        }
    }
    ctx->pc = 0x1EA138u;
label_1ea138:
    // 0x1ea138: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
label_1ea13c:
    if (ctx->pc == 0x1EA13Cu) {
        ctx->pc = 0x1EA13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA138u;
        // 0x1ea13c: 0xa280000e  sb          $zero, 0xE($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA140u;
        goto label_1ea140;
    }
    ctx->pc = 0x1EA138u;
    {
        const bool branch_taken_0x1ea138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA138u;
        // 0x1ea13c: 0xa280000e  sb          $zero, 0xE($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea138) {
            ctx->pc = 0x1E9F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9f6c;
        }
    }
    ctx->pc = 0x1EA140u;
label_1ea140:
    // 0x1ea140: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ea140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ea144:
    // 0x1ea144: 0x1000ff90  b           . + 4 + (-0x70 << 2)
label_1ea148:
    if (ctx->pc == 0x1EA148u) {
        ctx->pc = 0x1EA148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA144u;
        // 0x1ea148: 0xa282000c  sb          $v0, 0xC($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA14Cu;
        goto label_1ea14c;
    }
    ctx->pc = 0x1EA144u;
    {
        const bool branch_taken_0x1ea144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA144u;
        // 0x1ea148: 0xa282000c  sb          $v0, 0xC($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea144) {
            ctx->pc = 0x1E9F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9f88;
        }
    }
    ctx->pc = 0x1EA14Cu;
label_1ea14c:
    // 0x1ea14c: 0x0  nop
    ctx->pc = 0x1ea14cu;
    // NOP
label_1ea150:
    // 0x1ea150: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1ea150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1ea154:
    // 0x1ea154: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1ea154u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1ea158:
    // 0x1ea158: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ea158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1ea15c:
    // 0x1ea15c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1ea15cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1ea160:
    // 0x1ea160: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ea160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1ea164:
    // 0x1ea164: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1ea164u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1ea168:
    // 0x1ea168: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1ea168u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1ea16c:
    // 0x1ea16c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ea16cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ea170:
    // 0x1ea170: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ea170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ea174:
    // 0x1ea174: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ea174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ea178:
    // 0x1ea178: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ea178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ea17c:
    // 0x1ea17c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ea17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ea180:
    // 0x1ea180: 0x3e00008  jr          $ra
label_1ea184:
    if (ctx->pc == 0x1EA184u) {
        ctx->pc = 0x1EA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA180u;
        // 0x1ea184: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA188u;
        goto label_1ea188;
    }
    ctx->pc = 0x1EA180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA180u;
        // 0x1ea184: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA188u;
label_1ea188:
    // 0x1ea188: 0x0  nop
    ctx->pc = 0x1ea188u;
    // NOP
label_1ea18c:
    // 0x1ea18c: 0x0  nop
    ctx->pc = 0x1ea18cu;
    // NOP
    ctx->pc = 0x1ea190u;
}
