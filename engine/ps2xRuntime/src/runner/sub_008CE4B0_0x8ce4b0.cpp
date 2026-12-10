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

// Function: sub_008CE4B0
// Address: 0x8ce4b0 - 0x8cec00
void sub_008CE4B0_0x8ce4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CE4B0_0x8ce4b0");
#endif

    switch (ctx->pc) {
        case 0x8ce4b0u: goto label_8ce4b0;
        case 0x8ce4b4u: goto label_8ce4b4;
        case 0x8ce4b8u: goto label_8ce4b8;
        case 0x8ce4bcu: goto label_8ce4bc;
        case 0x8ce4c0u: goto label_8ce4c0;
        case 0x8ce4c4u: goto label_8ce4c4;
        case 0x8ce4c8u: goto label_8ce4c8;
        case 0x8ce4ccu: goto label_8ce4cc;
        case 0x8ce4d0u: goto label_8ce4d0;
        case 0x8ce4d4u: goto label_8ce4d4;
        case 0x8ce4d8u: goto label_8ce4d8;
        case 0x8ce4dcu: goto label_8ce4dc;
        case 0x8ce4e0u: goto label_8ce4e0;
        case 0x8ce4e4u: goto label_8ce4e4;
        case 0x8ce4e8u: goto label_8ce4e8;
        case 0x8ce4ecu: goto label_8ce4ec;
        case 0x8ce4f0u: goto label_8ce4f0;
        case 0x8ce4f4u: goto label_8ce4f4;
        case 0x8ce4f8u: goto label_8ce4f8;
        case 0x8ce4fcu: goto label_8ce4fc;
        case 0x8ce500u: goto label_8ce500;
        case 0x8ce504u: goto label_8ce504;
        case 0x8ce508u: goto label_8ce508;
        case 0x8ce50cu: goto label_8ce50c;
        case 0x8ce510u: goto label_8ce510;
        case 0x8ce514u: goto label_8ce514;
        case 0x8ce518u: goto label_8ce518;
        case 0x8ce51cu: goto label_8ce51c;
        case 0x8ce520u: goto label_8ce520;
        case 0x8ce524u: goto label_8ce524;
        case 0x8ce528u: goto label_8ce528;
        case 0x8ce52cu: goto label_8ce52c;
        case 0x8ce530u: goto label_8ce530;
        case 0x8ce534u: goto label_8ce534;
        case 0x8ce538u: goto label_8ce538;
        case 0x8ce53cu: goto label_8ce53c;
        case 0x8ce540u: goto label_8ce540;
        case 0x8ce544u: goto label_8ce544;
        case 0x8ce548u: goto label_8ce548;
        case 0x8ce54cu: goto label_8ce54c;
        case 0x8ce550u: goto label_8ce550;
        case 0x8ce554u: goto label_8ce554;
        case 0x8ce558u: goto label_8ce558;
        case 0x8ce55cu: goto label_8ce55c;
        case 0x8ce560u: goto label_8ce560;
        case 0x8ce564u: goto label_8ce564;
        case 0x8ce568u: goto label_8ce568;
        case 0x8ce56cu: goto label_8ce56c;
        case 0x8ce570u: goto label_8ce570;
        case 0x8ce574u: goto label_8ce574;
        case 0x8ce578u: goto label_8ce578;
        case 0x8ce57cu: goto label_8ce57c;
        case 0x8ce580u: goto label_8ce580;
        case 0x8ce584u: goto label_8ce584;
        case 0x8ce588u: goto label_8ce588;
        case 0x8ce58cu: goto label_8ce58c;
        case 0x8ce590u: goto label_8ce590;
        case 0x8ce594u: goto label_8ce594;
        case 0x8ce598u: goto label_8ce598;
        case 0x8ce59cu: goto label_8ce59c;
        case 0x8ce5a0u: goto label_8ce5a0;
        case 0x8ce5a4u: goto label_8ce5a4;
        case 0x8ce5a8u: goto label_8ce5a8;
        case 0x8ce5acu: goto label_8ce5ac;
        case 0x8ce5b0u: goto label_8ce5b0;
        case 0x8ce5b4u: goto label_8ce5b4;
        case 0x8ce5b8u: goto label_8ce5b8;
        case 0x8ce5bcu: goto label_8ce5bc;
        case 0x8ce5c0u: goto label_8ce5c0;
        case 0x8ce5c4u: goto label_8ce5c4;
        case 0x8ce5c8u: goto label_8ce5c8;
        case 0x8ce5ccu: goto label_8ce5cc;
        case 0x8ce5d0u: goto label_8ce5d0;
        case 0x8ce5d4u: goto label_8ce5d4;
        case 0x8ce5d8u: goto label_8ce5d8;
        case 0x8ce5dcu: goto label_8ce5dc;
        case 0x8ce5e0u: goto label_8ce5e0;
        case 0x8ce5e4u: goto label_8ce5e4;
        case 0x8ce5e8u: goto label_8ce5e8;
        case 0x8ce5ecu: goto label_8ce5ec;
        case 0x8ce5f0u: goto label_8ce5f0;
        case 0x8ce5f4u: goto label_8ce5f4;
        case 0x8ce5f8u: goto label_8ce5f8;
        case 0x8ce5fcu: goto label_8ce5fc;
        case 0x8ce600u: goto label_8ce600;
        case 0x8ce604u: goto label_8ce604;
        case 0x8ce608u: goto label_8ce608;
        case 0x8ce60cu: goto label_8ce60c;
        case 0x8ce610u: goto label_8ce610;
        case 0x8ce614u: goto label_8ce614;
        case 0x8ce618u: goto label_8ce618;
        case 0x8ce61cu: goto label_8ce61c;
        case 0x8ce620u: goto label_8ce620;
        case 0x8ce624u: goto label_8ce624;
        case 0x8ce628u: goto label_8ce628;
        case 0x8ce62cu: goto label_8ce62c;
        case 0x8ce630u: goto label_8ce630;
        case 0x8ce634u: goto label_8ce634;
        case 0x8ce638u: goto label_8ce638;
        case 0x8ce63cu: goto label_8ce63c;
        case 0x8ce640u: goto label_8ce640;
        case 0x8ce644u: goto label_8ce644;
        case 0x8ce648u: goto label_8ce648;
        case 0x8ce64cu: goto label_8ce64c;
        case 0x8ce650u: goto label_8ce650;
        case 0x8ce654u: goto label_8ce654;
        case 0x8ce658u: goto label_8ce658;
        case 0x8ce65cu: goto label_8ce65c;
        case 0x8ce660u: goto label_8ce660;
        case 0x8ce664u: goto label_8ce664;
        case 0x8ce668u: goto label_8ce668;
        case 0x8ce66cu: goto label_8ce66c;
        case 0x8ce670u: goto label_8ce670;
        case 0x8ce674u: goto label_8ce674;
        case 0x8ce678u: goto label_8ce678;
        case 0x8ce67cu: goto label_8ce67c;
        case 0x8ce680u: goto label_8ce680;
        case 0x8ce684u: goto label_8ce684;
        case 0x8ce688u: goto label_8ce688;
        case 0x8ce68cu: goto label_8ce68c;
        case 0x8ce690u: goto label_8ce690;
        case 0x8ce694u: goto label_8ce694;
        case 0x8ce698u: goto label_8ce698;
        case 0x8ce69cu: goto label_8ce69c;
        case 0x8ce6a0u: goto label_8ce6a0;
        case 0x8ce6a4u: goto label_8ce6a4;
        case 0x8ce6a8u: goto label_8ce6a8;
        case 0x8ce6acu: goto label_8ce6ac;
        case 0x8ce6b0u: goto label_8ce6b0;
        case 0x8ce6b4u: goto label_8ce6b4;
        case 0x8ce6b8u: goto label_8ce6b8;
        case 0x8ce6bcu: goto label_8ce6bc;
        case 0x8ce6c0u: goto label_8ce6c0;
        case 0x8ce6c4u: goto label_8ce6c4;
        case 0x8ce6c8u: goto label_8ce6c8;
        case 0x8ce6ccu: goto label_8ce6cc;
        case 0x8ce6d0u: goto label_8ce6d0;
        case 0x8ce6d4u: goto label_8ce6d4;
        case 0x8ce6d8u: goto label_8ce6d8;
        case 0x8ce6dcu: goto label_8ce6dc;
        case 0x8ce6e0u: goto label_8ce6e0;
        case 0x8ce6e4u: goto label_8ce6e4;
        case 0x8ce6e8u: goto label_8ce6e8;
        case 0x8ce6ecu: goto label_8ce6ec;
        case 0x8ce6f0u: goto label_8ce6f0;
        case 0x8ce6f4u: goto label_8ce6f4;
        case 0x8ce6f8u: goto label_8ce6f8;
        case 0x8ce6fcu: goto label_8ce6fc;
        case 0x8ce700u: goto label_8ce700;
        case 0x8ce704u: goto label_8ce704;
        case 0x8ce708u: goto label_8ce708;
        case 0x8ce70cu: goto label_8ce70c;
        case 0x8ce710u: goto label_8ce710;
        case 0x8ce714u: goto label_8ce714;
        case 0x8ce718u: goto label_8ce718;
        case 0x8ce71cu: goto label_8ce71c;
        case 0x8ce720u: goto label_8ce720;
        case 0x8ce724u: goto label_8ce724;
        case 0x8ce728u: goto label_8ce728;
        case 0x8ce72cu: goto label_8ce72c;
        case 0x8ce730u: goto label_8ce730;
        case 0x8ce734u: goto label_8ce734;
        case 0x8ce738u: goto label_8ce738;
        case 0x8ce73cu: goto label_8ce73c;
        case 0x8ce740u: goto label_8ce740;
        case 0x8ce744u: goto label_8ce744;
        case 0x8ce748u: goto label_8ce748;
        case 0x8ce74cu: goto label_8ce74c;
        case 0x8ce750u: goto label_8ce750;
        case 0x8ce754u: goto label_8ce754;
        case 0x8ce758u: goto label_8ce758;
        case 0x8ce75cu: goto label_8ce75c;
        case 0x8ce760u: goto label_8ce760;
        case 0x8ce764u: goto label_8ce764;
        case 0x8ce768u: goto label_8ce768;
        case 0x8ce76cu: goto label_8ce76c;
        case 0x8ce770u: goto label_8ce770;
        case 0x8ce774u: goto label_8ce774;
        case 0x8ce778u: goto label_8ce778;
        case 0x8ce77cu: goto label_8ce77c;
        case 0x8ce780u: goto label_8ce780;
        case 0x8ce784u: goto label_8ce784;
        case 0x8ce788u: goto label_8ce788;
        case 0x8ce78cu: goto label_8ce78c;
        case 0x8ce790u: goto label_8ce790;
        case 0x8ce794u: goto label_8ce794;
        case 0x8ce798u: goto label_8ce798;
        case 0x8ce79cu: goto label_8ce79c;
        case 0x8ce7a0u: goto label_8ce7a0;
        case 0x8ce7a4u: goto label_8ce7a4;
        case 0x8ce7a8u: goto label_8ce7a8;
        case 0x8ce7acu: goto label_8ce7ac;
        case 0x8ce7b0u: goto label_8ce7b0;
        case 0x8ce7b4u: goto label_8ce7b4;
        case 0x8ce7b8u: goto label_8ce7b8;
        case 0x8ce7bcu: goto label_8ce7bc;
        case 0x8ce7c0u: goto label_8ce7c0;
        case 0x8ce7c4u: goto label_8ce7c4;
        case 0x8ce7c8u: goto label_8ce7c8;
        case 0x8ce7ccu: goto label_8ce7cc;
        case 0x8ce7d0u: goto label_8ce7d0;
        case 0x8ce7d4u: goto label_8ce7d4;
        case 0x8ce7d8u: goto label_8ce7d8;
        case 0x8ce7dcu: goto label_8ce7dc;
        case 0x8ce7e0u: goto label_8ce7e0;
        case 0x8ce7e4u: goto label_8ce7e4;
        case 0x8ce7e8u: goto label_8ce7e8;
        case 0x8ce7ecu: goto label_8ce7ec;
        case 0x8ce7f0u: goto label_8ce7f0;
        case 0x8ce7f4u: goto label_8ce7f4;
        case 0x8ce7f8u: goto label_8ce7f8;
        case 0x8ce7fcu: goto label_8ce7fc;
        case 0x8ce800u: goto label_8ce800;
        case 0x8ce804u: goto label_8ce804;
        case 0x8ce808u: goto label_8ce808;
        case 0x8ce80cu: goto label_8ce80c;
        case 0x8ce810u: goto label_8ce810;
        case 0x8ce814u: goto label_8ce814;
        case 0x8ce818u: goto label_8ce818;
        case 0x8ce81cu: goto label_8ce81c;
        case 0x8ce820u: goto label_8ce820;
        case 0x8ce824u: goto label_8ce824;
        case 0x8ce828u: goto label_8ce828;
        case 0x8ce82cu: goto label_8ce82c;
        case 0x8ce830u: goto label_8ce830;
        case 0x8ce834u: goto label_8ce834;
        case 0x8ce838u: goto label_8ce838;
        case 0x8ce83cu: goto label_8ce83c;
        case 0x8ce840u: goto label_8ce840;
        case 0x8ce844u: goto label_8ce844;
        case 0x8ce848u: goto label_8ce848;
        case 0x8ce84cu: goto label_8ce84c;
        case 0x8ce850u: goto label_8ce850;
        case 0x8ce854u: goto label_8ce854;
        case 0x8ce858u: goto label_8ce858;
        case 0x8ce85cu: goto label_8ce85c;
        case 0x8ce860u: goto label_8ce860;
        case 0x8ce864u: goto label_8ce864;
        case 0x8ce868u: goto label_8ce868;
        case 0x8ce86cu: goto label_8ce86c;
        case 0x8ce870u: goto label_8ce870;
        case 0x8ce874u: goto label_8ce874;
        case 0x8ce878u: goto label_8ce878;
        case 0x8ce87cu: goto label_8ce87c;
        case 0x8ce880u: goto label_8ce880;
        case 0x8ce884u: goto label_8ce884;
        case 0x8ce888u: goto label_8ce888;
        case 0x8ce88cu: goto label_8ce88c;
        case 0x8ce890u: goto label_8ce890;
        case 0x8ce894u: goto label_8ce894;
        case 0x8ce898u: goto label_8ce898;
        case 0x8ce89cu: goto label_8ce89c;
        case 0x8ce8a0u: goto label_8ce8a0;
        case 0x8ce8a4u: goto label_8ce8a4;
        case 0x8ce8a8u: goto label_8ce8a8;
        case 0x8ce8acu: goto label_8ce8ac;
        case 0x8ce8b0u: goto label_8ce8b0;
        case 0x8ce8b4u: goto label_8ce8b4;
        case 0x8ce8b8u: goto label_8ce8b8;
        case 0x8ce8bcu: goto label_8ce8bc;
        case 0x8ce8c0u: goto label_8ce8c0;
        case 0x8ce8c4u: goto label_8ce8c4;
        case 0x8ce8c8u: goto label_8ce8c8;
        case 0x8ce8ccu: goto label_8ce8cc;
        case 0x8ce8d0u: goto label_8ce8d0;
        case 0x8ce8d4u: goto label_8ce8d4;
        case 0x8ce8d8u: goto label_8ce8d8;
        case 0x8ce8dcu: goto label_8ce8dc;
        case 0x8ce8e0u: goto label_8ce8e0;
        case 0x8ce8e4u: goto label_8ce8e4;
        case 0x8ce8e8u: goto label_8ce8e8;
        case 0x8ce8ecu: goto label_8ce8ec;
        case 0x8ce8f0u: goto label_8ce8f0;
        case 0x8ce8f4u: goto label_8ce8f4;
        case 0x8ce8f8u: goto label_8ce8f8;
        case 0x8ce8fcu: goto label_8ce8fc;
        case 0x8ce900u: goto label_8ce900;
        case 0x8ce904u: goto label_8ce904;
        case 0x8ce908u: goto label_8ce908;
        case 0x8ce90cu: goto label_8ce90c;
        case 0x8ce910u: goto label_8ce910;
        case 0x8ce914u: goto label_8ce914;
        case 0x8ce918u: goto label_8ce918;
        case 0x8ce91cu: goto label_8ce91c;
        case 0x8ce920u: goto label_8ce920;
        case 0x8ce924u: goto label_8ce924;
        case 0x8ce928u: goto label_8ce928;
        case 0x8ce92cu: goto label_8ce92c;
        case 0x8ce930u: goto label_8ce930;
        case 0x8ce934u: goto label_8ce934;
        case 0x8ce938u: goto label_8ce938;
        case 0x8ce93cu: goto label_8ce93c;
        case 0x8ce940u: goto label_8ce940;
        case 0x8ce944u: goto label_8ce944;
        case 0x8ce948u: goto label_8ce948;
        case 0x8ce94cu: goto label_8ce94c;
        case 0x8ce950u: goto label_8ce950;
        case 0x8ce954u: goto label_8ce954;
        case 0x8ce958u: goto label_8ce958;
        case 0x8ce95cu: goto label_8ce95c;
        case 0x8ce960u: goto label_8ce960;
        case 0x8ce964u: goto label_8ce964;
        case 0x8ce968u: goto label_8ce968;
        case 0x8ce96cu: goto label_8ce96c;
        case 0x8ce970u: goto label_8ce970;
        case 0x8ce974u: goto label_8ce974;
        case 0x8ce978u: goto label_8ce978;
        case 0x8ce97cu: goto label_8ce97c;
        case 0x8ce980u: goto label_8ce980;
        case 0x8ce984u: goto label_8ce984;
        case 0x8ce988u: goto label_8ce988;
        case 0x8ce98cu: goto label_8ce98c;
        case 0x8ce990u: goto label_8ce990;
        case 0x8ce994u: goto label_8ce994;
        case 0x8ce998u: goto label_8ce998;
        case 0x8ce99cu: goto label_8ce99c;
        case 0x8ce9a0u: goto label_8ce9a0;
        case 0x8ce9a4u: goto label_8ce9a4;
        case 0x8ce9a8u: goto label_8ce9a8;
        case 0x8ce9acu: goto label_8ce9ac;
        case 0x8ce9b0u: goto label_8ce9b0;
        case 0x8ce9b4u: goto label_8ce9b4;
        case 0x8ce9b8u: goto label_8ce9b8;
        case 0x8ce9bcu: goto label_8ce9bc;
        case 0x8ce9c0u: goto label_8ce9c0;
        case 0x8ce9c4u: goto label_8ce9c4;
        case 0x8ce9c8u: goto label_8ce9c8;
        case 0x8ce9ccu: goto label_8ce9cc;
        case 0x8ce9d0u: goto label_8ce9d0;
        case 0x8ce9d4u: goto label_8ce9d4;
        case 0x8ce9d8u: goto label_8ce9d8;
        case 0x8ce9dcu: goto label_8ce9dc;
        case 0x8ce9e0u: goto label_8ce9e0;
        case 0x8ce9e4u: goto label_8ce9e4;
        case 0x8ce9e8u: goto label_8ce9e8;
        case 0x8ce9ecu: goto label_8ce9ec;
        case 0x8ce9f0u: goto label_8ce9f0;
        case 0x8ce9f4u: goto label_8ce9f4;
        case 0x8ce9f8u: goto label_8ce9f8;
        case 0x8ce9fcu: goto label_8ce9fc;
        case 0x8cea00u: goto label_8cea00;
        case 0x8cea04u: goto label_8cea04;
        case 0x8cea08u: goto label_8cea08;
        case 0x8cea0cu: goto label_8cea0c;
        case 0x8cea10u: goto label_8cea10;
        case 0x8cea14u: goto label_8cea14;
        case 0x8cea18u: goto label_8cea18;
        case 0x8cea1cu: goto label_8cea1c;
        case 0x8cea20u: goto label_8cea20;
        case 0x8cea24u: goto label_8cea24;
        case 0x8cea28u: goto label_8cea28;
        case 0x8cea2cu: goto label_8cea2c;
        case 0x8cea30u: goto label_8cea30;
        case 0x8cea34u: goto label_8cea34;
        case 0x8cea38u: goto label_8cea38;
        case 0x8cea3cu: goto label_8cea3c;
        case 0x8cea40u: goto label_8cea40;
        case 0x8cea44u: goto label_8cea44;
        case 0x8cea48u: goto label_8cea48;
        case 0x8cea4cu: goto label_8cea4c;
        case 0x8cea50u: goto label_8cea50;
        case 0x8cea54u: goto label_8cea54;
        case 0x8cea58u: goto label_8cea58;
        case 0x8cea5cu: goto label_8cea5c;
        case 0x8cea60u: goto label_8cea60;
        case 0x8cea64u: goto label_8cea64;
        case 0x8cea68u: goto label_8cea68;
        case 0x8cea6cu: goto label_8cea6c;
        case 0x8cea70u: goto label_8cea70;
        case 0x8cea74u: goto label_8cea74;
        case 0x8cea78u: goto label_8cea78;
        case 0x8cea7cu: goto label_8cea7c;
        case 0x8cea80u: goto label_8cea80;
        case 0x8cea84u: goto label_8cea84;
        case 0x8cea88u: goto label_8cea88;
        case 0x8cea8cu: goto label_8cea8c;
        case 0x8cea90u: goto label_8cea90;
        case 0x8cea94u: goto label_8cea94;
        case 0x8cea98u: goto label_8cea98;
        case 0x8cea9cu: goto label_8cea9c;
        case 0x8ceaa0u: goto label_8ceaa0;
        case 0x8ceaa4u: goto label_8ceaa4;
        case 0x8ceaa8u: goto label_8ceaa8;
        case 0x8ceaacu: goto label_8ceaac;
        case 0x8ceab0u: goto label_8ceab0;
        case 0x8ceab4u: goto label_8ceab4;
        case 0x8ceab8u: goto label_8ceab8;
        case 0x8ceabcu: goto label_8ceabc;
        case 0x8ceac0u: goto label_8ceac0;
        case 0x8ceac4u: goto label_8ceac4;
        case 0x8ceac8u: goto label_8ceac8;
        case 0x8ceaccu: goto label_8ceacc;
        case 0x8cead0u: goto label_8cead0;
        case 0x8cead4u: goto label_8cead4;
        case 0x8cead8u: goto label_8cead8;
        case 0x8ceadcu: goto label_8ceadc;
        case 0x8ceae0u: goto label_8ceae0;
        case 0x8ceae4u: goto label_8ceae4;
        case 0x8ceae8u: goto label_8ceae8;
        case 0x8ceaecu: goto label_8ceaec;
        case 0x8ceaf0u: goto label_8ceaf0;
        case 0x8ceaf4u: goto label_8ceaf4;
        case 0x8ceaf8u: goto label_8ceaf8;
        case 0x8ceafcu: goto label_8ceafc;
        case 0x8ceb00u: goto label_8ceb00;
        case 0x8ceb04u: goto label_8ceb04;
        case 0x8ceb08u: goto label_8ceb08;
        case 0x8ceb0cu: goto label_8ceb0c;
        case 0x8ceb10u: goto label_8ceb10;
        case 0x8ceb14u: goto label_8ceb14;
        case 0x8ceb18u: goto label_8ceb18;
        case 0x8ceb1cu: goto label_8ceb1c;
        case 0x8ceb20u: goto label_8ceb20;
        case 0x8ceb24u: goto label_8ceb24;
        case 0x8ceb28u: goto label_8ceb28;
        case 0x8ceb2cu: goto label_8ceb2c;
        case 0x8ceb30u: goto label_8ceb30;
        case 0x8ceb34u: goto label_8ceb34;
        case 0x8ceb38u: goto label_8ceb38;
        case 0x8ceb3cu: goto label_8ceb3c;
        case 0x8ceb40u: goto label_8ceb40;
        case 0x8ceb44u: goto label_8ceb44;
        case 0x8ceb48u: goto label_8ceb48;
        case 0x8ceb4cu: goto label_8ceb4c;
        case 0x8ceb50u: goto label_8ceb50;
        case 0x8ceb54u: goto label_8ceb54;
        case 0x8ceb58u: goto label_8ceb58;
        case 0x8ceb5cu: goto label_8ceb5c;
        case 0x8ceb60u: goto label_8ceb60;
        case 0x8ceb64u: goto label_8ceb64;
        case 0x8ceb68u: goto label_8ceb68;
        case 0x8ceb6cu: goto label_8ceb6c;
        case 0x8ceb70u: goto label_8ceb70;
        case 0x8ceb74u: goto label_8ceb74;
        case 0x8ceb78u: goto label_8ceb78;
        case 0x8ceb7cu: goto label_8ceb7c;
        case 0x8ceb80u: goto label_8ceb80;
        case 0x8ceb84u: goto label_8ceb84;
        case 0x8ceb88u: goto label_8ceb88;
        case 0x8ceb8cu: goto label_8ceb8c;
        case 0x8ceb90u: goto label_8ceb90;
        case 0x8ceb94u: goto label_8ceb94;
        case 0x8ceb98u: goto label_8ceb98;
        case 0x8ceb9cu: goto label_8ceb9c;
        case 0x8ceba0u: goto label_8ceba0;
        case 0x8ceba4u: goto label_8ceba4;
        case 0x8ceba8u: goto label_8ceba8;
        case 0x8cebacu: goto label_8cebac;
        case 0x8cebb0u: goto label_8cebb0;
        case 0x8cebb4u: goto label_8cebb4;
        case 0x8cebb8u: goto label_8cebb8;
        case 0x8cebbcu: goto label_8cebbc;
        case 0x8cebc0u: goto label_8cebc0;
        case 0x8cebc4u: goto label_8cebc4;
        case 0x8cebc8u: goto label_8cebc8;
        case 0x8cebccu: goto label_8cebcc;
        case 0x8cebd0u: goto label_8cebd0;
        case 0x8cebd4u: goto label_8cebd4;
        case 0x8cebd8u: goto label_8cebd8;
        case 0x8cebdcu: goto label_8cebdc;
        case 0x8cebe0u: goto label_8cebe0;
        case 0x8cebe4u: goto label_8cebe4;
        case 0x8cebe8u: goto label_8cebe8;
        case 0x8cebecu: goto label_8cebec;
        case 0x8cebf0u: goto label_8cebf0;
        case 0x8cebf4u: goto label_8cebf4;
        case 0x8cebf8u: goto label_8cebf8;
        case 0x8cebfcu: goto label_8cebfc;
        default: break;
    }

    ctx->pc = 0x8ce4b0u;

label_8ce4b0:
    // 0x8ce4b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8ce4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_8ce4b4:
    // 0x8ce4b4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x8ce4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_8ce4b8:
    // 0x8ce4b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8ce4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_8ce4bc:
    // 0x8ce4bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8ce4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_8ce4c0:
    // 0x8ce4c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8ce4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_8ce4c4:
    // 0x8ce4c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x8ce4c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8ce4c8:
    // 0x8ce4c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8ce4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_8ce4cc:
    // 0x8ce4cc: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x8ce4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_8ce4d0:
    // 0x8ce4d0: 0x220082a  slt         $at, $s1, $zero
    ctx->pc = 0x8ce4d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_8ce4d4:
    // 0x8ce4d4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x8ce4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_8ce4d8:
    // 0x8ce4d8: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8ce4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
label_8ce4dc:
    // 0x8ce4dc: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x8ce4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_8ce4e0:
    // 0x8ce4e0: 0x2463fab0  addiu       $v1, $v1, -0x550
    ctx->pc = 0x8ce4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965936));
label_8ce4e4:
    // 0x8ce4e4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x8ce4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_8ce4e8:
    // 0x8ce4e8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x8ce4e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_8ce4ec:
    // 0x8ce4ec: 0x1420002d  bnez        $at, . + 4 + (0x2D << 2)
label_8ce4f0:
    if (ctx->pc == 0x8CE4F0u) {
        ctx->pc = 0x8CE4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE4ECu;
        // 0x8ce4f0: 0x649021  addu        $s2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE4F4u;
        goto label_8ce4f4;
    }
    ctx->pc = 0x8CE4ECu;
    {
        const bool branch_taken_0x8ce4ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE4ECu;
        // 0x8ce4f0: 0x649021  addu        $s2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce4ec) {
            ctx->pc = 0x8CE5A4u;
            goto label_8ce5a4;
        }
    }
    ctx->pc = 0x8CE4F4u;
label_8ce4f4:
    // 0x8ce4f4: 0x1e20002b  bgtz        $s1, . + 4 + (0x2B << 2)
label_8ce4f8:
    if (ctx->pc == 0x8CE4F8u) {
        ctx->pc = 0x8CE4FCu;
        goto label_8ce4fc;
    }
    ctx->pc = 0x8CE4F4u;
    {
        const bool branch_taken_0x8ce4f4 = (GPR_S64(ctx, 17) > 0);
        if (branch_taken_0x8ce4f4) {
            ctx->pc = 0x8CE5A4u;
            goto label_8ce5a4;
        }
    }
    ctx->pc = 0x8CE4FCu;
label_8ce4fc:
    // 0x8ce4fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8ce4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8ce500:
    // 0x8ce500: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8ce500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_8ce504:
    // 0x8ce504: 0x5083001c  beql        $a0, $v1, . + 4 + (0x1C << 2)
label_8ce508:
    if (ctx->pc == 0x8CE508u) {
        ctx->pc = 0x8CE508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE504u;
        // 0x8ce508: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE50Cu;
        goto label_8ce50c;
    }
    ctx->pc = 0x8CE504u;
    {
        const bool branch_taken_0x8ce504 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x8ce504) {
            ctx->pc = 0x8CE508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CE504u;
            // 0x8ce508: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CE578u;
            goto label_8ce578;
        }
    }
    ctx->pc = 0x8CE50Cu;
label_8ce50c:
    // 0x8ce50c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8ce50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8ce510:
    // 0x8ce510: 0x5085000f  beql        $a0, $a1, . + 4 + (0xF << 2)
label_8ce514:
    if (ctx->pc == 0x8CE514u) {
        ctx->pc = 0x8CE514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE510u;
        // 0x8ce514: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE518u;
        goto label_8ce518;
    }
    ctx->pc = 0x8CE510u;
    {
        const bool branch_taken_0x8ce510 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x8ce510) {
            ctx->pc = 0x8CE514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CE510u;
            // 0x8ce514: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CE550u;
            goto label_8ce550;
        }
    }
    ctx->pc = 0x8CE518u;
label_8ce518:
    // 0x8ce518: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
label_8ce51c:
    if (ctx->pc == 0x8CE51Cu) {
        ctx->pc = 0x8CE51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE518u;
        // 0x8ce51c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE520u;
        goto label_8ce520;
    }
    ctx->pc = 0x8CE518u;
    {
        const bool branch_taken_0x8ce518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce518) {
            ctx->pc = 0x8CE51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CE518u;
            // 0x8ce51c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CE528u;
            goto label_8ce528;
        }
    }
    ctx->pc = 0x8CE520u;
label_8ce520:
    // 0x8ce520: 0x1000001e  b           . + 4 + (0x1E << 2)
label_8ce524:
    if (ctx->pc == 0x8CE524u) {
        ctx->pc = 0x8CE528u;
        goto label_8ce528;
    }
    ctx->pc = 0x8CE520u;
    {
        const bool branch_taken_0x8ce520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce520) {
            ctx->pc = 0x8CE59Cu;
            goto label_8ce59c;
        }
    }
    ctx->pc = 0x8CE528u;
label_8ce528:
    // 0x8ce528: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x8ce528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8ce52c:
    // 0x8ce52c: 0xc0b798c  jal         func_2DE630
label_8ce530:
    if (ctx->pc == 0x8CE530u) {
        ctx->pc = 0x8CE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE52Cu;
        // 0x8ce530: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE534u;
        goto label_8ce534;
    }
    ctx->pc = 0x8CE52Cu;
    SET_GPR_U32(ctx, 31, 0x8CE534u);
    ctx->pc = 0x8CE530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CE52Cu;
    // 0x8ce530: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE630u, 0x8CE52Cu, 0x8CE534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CE534u;
label_8ce534:
    // 0x8ce534: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x8ce534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8ce538:
    // 0x8ce538: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x8ce538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8ce53c:
    // 0x8ce53c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x8ce53cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8ce540:
    // 0x8ce540: 0xc0b798c  jal         func_2DE630
label_8ce544:
    if (ctx->pc == 0x8CE544u) {
        ctx->pc = 0x8CE544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE540u;
        // 0x8ce544: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE548u;
        goto label_8ce548;
    }
    ctx->pc = 0x8CE540u;
    SET_GPR_U32(ctx, 31, 0x8CE548u);
    ctx->pc = 0x8CE544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CE540u;
    // 0x8ce544: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE630u, 0x8CE540u, 0x8CE548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CE548u;
label_8ce548:
    // 0x8ce548: 0x10000014  b           . + 4 + (0x14 << 2)
label_8ce54c:
    if (ctx->pc == 0x8CE54Cu) {
        ctx->pc = 0x8CE550u;
        goto label_8ce550;
    }
    ctx->pc = 0x8CE548u;
    {
        const bool branch_taken_0x8ce548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce548) {
            ctx->pc = 0x8CE59Cu;
            goto label_8ce59c;
        }
    }
    ctx->pc = 0x8CE550u;
label_8ce550:
    // 0x8ce550: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x8ce550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8ce554:
    // 0x8ce554: 0xc0b7950  jal         func_2DE540
label_8ce558:
    if (ctx->pc == 0x8CE558u) {
        ctx->pc = 0x8CE558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE554u;
        // 0x8ce558: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE55Cu;
        goto label_8ce55c;
    }
    ctx->pc = 0x8CE554u;
    SET_GPR_U32(ctx, 31, 0x8CE55Cu);
    ctx->pc = 0x8CE558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CE554u;
    // 0x8ce558: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE540u, 0x8CE554u, 0x8CE55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CE55Cu;
label_8ce55c:
    // 0x8ce55c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x8ce55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8ce560:
    // 0x8ce560: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x8ce560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8ce564:
    // 0x8ce564: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x8ce564u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8ce568:
    // 0x8ce568: 0xc0b7950  jal         func_2DE540
label_8ce56c:
    if (ctx->pc == 0x8CE56Cu) {
        ctx->pc = 0x8CE56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE568u;
        // 0x8ce56c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE570u;
        goto label_8ce570;
    }
    ctx->pc = 0x8CE568u;
    SET_GPR_U32(ctx, 31, 0x8CE570u);
    ctx->pc = 0x8CE56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CE568u;
    // 0x8ce56c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE540u, 0x8CE568u, 0x8CE570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CE570u;
label_8ce570:
    // 0x8ce570: 0x1000000a  b           . + 4 + (0xA << 2)
label_8ce574:
    if (ctx->pc == 0x8CE574u) {
        ctx->pc = 0x8CE578u;
        goto label_8ce578;
    }
    ctx->pc = 0x8CE570u;
    {
        const bool branch_taken_0x8ce570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce570) {
            ctx->pc = 0x8CE59Cu;
            goto label_8ce59c;
        }
    }
    ctx->pc = 0x8CE578u;
label_8ce578:
    // 0x8ce578: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8ce578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8ce57c:
    // 0x8ce57c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x8ce57cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8ce580:
    // 0x8ce580: 0xc0b7910  jal         func_2DE440
label_8ce584:
    if (ctx->pc == 0x8CE584u) {
        ctx->pc = 0x8CE584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE580u;
        // 0x8ce584: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE588u;
        goto label_8ce588;
    }
    ctx->pc = 0x8CE580u;
    SET_GPR_U32(ctx, 31, 0x8CE588u);
    ctx->pc = 0x8CE584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CE580u;
    // 0x8ce584: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE440u, 0x8CE580u, 0x8CE588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CE588u;
label_8ce588:
    // 0x8ce588: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x8ce588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8ce58c:
    // 0x8ce58c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x8ce58cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8ce590:
    // 0x8ce590: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x8ce590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8ce594:
    // 0x8ce594: 0xc0b7910  jal         func_2DE440
label_8ce598:
    if (ctx->pc == 0x8CE598u) {
        ctx->pc = 0x8CE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE594u;
        // 0x8ce598: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE59Cu;
        goto label_8ce59c;
    }
    ctx->pc = 0x8CE594u;
    SET_GPR_U32(ctx, 31, 0x8CE59Cu);
    ctx->pc = 0x8CE598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CE594u;
    // 0x8ce598: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE440u, 0x8CE594u, 0x8CE59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CE59Cu;
label_8ce59c:
    // 0x8ce59c: 0x1000000c  b           . + 4 + (0xC << 2)
label_8ce5a0:
    if (ctx->pc == 0x8CE5A0u) {
        ctx->pc = 0x8CE5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE59Cu;
        // 0x8ce5a0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE5A4u;
        goto label_8ce5a4;
    }
    ctx->pc = 0x8CE59Cu;
    {
        const bool branch_taken_0x8ce59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE59Cu;
        // 0x8ce5a0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce59c) {
            ctx->pc = 0x8CE5D0u;
            goto label_8ce5d0;
        }
    }
    ctx->pc = 0x8CE5A4u;
label_8ce5a4:
    // 0x8ce5a4: 0x1a200007  blez        $s1, . + 4 + (0x7 << 2)
label_8ce5a8:
    if (ctx->pc == 0x8CE5A8u) {
        ctx->pc = 0x8CE5ACu;
        goto label_8ce5ac;
    }
    ctx->pc = 0x8CE5A4u;
    {
        const bool branch_taken_0x8ce5a4 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x8ce5a4) {
            ctx->pc = 0x8CE5C4u;
            goto label_8ce5c4;
        }
    }
    ctx->pc = 0x8CE5ACu;
label_8ce5ac:
    // 0x8ce5ac: 0x2a210009  slti        $at, $s1, 0x9
    ctx->pc = 0x8ce5acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
label_8ce5b0:
    // 0x8ce5b0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_8ce5b4:
    if (ctx->pc == 0x8CE5B4u) {
        ctx->pc = 0x8CE5B8u;
        goto label_8ce5b8;
    }
    ctx->pc = 0x8CE5B0u;
    {
        const bool branch_taken_0x8ce5b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce5b0) {
            ctx->pc = 0x8CE5C4u;
            goto label_8ce5c4;
        }
    }
    ctx->pc = 0x8CE5B8u;
label_8ce5b8:
    // 0x8ce5b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8ce5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8ce5bc:
    // 0x8ce5bc: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_8ce5c0:
    if (ctx->pc == 0x8CE5C0u) {
        ctx->pc = 0x8CE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE5BCu;
        // 0x8ce5c0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE5C4u;
        goto label_8ce5c4;
    }
    ctx->pc = 0x8CE5BCu;
    {
        const bool branch_taken_0x8ce5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE5BCu;
        // 0x8ce5c0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce5bc) {
            ctx->pc = 0x8CE500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce500;
        }
    }
    ctx->pc = 0x8CE5C4u;
label_8ce5c4:
    // 0x8ce5c4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x8ce5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_8ce5c8:
    // 0x8ce5c8: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
label_8ce5cc:
    if (ctx->pc == 0x8CE5CCu) {
        ctx->pc = 0x8CE5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE5C8u;
        // 0x8ce5cc: 0x2631fff7  addiu       $s1, $s1, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967287));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE5D0u;
        goto label_8ce5d0;
    }
    ctx->pc = 0x8CE5C8u;
    {
        const bool branch_taken_0x8ce5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE5C8u;
        // 0x8ce5cc: 0x2631fff7  addiu       $s1, $s1, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce5c8) {
            ctx->pc = 0x8CE500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce500;
        }
    }
    ctx->pc = 0x8CE5D0u;
label_8ce5d0:
    // 0x8ce5d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8ce5d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8ce5d4:
    // 0x8ce5d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8ce5d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8ce5d8:
    // 0x8ce5d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8ce5d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_8ce5dc:
    // 0x8ce5dc: 0x3e00008  jr          $ra
label_8ce5e0:
    if (ctx->pc == 0x8CE5E0u) {
        ctx->pc = 0x8CE5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE5DCu;
        // 0x8ce5e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE5E4u;
        goto label_8ce5e4;
    }
    ctx->pc = 0x8CE5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CE5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE5DCu;
        // 0x8ce5e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE5E4u;
label_8ce5e4:
    // 0x8ce5e4: 0x0  nop
    ctx->pc = 0x8ce5e4u;
    // NOP
label_8ce5e8:
    // 0x8ce5e8: 0x0  nop
    ctx->pc = 0x8ce5e8u;
    // NOP
label_8ce5ec:
    // 0x8ce5ec: 0x0  nop
    ctx->pc = 0x8ce5ecu;
    // NOP
label_8ce5f0:
    // 0x8ce5f0: 0x0  nop
    ctx->pc = 0x8ce5f0u;
    // NOP
label_8ce5f4:
    // 0x8ce5f4: 0x0  nop
    ctx->pc = 0x8ce5f4u;
    // NOP
label_8ce5f8:
    // 0x8ce5f8: 0x0  nop
    ctx->pc = 0x8ce5f8u;
    // NOP
label_8ce5fc:
    // 0x8ce5fc: 0x0  nop
    ctx->pc = 0x8ce5fcu;
    // NOP
label_8ce600:
    // 0x8ce600: 0x340040  .word       0x00340040                   # sll         $zero, $s4, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce600u;
    
label_8ce604:
    // 0x8ce604: 0x340041  .word       0x00340041                   # INVALID     $at, $s4, 0x41 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce604u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x8CE604 raw=0x00340041");
label_8ce608:
    // 0x8ce608: 0x340042  .word       0x00340042                   # srl         $zero, $s4, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce608u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
label_8ce60c:
    // 0x8ce60c: 0x340043  .word       0x00340043                   # sra         $zero, $s4, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce60cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 20), 1));
label_8ce610:
    // 0x8ce610: 0x340044  .word       0x00340044                   # sllv        $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce610u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 1) & 0x1F));
label_8ce614:
    // 0x8ce614: 0x340046  .word       0x00340046                   # srlv        $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce614u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 20), GPR_U32(ctx, 1) & 0x1F));
label_8ce618:
    // 0x8ce618: 0x340045  .word       0x00340045                   # INVALID     $at, $s4, 0x45 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce618u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x8CE618 raw=0x00340045");
label_8ce61c:
    // 0x8ce61c: 0x340087  .word       0x00340087                   # srav        $zero, $s4, $at # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce61cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 20), GPR_U32(ctx, 1) & 0x1F));
label_8ce620:
    // 0x8ce620: 0x340088  .word       0x00340088                   # jr          $at # 00140080 <InstrIdType: CPU_SPECIAL>
label_8ce624:
    if (ctx->pc == 0x8CE624u) {
        ctx->pc = 0x8CE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE620u;
        // 0x8ce624: 0x340047  .word       0x00340047                   # srav        $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 20), GPR_U32(ctx, 1) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE628u;
        goto label_8ce628;
    }
    ctx->pc = 0x8CE620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x8CE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE620u;
        // 0x8ce624: 0x340047  .word       0x00340047                   # srav        $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 20), GPR_U32(ctx, 1) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE620u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CE628u;
label_8ce628:
    // 0x8ce628: 0x340048  .word       0x00340048                   # jr          $at # 00140040 <InstrIdType: CPU_SPECIAL>
label_8ce62c:
    if (ctx->pc == 0x8CE62Cu) {
        ctx->pc = 0x8CE62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE628u;
        // 0x8ce62c: 0x340049  .word       0x00340049                   # jalr        $zero, $at # 00140040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE630u;
        goto label_8ce630;
    }
    ctx->pc = 0x8CE628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x8CE62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE628u;
        // 0x8ce62c: 0x340049  .word       0x00340049                   # jalr        $zero, $at # 00140040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE628u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CE630u;
label_8ce630:
    // 0x8ce630: 0x34004a  .word       0x0034004A                   # movz        $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce630u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_8ce634:
    // 0x8ce634: 0x34004b  .word       0x0034004B                   # movn        $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce634u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_8ce638:
    // 0x8ce638: 0x34004d  break       52, 1
    ctx->pc = 0x8ce638u;
    runtime->handleBreak(rdram, ctx);
label_8ce63c:
    // 0x8ce63c: 0x34004c  .word       0x0034004C                   # syscall     1 # 00340000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce63cu;
    ctx->pc = 0x8CE640u;
runtime->handleSyscall(rdram, ctx, 0xD001u);
label_8ce640:
    // 0x8ce640: 0x340089  .word       0x00340089                   # jalr        $zero, $at # 00140080 <InstrIdType: CPU_SPECIAL>
label_8ce644:
    if (ctx->pc == 0x8CE644u) {
        ctx->pc = 0x8CE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE640u;
        // 0x8ce644: 0x34008a  .word       0x0034008A                   # movz        $zero, $at, $s4 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE648u;
        goto label_8ce648;
    }
    ctx->pc = 0x8CE640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x8CE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE640u;
        // 0x8ce644: 0x34008a  .word       0x0034008A                   # movz        $zero, $at, $s4 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE640u, 0x8CE648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8CE648u;
label_8ce648:
    // 0x8ce648: 0x340084  .word       0x00340084                   # sllv        $zero, $s4, $at # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce648u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 1) & 0x1F));
label_8ce64c:
    // 0x8ce64c: 0x340085  .word       0x00340085                   # INVALID     $at, $s4, 0x85 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce64cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x8CE64C raw=0x00340085");
label_8ce650:
    // 0x8ce650: 0x340086  .word       0x00340086                   # srlv        $zero, $s4, $at # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce650u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 20), GPR_U32(ctx, 1) & 0x1F));
label_8ce654:
    // 0x8ce654: 0x3400a4  .word       0x003400A4                   # and         $zero, $at, $s4 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce654u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) & GPR_U64(ctx, 20));
label_8ce658:
    // 0x8ce658: 0x3400a5  .word       0x003400A5                   # or          $zero, $at, $s4 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce658u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) | GPR_U64(ctx, 20));
label_8ce65c:
    // 0x8ce65c: 0x3400a6  .word       0x003400A6                   # xor         $zero, $at, $s4 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce65cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) ^ GPR_U64(ctx, 20));
label_8ce660:
    // 0x8ce660: 0x3400a7  .word       0x003400A7                   # nor         $zero, $at, $s4 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce660u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 1) | GPR_U64(ctx, 20)));
label_8ce664:
    // 0x8ce664: 0x3400a8  .word       0x003400A8                   # mfsa        $zero # 00340080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8ce664u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_8ce668:
    // 0x8ce668: 0x3400a9  .word       0x003400A9                   # mtsa        $at # 00140080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8ce668u;
    ctx->sa = GPR_U32(ctx, 1) & 0x7F;
label_8ce66c:
    // 0x8ce66c: 0x3400aa  .word       0x003400AA                   # slt         $zero, $at, $s4 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce66cu;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 1) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_8ce670:
    // 0x8ce670: 0x340085  .word       0x00340085                   # INVALID     $at, $s4, 0x85 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce670u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x8CE670 raw=0x00340085");
label_8ce674:
    // 0x8ce674: 0x340086  .word       0x00340086                   # srlv        $zero, $s4, $at # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce674u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 20), GPR_U32(ctx, 1) & 0x1F));
label_8ce678:
    // 0x8ce678: 0x0  nop
    ctx->pc = 0x8ce678u;
    // NOP
label_8ce67c:
    // 0x8ce67c: 0x0  nop
    ctx->pc = 0x8ce67cu;
    // NOP
label_8ce680:
    // 0x8ce680: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce680u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x8CE680 raw=0x00000005");
label_8ce684:
    // 0x8ce684: 0x0  nop
    ctx->pc = 0x8ce684u;
    // NOP
label_8ce688:
    // 0x8ce688: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce688u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x8CE688 raw=0x00000001");
label_8ce68c:
    // 0x8ce68c: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x8ce68cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_8ce690:
    // 0x8ce690: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x8ce690u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_8ce694:
    // 0x8ce694: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x8ce694u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_8ce698:
    // 0x8ce698: 0x0  nop
    ctx->pc = 0x8ce698u;
    // NOP
label_8ce69c:
    // 0x8ce69c: 0x0  nop
    ctx->pc = 0x8ce69cu;
    // NOP
label_8ce6a0:
    // 0x8ce6a0: 0x0  nop
    ctx->pc = 0x8ce6a0u;
    // NOP
label_8ce6a4:
    // 0x8ce6a4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce6a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x8CE6A4 raw=0x00000001");
label_8ce6a8:
    // 0x8ce6a8: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x8ce6a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_8ce6ac:
    // 0x8ce6ac: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x8ce6acu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_8ce6b0:
    // 0x8ce6b0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x8ce6b0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_8ce6b4:
    // 0x8ce6b4: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce6b4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x8CE6B4 raw=0x00000005");
label_8ce6b8:
    // 0x8ce6b8: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x8ce6b8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_8ce6bc:
    // 0x8ce6bc: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x8ce6bcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_8ce6c0:
    // 0x8ce6c0: 0x8  jr          $zero
label_8ce6c4:
    if (ctx->pc == 0x8CE6C4u) {
        ctx->pc = 0x8CE6C8u;
        goto label_8ce6c8;
    }
    ctx->pc = 0x8CE6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE6C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CE6C8u;
label_8ce6c8:
    // 0x8ce6c8: 0x0  nop
    ctx->pc = 0x8ce6c8u;
    // NOP
label_8ce6cc:
    // 0x8ce6cc: 0x0  nop
    ctx->pc = 0x8ce6ccu;
    // NOP
label_8ce6d0:
    // 0x8ce6d0: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce6d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x8CE6D0 raw=0x00000005");
label_8ce6d4:
    // 0x8ce6d4: 0x6c0023  subu        $zero, $v1, $t4
    ctx->pc = 0x8ce6d4u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
label_8ce6d8:
    // 0x8ce6d8: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x8ce6d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_8ce6dc:
    // 0x8ce6dc: 0x6c0029  .word       0x006C0029                   # mtsa        $v1 # 000C0000 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8ce6dcu;
    ctx->sa = GPR_U32(ctx, 3) & 0x7F;
label_8ce6e0:
    // 0x8ce6e0: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce6e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x8CE6E0 raw=0x00000005");
label_8ce6e4:
    // 0x8ce6e4: 0x6c0029  .word       0x006C0029                   # mtsa        $v1 # 000C0000 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8ce6e4u;
    ctx->sa = GPR_U32(ctx, 3) & 0x7F;
label_8ce6e8:
    // 0x8ce6e8: 0x0  nop
    ctx->pc = 0x8ce6e8u;
    // NOP
label_8ce6ec:
    // 0x8ce6ec: 0x0  nop
    ctx->pc = 0x8ce6ecu;
    // NOP
label_8ce6f0:
    // 0x8ce6f0: 0x34004e  .word       0x0034004E                   # INVALID     $at, $s4, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce6f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x8CE6F0 raw=0x0034004E");
label_8ce6f4:
    // 0x8ce6f4: 0x34004f  .word       0x0034004F                   # sync # 00340000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce6f4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_8ce6f8:
    // 0x8ce6f8: 0x340050  .word       0x00340050                   # mfhi        $zero # 00340040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce6f8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_8ce6fc:
    // 0x8ce6fc: 0x340051  .word       0x00340051                   # mthi        $at # 00140040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce6fcu;
    ctx->hi = GPR_U64(ctx, 1);
label_8ce700:
    // 0x8ce700: 0x340052  .word       0x00340052                   # mflo        $zero # 00340040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce700u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_8ce704:
    // 0x8ce704: 0x340053  .word       0x00340053                   # mtlo        $at # 00140040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce704u;
    ctx->lo = GPR_U64(ctx, 1);
label_8ce708:
    // 0x8ce708: 0x340054  .word       0x00340054                   # dsllv       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce708u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 1) & 0x3F));
label_8ce70c:
    // 0x8ce70c: 0x340055  .word       0x00340055                   # INVALID     $at, $s4, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce70cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x8CE70C raw=0x00340055");
label_8ce710:
    // 0x8ce710: 0x340056  .word       0x00340056                   # dsrlv       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce710u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) >> (GPR_U32(ctx, 1) & 0x3F));
label_8ce714:
    // 0x8ce714: 0x340057  .word       0x00340057                   # dsrav       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce714u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 20) >> (GPR_U32(ctx, 1) & 0x3F));
label_8ce718:
    // 0x8ce718: 0x340058  .word       0x00340058                   # mult        $zero, $at, $s4 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8ce718u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_8ce71c:
    // 0x8ce71c: 0x340059  .word       0x00340059                   # multu       $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce71cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 1) * (uint64_t)GPR_U32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_8ce720:
    // 0x8ce720: 0x34005a  .word       0x0034005A                   # div         $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce720u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 1);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_8ce724:
    // 0x8ce724: 0x34005b  .word       0x0034005B                   # divu        $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce724u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,1); } }
label_8ce728:
    // 0x8ce728: 0x34005c  .word       0x0034005C                   # dmult       $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce728u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x8CE728 raw=0x0034005C");
label_8ce72c:
    // 0x8ce72c: 0x34005d  .word       0x0034005D                   # dmultu      $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce72cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x8CE72C raw=0x0034005D");
label_8ce730:
    // 0x8ce730: 0x34005e  .word       0x0034005E                   # ddiv        $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce730u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x8CE730 raw=0x0034005E");
label_8ce734:
    // 0x8ce734: 0x34005f  .word       0x0034005F                   # ddivu       $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce734u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x8CE734 raw=0x0034005F");
label_8ce738:
    // 0x8ce738: 0x340060  .word       0x00340060                   # add         $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce738u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 20);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_8ce73c:
    // 0x8ce73c: 0x340061  .word       0x00340061                   # addu        $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce73cu;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 20)));
label_8ce740:
    // 0x8ce740: 0x340062  .word       0x00340062                   # sub         $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce740u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 1), GPR_U32(ctx, 20), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_8ce744:
    // 0x8ce744: 0x340063  .word       0x00340063                   # subu        $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce744u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 1), GPR_U32(ctx, 20)));
label_8ce748:
    // 0x8ce748: 0x340064  .word       0x00340064                   # and         $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce748u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) & GPR_U64(ctx, 20));
label_8ce74c:
    // 0x8ce74c: 0x340065  .word       0x00340065                   # or          $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce74cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) | GPR_U64(ctx, 20));
label_8ce750:
    // 0x8ce750: 0x340066  .word       0x00340066                   # xor         $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce750u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) ^ GPR_U64(ctx, 20));
label_8ce754:
    // 0x8ce754: 0x340067  .word       0x00340067                   # nor         $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce754u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 1) | GPR_U64(ctx, 20)));
label_8ce758:
    // 0x8ce758: 0x340068  .word       0x00340068                   # mfsa        $zero # 00340040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8ce758u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_8ce75c:
    // 0x8ce75c: 0x340069  .word       0x00340069                   # mtsa        $at # 00140040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8ce75cu;
    ctx->sa = GPR_U32(ctx, 1) & 0x7F;
label_8ce760:
    // 0x8ce760: 0x34006a  .word       0x0034006A                   # slt         $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce760u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 1) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_8ce764:
    // 0x8ce764: 0x34006b  .word       0x0034006B                   # sltu        $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce764u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 1) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_8ce768:
    // 0x8ce768: 0x34006c  .word       0x0034006C                   # dadd        $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce768u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 20); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_8ce76c:
    // 0x8ce76c: 0x34006d  .word       0x0034006D                   # daddu       $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce76cu;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 1) + (uint64_t)GPR_U64(ctx, 20));
label_8ce770:
    // 0x8ce770: 0x34006e  .word       0x0034006E                   # dsub        $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce770u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 20); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_8ce774:
    // 0x8ce774: 0x34006f  .word       0x0034006F                   # dsubu       $zero, $at, $s4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce774u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) - GPR_U64(ctx, 20));
label_8ce778:
    // 0x8ce778: 0x340070  tge         $at, $s4, 1
    ctx->pc = 0x8ce778u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_8ce77c:
    // 0x8ce77c: 0x340071  tgeu        $at, $s4, 1
    ctx->pc = 0x8ce77cu;
    if (GPR_U64(ctx, 1) >= GPR_U64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_8ce780:
    // 0x8ce780: 0x340072  tlt         $at, $s4, 1
    ctx->pc = 0x8ce780u;
    if (GPR_S64(ctx, 1) < GPR_S64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_8ce784:
    // 0x8ce784: 0x340073  tltu        $at, $s4, 1
    ctx->pc = 0x8ce784u;
    if (GPR_U64(ctx, 1) < GPR_U64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_8ce788:
    // 0x8ce788: 0x340074  teq         $at, $s4, 1
    ctx->pc = 0x8ce788u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_8ce78c:
    // 0x8ce78c: 0x340075  .word       0x00340075                   # INVALID     $at, $s4, 0x75 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce78cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x8CE78C raw=0x00340075");
label_8ce790:
    // 0x8ce790: 0x340076  tne         $at, $s4, 1
    ctx->pc = 0x8ce790u;
    if (GPR_U64(ctx, 1) != GPR_U64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_8ce794:
    // 0x8ce794: 0x340077  .word       0x00340077                   # INVALID     $at, $s4, 0x77 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce794u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x8CE794 raw=0x00340077");
label_8ce798:
    // 0x8ce798: 0x340078  .word       0x00340078                   # dsll        $zero, $s4, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce798u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << 1);
label_8ce79c:
    // 0x8ce79c: 0x340079  .word       0x00340079                   # INVALID     $at, $s4, 0x79 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce79cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x8CE79C raw=0x00340079");
label_8ce7a0:
    // 0x8ce7a0: 0x34007a  .word       0x0034007A                   # dsrl        $zero, $s4, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7a0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) >> 1);
label_8ce7a4:
    // 0x8ce7a4: 0x34007b  .word       0x0034007B                   # dsra        $zero, $s4, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7a4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 20) >> 1);
label_8ce7a8:
    // 0x8ce7a8: 0x34007c  .word       0x0034007C                   # dsll32      $zero, $s4, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7a8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (32 + 1));
label_8ce7ac:
    // 0x8ce7ac: 0x34007d  .word       0x0034007D                   # INVALID     $at, $s4, 0x7D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7acu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x8CE7AC raw=0x0034007D");
label_8ce7b0:
    // 0x8ce7b0: 0x34007e  .word       0x0034007E                   # dsrl32      $zero, $s4, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7b0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) >> (32 + 1));
label_8ce7b4:
    // 0x8ce7b4: 0x34007f  .word       0x0034007F                   # dsra32      $zero, $s4, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7b4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 20) >> (32 + 1));
label_8ce7b8:
    // 0x8ce7b8: 0x34004e  .word       0x0034004E                   # INVALID     $at, $s4, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x8CE7B8 raw=0x0034004E");
label_8ce7bc:
    // 0x8ce7bc: 0x34004f  .word       0x0034004F                   # sync # 00340000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7bcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_8ce7c0:
    // 0x8ce7c0: 0x340050  .word       0x00340050                   # mfhi        $zero # 00340040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7c0u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_8ce7c4:
    // 0x8ce7c4: 0x340051  .word       0x00340051                   # mthi        $at # 00140040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7c4u;
    ctx->hi = GPR_U64(ctx, 1);
label_8ce7c8:
    // 0x8ce7c8: 0x340052  .word       0x00340052                   # mflo        $zero # 00340040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7c8u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_8ce7cc:
    // 0x8ce7cc: 0x340053  .word       0x00340053                   # mtlo        $at # 00140040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7ccu;
    ctx->lo = GPR_U64(ctx, 1);
label_8ce7d0:
    // 0x8ce7d0: 0x340054  .word       0x00340054                   # dsllv       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7d0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 1) & 0x3F));
label_8ce7d4:
    // 0x8ce7d4: 0x340055  .word       0x00340055                   # INVALID     $at, $s4, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x8CE7D4 raw=0x00340055");
label_8ce7d8:
    // 0x8ce7d8: 0x340056  .word       0x00340056                   # dsrlv       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7d8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) >> (GPR_U32(ctx, 1) & 0x3F));
label_8ce7dc:
    // 0x8ce7dc: 0x340057  .word       0x00340057                   # dsrav       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 20) >> (GPR_U32(ctx, 1) & 0x3F));
label_8ce7e0:
    // 0x8ce7e0: 0x34004e  .word       0x0034004E                   # INVALID     $at, $s4, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x8CE7E0 raw=0x0034004E");
label_8ce7e4:
    // 0x8ce7e4: 0x34004f  .word       0x0034004F                   # sync # 00340000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7e4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_8ce7e8:
    // 0x8ce7e8: 0x340050  .word       0x00340050                   # mfhi        $zero # 00340040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7e8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_8ce7ec:
    // 0x8ce7ec: 0x340051  .word       0x00340051                   # mthi        $at # 00140040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7ecu;
    ctx->hi = GPR_U64(ctx, 1);
label_8ce7f0:
    // 0x8ce7f0: 0x340052  .word       0x00340052                   # mflo        $zero # 00340040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7f0u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_8ce7f4:
    // 0x8ce7f4: 0x340053  .word       0x00340053                   # mtlo        $at # 00140040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7f4u;
    ctx->lo = GPR_U64(ctx, 1);
label_8ce7f8:
    // 0x8ce7f8: 0x340054  .word       0x00340054                   # dsllv       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7f8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 1) & 0x3F));
label_8ce7fc:
    // 0x8ce7fc: 0x340055  .word       0x00340055                   # INVALID     $at, $s4, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce7fcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x8CE7FC raw=0x00340055");
label_8ce800:
    // 0x8ce800: 0x340056  .word       0x00340056                   # dsrlv       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce800u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) >> (GPR_U32(ctx, 1) & 0x3F));
label_8ce804:
    // 0x8ce804: 0x340057  .word       0x00340057                   # dsrav       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce804u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 20) >> (GPR_U32(ctx, 1) & 0x3F));
label_8ce808:
    // 0x8ce808: 0x34004e  .word       0x0034004E                   # INVALID     $at, $s4, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce808u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x8CE808 raw=0x0034004E");
label_8ce80c:
    // 0x8ce80c: 0x34004f  .word       0x0034004F                   # sync # 00340000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce80cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_8ce810:
    // 0x8ce810: 0x340050  .word       0x00340050                   # mfhi        $zero # 00340040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce810u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_8ce814:
    // 0x8ce814: 0x340051  .word       0x00340051                   # mthi        $at # 00140040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce814u;
    ctx->hi = GPR_U64(ctx, 1);
label_8ce818:
    // 0x8ce818: 0x340052  .word       0x00340052                   # mflo        $zero # 00340040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce818u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_8ce81c:
    // 0x8ce81c: 0x340053  .word       0x00340053                   # mtlo        $at # 00140040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce81cu;
    ctx->lo = GPR_U64(ctx, 1);
label_8ce820:
    // 0x8ce820: 0x340054  .word       0x00340054                   # dsllv       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce820u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 1) & 0x3F));
label_8ce824:
    // 0x8ce824: 0x340055  .word       0x00340055                   # INVALID     $at, $s4, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce824u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x8CE824 raw=0x00340055");
label_8ce828:
    // 0x8ce828: 0x340056  .word       0x00340056                   # dsrlv       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce828u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) >> (GPR_U32(ctx, 1) & 0x3F));
label_8ce82c:
    // 0x8ce82c: 0x340057  .word       0x00340057                   # dsrav       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce82cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 20) >> (GPR_U32(ctx, 1) & 0x3F));
label_8ce830:
    // 0x8ce830: 0x34004e  .word       0x0034004E                   # INVALID     $at, $s4, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce830u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x8CE830 raw=0x0034004E");
label_8ce834:
    // 0x8ce834: 0x34004f  .word       0x0034004F                   # sync # 00340000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce834u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_8ce838:
    // 0x8ce838: 0x340050  .word       0x00340050                   # mfhi        $zero # 00340040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce838u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_8ce83c:
    // 0x8ce83c: 0x340051  .word       0x00340051                   # mthi        $at # 00140040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce83cu;
    ctx->hi = GPR_U64(ctx, 1);
label_8ce840:
    // 0x8ce840: 0x340052  .word       0x00340052                   # mflo        $zero # 00340040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce840u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_8ce844:
    // 0x8ce844: 0x340053  .word       0x00340053                   # mtlo        $at # 00140040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce844u;
    ctx->lo = GPR_U64(ctx, 1);
label_8ce848:
    // 0x8ce848: 0x340054  .word       0x00340054                   # dsllv       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce848u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 1) & 0x3F));
label_8ce84c:
    // 0x8ce84c: 0x340055  .word       0x00340055                   # INVALID     $at, $s4, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce84cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x8CE84C raw=0x00340055");
label_8ce850:
    // 0x8ce850: 0x340056  .word       0x00340056                   # dsrlv       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce850u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) >> (GPR_U32(ctx, 1) & 0x3F));
label_8ce854:
    // 0x8ce854: 0x340057  .word       0x00340057                   # dsrav       $zero, $s4, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce854u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 20) >> (GPR_U32(ctx, 1) & 0x3F));
label_8ce858:
    // 0x8ce858: 0x1e  ddiv        $zero, $zero, $zero
    ctx->pc = 0x8ce858u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x8CE858 raw=0x0000001E");
label_8ce85c:
    // 0x8ce85c: 0x0  nop
    ctx->pc = 0x8ce85cu;
    // NOP
label_8ce860:
    // 0x8ce860: 0x0  nop
    ctx->pc = 0x8ce860u;
    // NOP
label_8ce864:
    // 0x8ce864: 0x0  nop
    ctx->pc = 0x8ce864u;
    // NOP
label_8ce868:
    // 0x8ce868: 0x0  nop
    ctx->pc = 0x8ce868u;
    // NOP
label_8ce86c:
    // 0x8ce86c: 0x0  nop
    ctx->pc = 0x8ce86cu;
    // NOP
label_8ce870:
    // 0x8ce870: 0x0  nop
    ctx->pc = 0x8ce870u;
    // NOP
label_8ce874:
    // 0x8ce874: 0x0  nop
    ctx->pc = 0x8ce874u;
    // NOP
label_8ce878:
    // 0x8ce878: 0x0  nop
    ctx->pc = 0x8ce878u;
    // NOP
label_8ce87c:
    // 0x8ce87c: 0x0  nop
    ctx->pc = 0x8ce87cu;
    // NOP
label_8ce880:
    // 0x8ce880: 0x0  nop
    ctx->pc = 0x8ce880u;
    // NOP
label_8ce884:
    // 0x8ce884: 0x0  nop
    ctx->pc = 0x8ce884u;
    // NOP
label_8ce888:
    // 0x8ce888: 0x0  nop
    ctx->pc = 0x8ce888u;
    // NOP
label_8ce88c:
    // 0x8ce88c: 0x0  nop
    ctx->pc = 0x8ce88cu;
    // NOP
label_8ce890:
    // 0x8ce890: 0x0  nop
    ctx->pc = 0x8ce890u;
    // NOP
label_8ce894:
    // 0x8ce894: 0x0  nop
    ctx->pc = 0x8ce894u;
    // NOP
label_8ce898:
    // 0x8ce898: 0x0  nop
    ctx->pc = 0x8ce898u;
    // NOP
label_8ce89c:
    // 0x8ce89c: 0x0  nop
    ctx->pc = 0x8ce89cu;
    // NOP
label_8ce8a0:
    // 0x8ce8a0: 0x0  nop
    ctx->pc = 0x8ce8a0u;
    // NOP
label_8ce8a4:
    // 0x8ce8a4: 0x0  nop
    ctx->pc = 0x8ce8a4u;
    // NOP
label_8ce8a8:
    // 0x8ce8a8: 0x0  nop
    ctx->pc = 0x8ce8a8u;
    // NOP
label_8ce8ac:
    // 0x8ce8ac: 0x0  nop
    ctx->pc = 0x8ce8acu;
    // NOP
label_8ce8b0:
    // 0x8ce8b0: 0x0  nop
    ctx->pc = 0x8ce8b0u;
    // NOP
label_8ce8b4:
    // 0x8ce8b4: 0x0  nop
    ctx->pc = 0x8ce8b4u;
    // NOP
label_8ce8b8:
    // 0x8ce8b8: 0x0  nop
    ctx->pc = 0x8ce8b8u;
    // NOP
label_8ce8bc:
    // 0x8ce8bc: 0x0  nop
    ctx->pc = 0x8ce8bcu;
    // NOP
label_8ce8c0:
    // 0x8ce8c0: 0x0  nop
    ctx->pc = 0x8ce8c0u;
    // NOP
label_8ce8c4:
    // 0x8ce8c4: 0x0  nop
    ctx->pc = 0x8ce8c4u;
    // NOP
label_8ce8c8:
    // 0x8ce8c8: 0x0  nop
    ctx->pc = 0x8ce8c8u;
    // NOP
label_8ce8cc:
    // 0x8ce8cc: 0x0  nop
    ctx->pc = 0x8ce8ccu;
    // NOP
label_8ce8d0:
    // 0x8ce8d0: 0x0  nop
    ctx->pc = 0x8ce8d0u;
    // NOP
label_8ce8d4:
    // 0x8ce8d4: 0x0  nop
    ctx->pc = 0x8ce8d4u;
    // NOP
label_8ce8d8:
    // 0x8ce8d8: 0x0  nop
    ctx->pc = 0x8ce8d8u;
    // NOP
label_8ce8dc:
    // 0x8ce8dc: 0x0  nop
    ctx->pc = 0x8ce8dcu;
    // NOP
label_8ce8e0:
    // 0x8ce8e0: 0x0  nop
    ctx->pc = 0x8ce8e0u;
    // NOP
label_8ce8e4:
    // 0x8ce8e4: 0x0  nop
    ctx->pc = 0x8ce8e4u;
    // NOP
label_8ce8e8:
    // 0x8ce8e8: 0x0  nop
    ctx->pc = 0x8ce8e8u;
    // NOP
label_8ce8ec:
    // 0x8ce8ec: 0x0  nop
    ctx->pc = 0x8ce8ecu;
    // NOP
label_8ce8f0:
    // 0x8ce8f0: 0x0  nop
    ctx->pc = 0x8ce8f0u;
    // NOP
label_8ce8f4:
    // 0x8ce8f4: 0x0  nop
    ctx->pc = 0x8ce8f4u;
    // NOP
label_8ce8f8:
    // 0x8ce8f8: 0x0  nop
    ctx->pc = 0x8ce8f8u;
    // NOP
label_8ce8fc:
    // 0x8ce8fc: 0x0  nop
    ctx->pc = 0x8ce8fcu;
    // NOP
label_8ce900:
    // 0x8ce900: 0x0  nop
    ctx->pc = 0x8ce900u;
    // NOP
label_8ce904:
    // 0x8ce904: 0x0  nop
    ctx->pc = 0x8ce904u;
    // NOP
label_8ce908:
    // 0x8ce908: 0x0  nop
    ctx->pc = 0x8ce908u;
    // NOP
label_8ce90c:
    // 0x8ce90c: 0x0  nop
    ctx->pc = 0x8ce90cu;
    // NOP
label_8ce910:
    // 0x8ce910: 0x0  nop
    ctx->pc = 0x8ce910u;
    // NOP
label_8ce914:
    // 0x8ce914: 0x0  nop
    ctx->pc = 0x8ce914u;
    // NOP
label_8ce918:
    // 0x8ce918: 0x0  nop
    ctx->pc = 0x8ce918u;
    // NOP
label_8ce91c:
    // 0x8ce91c: 0x0  nop
    ctx->pc = 0x8ce91cu;
    // NOP
label_8ce920:
    // 0x8ce920: 0x0  nop
    ctx->pc = 0x8ce920u;
    // NOP
label_8ce924:
    // 0x8ce924: 0x0  nop
    ctx->pc = 0x8ce924u;
    // NOP
label_8ce928:
    // 0x8ce928: 0x0  nop
    ctx->pc = 0x8ce928u;
    // NOP
label_8ce92c:
    // 0x8ce92c: 0x0  nop
    ctx->pc = 0x8ce92cu;
    // NOP
label_8ce930:
    // 0x8ce930: 0x0  nop
    ctx->pc = 0x8ce930u;
    // NOP
label_8ce934:
    // 0x8ce934: 0x0  nop
    ctx->pc = 0x8ce934u;
    // NOP
label_8ce938:
    // 0x8ce938: 0x0  nop
    ctx->pc = 0x8ce938u;
    // NOP
label_8ce93c:
    // 0x8ce93c: 0x0  nop
    ctx->pc = 0x8ce93cu;
    // NOP
label_8ce940:
    // 0x8ce940: 0x0  nop
    ctx->pc = 0x8ce940u;
    // NOP
label_8ce944:
    // 0x8ce944: 0x0  nop
    ctx->pc = 0x8ce944u;
    // NOP
label_8ce948:
    // 0x8ce948: 0x41000000  bc0f        . + 4 + (0x0 << 2)
label_8ce94c:
    if (ctx->pc == 0x8CE94Cu) {
        ctx->pc = 0x8CE950u;
        goto label_8ce950;
    }
    ctx->pc = 0x8CE948u;
    {
        const bool branch_taken_0x8ce948 = (false);
        if (branch_taken_0x8ce948) {
            ctx->pc = 0x8CE94Cu;
            goto label_8ce94c;
        }
    }
    ctx->pc = 0x8CE950u;
label_8ce950:
    // 0x8ce950: 0xc3480000  ll          $t0, 0x0($k0)
    ctx->pc = 0x8ce950u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 26), 0); SET_GPR_S32(ctx, 8, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_8ce954:
    // 0x8ce954: 0xc2e00000  ll          $zero, 0x0($s7)
    ctx->pc = 0x8ce954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_8ce958:
    // 0x8ce958: 0x43c80000  .word       0x43C80000                   # INVALID     $fp, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x8ce958u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1E at 0x8CE958 raw=0x43C80000");
label_8ce95c:
    // 0x8ce95c: 0x43980000  .word       0x43980000                   # INVALID     $gp, $t8, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x8ce95cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1C at 0x8CE95C raw=0x43980000");
label_8ce960:
    // 0x8ce960: 0xc3480000  ll          $t0, 0x0($k0)
    ctx->pc = 0x8ce960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 26), 0); SET_GPR_S32(ctx, 8, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_8ce964:
    // 0x8ce964: 0xc2e00000  ll          $zero, 0x0($s7)
    ctx->pc = 0x8ce964u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_8ce968:
    // 0x8ce968: 0x43c80000  .word       0x43C80000                   # INVALID     $fp, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x8ce968u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1E at 0x8CE968 raw=0x43C80000");
label_8ce96c:
    // 0x8ce96c: 0x41000000  bc0f        . + 4 + (0x0 << 2)
label_8ce970:
    if (ctx->pc == 0x8CE970u) {
        ctx->pc = 0x8CE974u;
        goto label_8ce974;
    }
    ctx->pc = 0x8CE96Cu;
    {
        const bool branch_taken_0x8ce96c = (false);
        if (branch_taken_0x8ce96c) {
            ctx->pc = 0x8CE970u;
            goto label_8ce970;
        }
    }
    ctx->pc = 0x8CE974u;
label_8ce974:
    // 0x8ce974: 0x0  nop
    ctx->pc = 0x8ce974u;
    // NOP
label_8ce978:
    // 0x8ce978: 0x0  nop
    ctx->pc = 0x8ce978u;
    // NOP
label_8ce97c:
    // 0x8ce97c: 0x0  nop
    ctx->pc = 0x8ce97cu;
    // NOP
label_8ce980:
    // 0x8ce980: 0x8cb0e0  .word       0x008CB0E0                   # add         $s6, $a0, $t4 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce980u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 12);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 22, (int32_t)result);     } }
label_8ce984:
    // 0x8ce984: 0x8cb1b0  tge         $a0, $t4, 710
    ctx->pc = 0x8ce984u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_8ce988:
    // 0x8ce988: 0x8cb1d4  .word       0x008CB1D4                   # dsllv       $s6, $t4, $a0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce988u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 12) << (GPR_U32(ctx, 4) & 0x3F));
label_8ce98c:
    // 0x8ce98c: 0x8cb1f0  tge         $a0, $t4, 711
    ctx->pc = 0x8ce98cu;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_8ce990:
    // 0x8ce990: 0x8cb20c  .word       0x008CB20C                   # syscall     712 # 008C0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce990u;
    ctx->pc = 0x8CE994u;
runtime->handleSyscall(rdram, ctx, 0x232C8u);
label_8ce994:
    // 0x8ce994: 0x8cb254  .word       0x008CB254                   # dsllv       $s6, $t4, $a0 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce994u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 12) << (GPR_U32(ctx, 4) & 0x3F));
label_8ce998:
    // 0x8ce998: 0x8cb254  .word       0x008CB254                   # dsllv       $s6, $t4, $a0 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce998u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 12) << (GPR_U32(ctx, 4) & 0x3F));
label_8ce99c:
    // 0x8ce99c: 0x8cb284  .word       0x008CB284                   # sllv        $s6, $t4, $a0 # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce99cu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 4) & 0x1F));
label_8ce9a0:
    // 0x8ce9a0: 0x8cb0e0  .word       0x008CB0E0                   # add         $s6, $a0, $t4 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9a0u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 12);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 22, (int32_t)result);     } }
label_8ce9a4:
    // 0x8ce9a4: 0x8cb2a8  .word       0x008CB2A8                   # mfsa        $s6 # 008C0280 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8ce9a4u;
    SET_GPR_U32(ctx, 22, ctx->sa);
label_8ce9a8:
    // 0x8ce9a8: 0x8cb2e0  .word       0x008CB2E0                   # add         $s6, $a0, $t4 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9a8u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 12);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 22, (int32_t)result);     } }
label_8ce9ac:
    // 0x8ce9ac: 0x8cb368  .word       0x008CB368                   # mfsa        $s6 # 008C0340 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8ce9acu;
    SET_GPR_U32(ctx, 22, ctx->sa);
label_8ce9b0:
    // 0x8ce9b0: 0x8cb390  .word       0x008CB390                   # mfhi        $s6 # 008C0380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9b0u;
    SET_GPR_U64(ctx, 22, ctx->hi);
label_8ce9b4:
    // 0x8ce9b4: 0x8cb3ac  .word       0x008CB3AC                   # dadd        $s6, $a0, $t4 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9b4u;
    { int64_t a = (int64_t)GPR_S64(ctx, 4); int64_t b = (int64_t)GPR_S64(ctx, 12); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 22, r); }
label_8ce9b8:
    // 0x8ce9b8: 0x8cb42c  .word       0x008CB42C                   # dadd        $s6, $a0, $t4 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9b8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 4); int64_t b = (int64_t)GPR_S64(ctx, 12); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 22, r); }
label_8ce9bc:
    // 0x8ce9bc: 0x8cb43c  .word       0x008CB43C                   # dsll32      $s6, $t4, 16 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9bcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 12) << (32 + 16));
label_8ce9c0:
    // 0x8ce9c0: 0x8cb8ac  .word       0x008CB8AC                   # dadd        $s7, $a0, $t4 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9c0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 4); int64_t b = (int64_t)GPR_S64(ctx, 12); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, r); }
label_8ce9c4:
    // 0x8ce9c4: 0x8cb910  .word       0x008CB910                   # mfhi        $s7 # 008C0100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9c4u;
    SET_GPR_U64(ctx, 23, ctx->hi);
label_8ce9c8:
    // 0x8ce9c8: 0x8cb934  teq         $a0, $t4, 740
    ctx->pc = 0x8ce9c8u;
    if (GPR_U64(ctx, 4) == GPR_U64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_8ce9cc:
    // 0x8ce9cc: 0x8cb950  .word       0x008CB950                   # mfhi        $s7 # 008C0140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9ccu;
    SET_GPR_U64(ctx, 23, ctx->hi);
label_8ce9d0:
    // 0x8ce9d0: 0x8cb96c  .word       0x008CB96C                   # dadd        $s7, $a0, $t4 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9d0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 4); int64_t b = (int64_t)GPR_S64(ctx, 12); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, r); }
label_8ce9d4:
    // 0x8ce9d4: 0x8cb984  .word       0x008CB984                   # sllv        $s7, $t4, $a0 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9d4u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 4) & 0x1F));
label_8ce9d8:
    // 0x8ce9d8: 0x8cb984  .word       0x008CB984                   # sllv        $s7, $t4, $a0 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9d8u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 4) & 0x1F));
label_8ce9dc:
    // 0x8ce9dc: 0x8cb994  .word       0x008CB994                   # dsllv       $s7, $t4, $a0 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9dcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 12) << (GPR_U32(ctx, 4) & 0x3F));
label_8ce9e0:
    // 0x8ce9e0: 0x8cb9b8  .word       0x008CB9B8                   # dsll        $s7, $t4, 6 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9e0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 12) << 6);
label_8ce9e4:
    // 0x8ce9e4: 0x8cb9dc  .word       0x008CB9DC                   # dmult       $a0, $t4 # 0000B9C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x8CE9E4 raw=0x008CB9DC");
label_8ce9e8:
    // 0x8ce9e8: 0x8cb8ac  .word       0x008CB8AC                   # dadd        $s7, $a0, $t4 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9e8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 4); int64_t b = (int64_t)GPR_S64(ctx, 12); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, r); }
label_8ce9ec:
    // 0x8ce9ec: 0x8cb9fc  .word       0x008CB9FC                   # dsll32      $s7, $t4, 7 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9ecu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 12) << (32 + 7));
label_8ce9f0:
    // 0x8ce9f0: 0x8cbb08  .word       0x008CBB08                   # jr          $a0 # 000CBB00 <InstrIdType: CPU_SPECIAL>
label_8ce9f4:
    if (ctx->pc == 0x8CE9F4u) {
        ctx->pc = 0x8CE9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE9F0u;
        // 0x8ce9f4: 0x8cb8ac  .word       0x008CB8AC                   # dadd        $s7, $a0, $t4 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 4); int64_t b = (int64_t)GPR_S64(ctx, 12); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CE9F8u;
        goto label_8ce9f8;
    }
    ctx->pc = 0x8CE9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x8CE9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE9F0u;
        // 0x8ce9f4: 0x8cb8ac  .word       0x008CB8AC                   # dadd        $s7, $a0, $t4 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 4); int64_t b = (int64_t)GPR_S64(ctx, 12); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE9F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CE9F8u;
label_8ce9f8:
    // 0x8ce9f8: 0x8cb8ac  .word       0x008CB8AC                   # dadd        $s7, $a0, $t4 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9f8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 4); int64_t b = (int64_t)GPR_S64(ctx, 12); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, r); }
label_8ce9fc:
    // 0x8ce9fc: 0x8cbb80  .word       0x008CBB80                   # sll         $s7, $t4, 14 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ce9fcu;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 12), 14));
label_8cea00:
    // 0x8cea00: 0x8cbe30  tge         $a0, $t4, 760
    ctx->pc = 0x8cea00u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_8cea04:
    // 0x8cea04: 0x8cbe38  .word       0x008CBE38                   # dsll        $s7, $t4, 24 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea04u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 12) << 24);
label_8cea08:
    // 0x8cea08: 0x8cbe40  .word       0x008CBE40                   # sll         $s7, $t4, 25 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea08u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 12), 25));
label_8cea0c:
    // 0x8cea0c: 0x8cbe58  .word       0x008CBE58                   # mult        $s7, $a0, $t4 # 00000640 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8cea0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
label_8cea10:
    // 0x8cea10: 0x8cbe48  .word       0x008CBE48                   # jr          $a0 # 000CBE40 <InstrIdType: CPU_SPECIAL>
label_8cea14:
    if (ctx->pc == 0x8CEA14u) {
        ctx->pc = 0x8CEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEA10u;
        // 0x8cea14: 0x8cbe50  .word       0x008CBE50                   # mfhi        $s7 # 008C0640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 23, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CEA18u;
        goto label_8cea18;
    }
    ctx->pc = 0x8CEA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x8CEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEA10u;
        // 0x8cea14: 0x8cbe50  .word       0x008CBE50                   # mfhi        $s7 # 008C0640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 23, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CEA10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CEA18u;
label_8cea18:
    // 0x8cea18: 0x0  nop
    ctx->pc = 0x8cea18u;
    // NOP
label_8cea1c:
    // 0x8cea1c: 0x0  nop
    ctx->pc = 0x8cea1cu;
    // NOP
label_8cea20:
    // 0x8cea20: 0x8cc010  .word       0x008CC010                   # mfhi        $t8 # 008C0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea20u;
    SET_GPR_U64(ctx, 24, ctx->hi);
label_8cea24:
    // 0x8cea24: 0x8cc030  tge         $a0, $t4, 768
    ctx->pc = 0x8cea24u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_8cea28:
    // 0x8cea28: 0x8cc054  .word       0x008CC054                   # dsllv       $t8, $t4, $a0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea28u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 12) << (GPR_U32(ctx, 4) & 0x3F));
label_8cea2c:
    // 0x8cea2c: 0x8cc090  .word       0x008CC090                   # mfhi        $t8 # 008C0080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea2cu;
    SET_GPR_U64(ctx, 24, ctx->hi);
label_8cea30:
    // 0x8cea30: 0x8cc0c0  .word       0x008CC0C0                   # sll         $t8, $t4, 3 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea30u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
label_8cea34:
    // 0x8cea34: 0x8cc0fc  .word       0x008CC0FC                   # dsll32      $t8, $t4, 3 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea34u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 12) << (32 + 3));
label_8cea38:
    // 0x8cea38: 0x8cc110  .word       0x008CC110                   # mfhi        $t8 # 008C0100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea38u;
    SET_GPR_U64(ctx, 24, ctx->hi);
label_8cea3c:
    // 0x8cea3c: 0x8cc11c  .word       0x008CC11C                   # dmult       $a0, $t4 # 0000C100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea3cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x8CEA3C raw=0x008CC11C");
label_8cea40:
    // 0x8cea40: 0x8cc1d8  .word       0x008CC1D8                   # mult        $t8, $a0, $t4 # 000001C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8cea40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
label_8cea44:
    // 0x8cea44: 0x8cc1e0  .word       0x008CC1E0                   # add         $t8, $a0, $t4 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea44u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 12);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 24, (int32_t)result);     } }
label_8cea48:
    // 0x8cea48: 0x8cc1e8  .word       0x008CC1E8                   # mfsa        $t8 # 008C01C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8cea48u;
    SET_GPR_U32(ctx, 24, ctx->sa);
label_8cea4c:
    // 0x8cea4c: 0x8cc1f0  tge         $a0, $t4, 775
    ctx->pc = 0x8cea4cu;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_8cea50:
    // 0x8cea50: 0x8cc1f8  .word       0x008CC1F8                   # dsll        $t8, $t4, 7 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea50u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 12) << 7);
label_8cea54:
    // 0x8cea54: 0x8cc200  .word       0x008CC200                   # sll         $t8, $t4, 8 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea54u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 8));
label_8cea58:
    // 0x8cea58: 0x8cc208  .word       0x008CC208                   # jr          $a0 # 000CC200 <InstrIdType: CPU_SPECIAL>
label_8cea5c:
    if (ctx->pc == 0x8CEA5Cu) {
        ctx->pc = 0x8CEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEA58u;
        // 0x8cea5c: 0x8cc210  .word       0x008CC210                   # mfhi        $t8 # 008C0200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 24, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CEA60u;
        goto label_8cea60;
    }
    ctx->pc = 0x8CEA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x8CEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEA58u;
        // 0x8cea5c: 0x8cc210  .word       0x008CC210                   # mfhi        $t8 # 008C0200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 24, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CEA58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CEA60u;
label_8cea60:
    // 0x8cea60: 0x8cc218  .word       0x008CC218                   # mult        $t8, $a0, $t4 # 00000200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8cea60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
label_8cea64:
    // 0x8cea64: 0x0  nop
    ctx->pc = 0x8cea64u;
    // NOP
label_8cea68:
    // 0x8cea68: 0x0  nop
    ctx->pc = 0x8cea68u;
    // NOP
label_8cea6c:
    // 0x8cea6c: 0x0  nop
    ctx->pc = 0x8cea6cu;
    // NOP
label_8cea70:
    // 0x8cea70: 0x8cc2c8  .word       0x008CC2C8                   # jr          $a0 # 000CC2C0 <InstrIdType: CPU_SPECIAL>
label_8cea74:
    if (ctx->pc == 0x8CEA74u) {
        ctx->pc = 0x8CEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEA70u;
        // 0x8cea74: 0x8cc2d0  .word       0x008CC2D0                   # mfhi        $t8 # 008C02C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 24, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CEA78u;
        goto label_8cea78;
    }
    ctx->pc = 0x8CEA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x8CEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEA70u;
        // 0x8cea74: 0x8cc2d0  .word       0x008CC2D0                   # mfhi        $t8 # 008C02C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 24, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CEA70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CEA78u;
label_8cea78:
    // 0x8cea78: 0x8cc2d8  .word       0x008CC2D8                   # mult        $t8, $a0, $t4 # 000002C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8cea78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
label_8cea7c:
    // 0x8cea7c: 0x8cc2e0  .word       0x008CC2E0                   # add         $t8, $a0, $t4 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea7cu;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 12);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 24, (int32_t)result);     } }
label_8cea80:
    // 0x8cea80: 0x8cc2e8  .word       0x008CC2E8                   # mfsa        $t8 # 008C02C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8cea80u;
    SET_GPR_U32(ctx, 24, ctx->sa);
label_8cea84:
    // 0x8cea84: 0x8cc2f0  tge         $a0, $t4, 779
    ctx->pc = 0x8cea84u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_8cea88:
    // 0x8cea88: 0x8cc2f8  .word       0x008CC2F8                   # dsll        $t8, $t4, 11 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea88u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 12) << 11);
label_8cea8c:
    // 0x8cea8c: 0x8cc300  .word       0x008CC300                   # sll         $t8, $t4, 12 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cea8cu;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 12));
label_8cea90:
    // 0x8cea90: 0x8cc308  .word       0x008CC308                   # jr          $a0 # 000CC300 <InstrIdType: CPU_SPECIAL>
label_8cea94:
    if (ctx->pc == 0x8CEA94u) {
        ctx->pc = 0x8CEA98u;
        goto label_8cea98;
    }
    ctx->pc = 0x8CEA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CEA90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CEA98u;
label_8cea98:
    // 0x8cea98: 0x0  nop
    ctx->pc = 0x8cea98u;
    // NOP
label_8cea9c:
    // 0x8cea9c: 0x0  nop
    ctx->pc = 0x8cea9cu;
    // NOP
label_8ceaa0:
    // 0x8ceaa0: 0x8cc35c  .word       0x008CC35C                   # dmult       $a0, $t4 # 0000C340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceaa0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x8CEAA0 raw=0x008CC35C");
label_8ceaa4:
    // 0x8ceaa4: 0x8cc390  .word       0x008CC390                   # mfhi        $t8 # 008C0380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceaa4u;
    SET_GPR_U64(ctx, 24, ctx->hi);
label_8ceaa8:
    // 0x8ceaa8: 0x8cc3ac  .word       0x008CC3AC                   # dadd        $t8, $a0, $t4 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceaa8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 4); int64_t b = (int64_t)GPR_S64(ctx, 12); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 24, r); }
label_8ceaac:
    // 0x8ceaac: 0x8cc3f0  tge         $a0, $t4, 783
    ctx->pc = 0x8ceaacu;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_8ceab0:
    // 0x8ceab0: 0x8cc410  .word       0x008CC410                   # mfhi        $t8 # 008C0400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceab0u;
    SET_GPR_U64(ctx, 24, ctx->hi);
label_8ceab4:
    // 0x8ceab4: 0x8cc430  tge         $a0, $t4, 784
    ctx->pc = 0x8ceab4u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_8ceab8:
    // 0x8ceab8: 0x8cc440  .word       0x008CC440                   # sll         $t8, $t4, 17 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceab8u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 17));
label_8ceabc:
    // 0x8ceabc: 0x8cc460  .word       0x008CC460                   # add         $t8, $a0, $t4 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceabcu;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 12);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 24, (int32_t)result);     } }
label_8ceac0:
    // 0x8ceac0: 0x0  nop
    ctx->pc = 0x8ceac0u;
    // NOP
label_8ceac4:
    // 0x8ceac4: 0x8ccd80  .word       0x008CCD80                   # sll         $t9, $t4, 22 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceac4u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 22));
label_8ceac8:
    // 0x8ceac8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceac8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x8CEAC8 raw=0x00000001");
label_8ceacc:
    // 0x8ceacc: 0x8ccd40  .word       0x008CCD40                   # sll         $t9, $t4, 21 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceaccu;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 21));
label_8cead0:
    // 0x8cead0: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x8cead0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_8cead4:
    // 0x8cead4: 0x8ccd00  .word       0x008CCD00                   # sll         $t9, $t4, 20 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cead4u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 20));
label_8cead8:
    // 0x8cead8: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x8cead8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_8ceadc:
    // 0x8ceadc: 0x8cccc0  .word       0x008CCCC0                   # sll         $t9, $t4, 19 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceadcu;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 19));
label_8ceae0:
    // 0x8ceae0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x8ceae0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_8ceae4:
    // 0x8ceae4: 0x8ccc80  .word       0x008CCC80                   # sll         $t9, $t4, 18 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceae4u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 18));
label_8ceae8:
    // 0x8ceae8: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceae8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x8CEAE8 raw=0x00000005");
label_8ceaec:
    // 0x8ceaec: 0x8ccc40  .word       0x008CCC40                   # sll         $t9, $t4, 17 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceaecu;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 17));
label_8ceaf0:
    // 0x8ceaf0: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x8ceaf0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_8ceaf4:
    // 0x8ceaf4: 0x8ccc00  .word       0x008CCC00                   # sll         $t9, $t4, 16 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceaf4u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
label_8ceaf8:
    // 0x8ceaf8: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x8ceaf8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_8ceafc:
    // 0x8ceafc: 0x8ccbc0  .word       0x008CCBC0                   # sll         $t9, $t4, 15 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceafcu;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 15));
label_8ceb00:
    // 0x8ceb00: 0x8  jr          $zero
label_8ceb04:
    if (ctx->pc == 0x8CEB04u) {
        ctx->pc = 0x8CEB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEB00u;
        // 0x8ceb04: 0x8ccb80  .word       0x008CCB80                   # sll         $t9, $t4, 14 # 00800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CEB08u;
        goto label_8ceb08;
    }
    ctx->pc = 0x8CEB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x8CEB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEB00u;
        // 0x8ceb04: 0x8ccb80  .word       0x008CCB80                   # sll         $t9, $t4, 14 # 00800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CEB00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CEB08u;
label_8ceb08:
    // 0x8ceb08: 0x9  jalr        $zero, $zero
label_8ceb0c:
    if (ctx->pc == 0x8CEB0Cu) {
        ctx->pc = 0x8CEB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEB08u;
        // 0x8ceb0c: 0x8ccb40  .word       0x008CCB40                   # sll         $t9, $t4, 13 # 00800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CEB10u;
        goto label_8ceb10;
    }
    ctx->pc = 0x8CEB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x8CEB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEB08u;
        // 0x8ceb0c: 0x8ccb40  .word       0x008CCB40                   # sll         $t9, $t4, 13 # 00800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CEB08u, 0x8CEB10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8CEB10u;
label_8ceb10:
    // 0x8ceb10: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x8ceb10u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_8ceb14:
    // 0x8ceb14: 0x8ccb00  .word       0x008CCB00                   # sll         $t9, $t4, 12 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb14u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 12));
label_8ceb18:
    // 0x8ceb18: 0xb  movn        $zero, $zero, $zero
    ctx->pc = 0x8ceb18u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_8ceb1c:
    // 0x8ceb1c: 0x8ccac0  .word       0x008CCAC0                   # sll         $t9, $t4, 11 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb1cu;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 11));
label_8ceb20:
    // 0x8ceb20: 0xc  syscall     0
    ctx->pc = 0x8ceb20u;
    ctx->pc = 0x8CEB24u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_8ceb24:
    // 0x8ceb24: 0x8cca80  .word       0x008CCA80                   # sll         $t9, $t4, 10 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb24u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 10));
label_8ceb28:
    // 0x8ceb28: 0xd  break       0
    ctx->pc = 0x8ceb28u;
    runtime->handleBreak(rdram, ctx);
label_8ceb2c:
    // 0x8ceb2c: 0x8cca40  .word       0x008CCA40                   # sll         $t9, $t4, 9 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb2cu;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 9));
label_8ceb30:
    // 0x8ceb30: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb30u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x8CEB30 raw=0x0000000E");
label_8ceb34:
    // 0x8ceb34: 0x8cca00  .word       0x008CCA00                   # sll         $t9, $t4, 8 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb34u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 12), 8));
label_8ceb38:
    // 0x8ceb38: 0x0  nop
    ctx->pc = 0x8ceb38u;
    // NOP
label_8ceb3c:
    // 0x8ceb3c: 0x0  nop
    ctx->pc = 0x8ceb3cu;
    // NOP
label_8ceb40:
    // 0x8ceb40: 0x2020200a  addi        $zero, $at, 0x200A
    ctx->pc = 0x8ceb40u;
    // NOP (addi to $zero)
label_8ceb44:
    // 0x8ceb44: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x8ceb44u;
    // NOP (addi to $zero)
label_8ceb48:
    // 0x8ceb48: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x8ceb48u;
    // NOP (addi to $zero)
label_8ceb4c:
    // 0x8ceb4c: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x8ceb4cu;
    // NOP (addi to $zero)
label_8ceb50:
    // 0x8ceb50: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x8ceb50u;
    // NOP (addi to $zero)
label_8ceb54:
    // 0x8ceb54: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x8ceb54u;
    // NOP (addi to $zero)
label_8ceb58:
    // 0x8ceb58: 0x32302520  andi        $s0, $s1, 0x2520
    ctx->pc = 0x8ceb58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)9504);
label_8ceb5c:
    // 0x8ceb5c: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_8ceb60:
    // 0x8ceb60: 0x8cce14  .word       0x008CCE14                   # dsllv       $t9, $t4, $a0 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb60u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 12) << (GPR_U32(ctx, 4) & 0x3F));
label_8ceb64:
    // 0x8ceb64: 0x8cce38  .word       0x008CCE38                   # dsll        $t9, $t4, 24 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb64u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 12) << 24);
label_8ceb68:
    // 0x8ceb68: 0x8cce68  .word       0x008CCE68                   # mfsa        $t9 # 008C0640 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x8ceb68u;
    SET_GPR_U32(ctx, 25, ctx->sa);
label_8ceb6c:
    // 0x8ceb6c: 0x8cce78  .word       0x008CCE78                   # dsll        $t9, $t4, 25 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb6cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 12) << 25);
label_8ceb70:
    // 0x8ceb70: 0x8ccea0  .word       0x008CCEA0                   # add         $t9, $a0, $t4 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb70u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 12);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 25, (int32_t)result);     } }
label_8ceb74:
    // 0x8ceb74: 0x8ccfb4  teq         $a0, $t4, 830
    ctx->pc = 0x8ceb74u;
    if (GPR_U64(ctx, 4) == GPR_U64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_8ceb78:
    // 0x8ceb78: 0x8cd04c  .word       0x008CD04C                   # syscall     833 # 008C0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb78u;
    ctx->pc = 0x8CEB7Cu;
runtime->handleSyscall(rdram, ctx, 0x23341u);
label_8ceb7c:
    // 0x8ceb7c: 0x8cd074  teq         $a0, $t4, 833
    ctx->pc = 0x8ceb7cu;
    if (GPR_U64(ctx, 4) == GPR_U64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_8ceb80:
    // 0x8ceb80: 0x8cd088  .word       0x008CD088                   # jr          $a0 # 000CD080 <InstrIdType: CPU_SPECIAL>
label_8ceb84:
    if (ctx->pc == 0x8CEB84u) {
        ctx->pc = 0x8CEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEB80u;
        // 0x8ceb84: 0x8cd0b0  tge         $a0, $t4, 834 (Delay Slot)
        if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CEB88u;
        goto label_8ceb88;
    }
    ctx->pc = 0x8CEB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x8CEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEB80u;
        // 0x8ceb84: 0x8cd0b0  tge         $a0, $t4, 834 (Delay Slot)
        if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CEB80u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CEB88u;
label_8ceb88:
    // 0x8ceb88: 0x8cd0c0  .word       0x008CD0C0                   # sll         $k0, $t4, 3 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb88u;
    SET_GPR_S32(ctx, 26, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
label_8ceb8c:
    // 0x8ceb8c: 0x8cd0cc  .word       0x008CD0CC                   # syscall     835 # 008C0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb8cu;
    ctx->pc = 0x8CEB90u;
runtime->handleSyscall(rdram, ctx, 0x23343u);
label_8ceb90:
    // 0x8ceb90: 0x8cd0f4  teq         $a0, $t4, 835
    ctx->pc = 0x8ceb90u;
    if (GPR_U64(ctx, 4) == GPR_U64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_8ceb94:
    // 0x8ceb94: 0x8cd104  .word       0x008CD104                   # sllv        $k0, $t4, $a0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb94u;
    SET_GPR_S32(ctx, 26, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 4) & 0x1F));
label_8ceb98:
    // 0x8ceb98: 0x8cd110  .word       0x008CD110                   # mfhi        $k0 # 008C0100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8ceb98u;
    SET_GPR_U64(ctx, 26, ctx->hi);
label_8ceb9c:
    // 0x8ceb9c: 0x0  nop
    ctx->pc = 0x8ceb9cu;
    // NOP
label_8ceba0:
    // 0x8ceba0: 0x0  nop
    ctx->pc = 0x8ceba0u;
    // NOP
label_8ceba4:
    // 0x8ceba4: 0x0  nop
    ctx->pc = 0x8ceba4u;
    // NOP
label_8ceba8:
    // 0x8ceba8: 0x0  nop
    ctx->pc = 0x8ceba8u;
    // NOP
label_8cebac:
    // 0x8cebac: 0x0  nop
    ctx->pc = 0x8cebacu;
    // NOP
label_8cebb0:
    // 0x8cebb0: 0x0  nop
    ctx->pc = 0x8cebb0u;
    // NOP
label_8cebb4:
    // 0x8cebb4: 0x0  nop
    ctx->pc = 0x8cebb4u;
    // NOP
label_8cebb8:
    // 0x8cebb8: 0x0  nop
    ctx->pc = 0x8cebb8u;
    // NOP
label_8cebbc:
    // 0x8cebbc: 0x0  nop
    ctx->pc = 0x8cebbcu;
    // NOP
label_8cebc0:
    // 0x8cebc0: 0x0  nop
    ctx->pc = 0x8cebc0u;
    // NOP
label_8cebc4:
    // 0x8cebc4: 0x0  nop
    ctx->pc = 0x8cebc4u;
    // NOP
label_8cebc8:
    // 0x8cebc8: 0x0  nop
    ctx->pc = 0x8cebc8u;
    // NOP
label_8cebcc:
    // 0x8cebcc: 0x0  nop
    ctx->pc = 0x8cebccu;
    // NOP
label_8cebd0:
    // 0x8cebd0: 0x0  nop
    ctx->pc = 0x8cebd0u;
    // NOP
label_8cebd4:
    // 0x8cebd4: 0x0  nop
    ctx->pc = 0x8cebd4u;
    // NOP
label_8cebd8:
    // 0x8cebd8: 0x0  nop
    ctx->pc = 0x8cebd8u;
    // NOP
label_8cebdc:
    // 0x8cebdc: 0x0  nop
    ctx->pc = 0x8cebdcu;
    // NOP
label_8cebe0:
    // 0x8cebe0: 0x0  nop
    ctx->pc = 0x8cebe0u;
    // NOP
label_8cebe4:
    // 0x8cebe4: 0x0  nop
    ctx->pc = 0x8cebe4u;
    // NOP
label_8cebe8:
    // 0x8cebe8: 0x0  nop
    ctx->pc = 0x8cebe8u;
    // NOP
label_8cebec:
    // 0x8cebec: 0x0  nop
    ctx->pc = 0x8cebecu;
    // NOP
label_8cebf0:
    // 0x8cebf0: 0x0  nop
    ctx->pc = 0x8cebf0u;
    // NOP
label_8cebf4:
    // 0x8cebf4: 0x0  nop
    ctx->pc = 0x8cebf4u;
    // NOP
label_8cebf8:
    // 0x8cebf8: 0x0  nop
    ctx->pc = 0x8cebf8u;
    // NOP
label_8cebfc:
    // 0x8cebfc: 0x0  nop
    ctx->pc = 0x8cebfcu;
    // NOP
    ctx->pc = 0x8cec00u;
}
