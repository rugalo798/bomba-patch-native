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

// Function: sub_001A62D0
// Address: 0x1a62d0 - 0x1a6810
void sub_001A62D0_0x1a62d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A62D0_0x1a62d0");
#endif

    switch (ctx->pc) {
        case 0x1a62d0u: goto label_1a62d0;
        case 0x1a62d4u: goto label_1a62d4;
        case 0x1a62d8u: goto label_1a62d8;
        case 0x1a62dcu: goto label_1a62dc;
        case 0x1a62e0u: goto label_1a62e0;
        case 0x1a62e4u: goto label_1a62e4;
        case 0x1a62e8u: goto label_1a62e8;
        case 0x1a62ecu: goto label_1a62ec;
        case 0x1a62f0u: goto label_1a62f0;
        case 0x1a62f4u: goto label_1a62f4;
        case 0x1a62f8u: goto label_1a62f8;
        case 0x1a62fcu: goto label_1a62fc;
        case 0x1a6300u: goto label_1a6300;
        case 0x1a6304u: goto label_1a6304;
        case 0x1a6308u: goto label_1a6308;
        case 0x1a630cu: goto label_1a630c;
        case 0x1a6310u: goto label_1a6310;
        case 0x1a6314u: goto label_1a6314;
        case 0x1a6318u: goto label_1a6318;
        case 0x1a631cu: goto label_1a631c;
        case 0x1a6320u: goto label_1a6320;
        case 0x1a6324u: goto label_1a6324;
        case 0x1a6328u: goto label_1a6328;
        case 0x1a632cu: goto label_1a632c;
        case 0x1a6330u: goto label_1a6330;
        case 0x1a6334u: goto label_1a6334;
        case 0x1a6338u: goto label_1a6338;
        case 0x1a633cu: goto label_1a633c;
        case 0x1a6340u: goto label_1a6340;
        case 0x1a6344u: goto label_1a6344;
        case 0x1a6348u: goto label_1a6348;
        case 0x1a634cu: goto label_1a634c;
        case 0x1a6350u: goto label_1a6350;
        case 0x1a6354u: goto label_1a6354;
        case 0x1a6358u: goto label_1a6358;
        case 0x1a635cu: goto label_1a635c;
        case 0x1a6360u: goto label_1a6360;
        case 0x1a6364u: goto label_1a6364;
        case 0x1a6368u: goto label_1a6368;
        case 0x1a636cu: goto label_1a636c;
        case 0x1a6370u: goto label_1a6370;
        case 0x1a6374u: goto label_1a6374;
        case 0x1a6378u: goto label_1a6378;
        case 0x1a637cu: goto label_1a637c;
        case 0x1a6380u: goto label_1a6380;
        case 0x1a6384u: goto label_1a6384;
        case 0x1a6388u: goto label_1a6388;
        case 0x1a638cu: goto label_1a638c;
        case 0x1a6390u: goto label_1a6390;
        case 0x1a6394u: goto label_1a6394;
        case 0x1a6398u: goto label_1a6398;
        case 0x1a639cu: goto label_1a639c;
        case 0x1a63a0u: goto label_1a63a0;
        case 0x1a63a4u: goto label_1a63a4;
        case 0x1a63a8u: goto label_1a63a8;
        case 0x1a63acu: goto label_1a63ac;
        case 0x1a63b0u: goto label_1a63b0;
        case 0x1a63b4u: goto label_1a63b4;
        case 0x1a63b8u: goto label_1a63b8;
        case 0x1a63bcu: goto label_1a63bc;
        case 0x1a63c0u: goto label_1a63c0;
        case 0x1a63c4u: goto label_1a63c4;
        case 0x1a63c8u: goto label_1a63c8;
        case 0x1a63ccu: goto label_1a63cc;
        case 0x1a63d0u: goto label_1a63d0;
        case 0x1a63d4u: goto label_1a63d4;
        case 0x1a63d8u: goto label_1a63d8;
        case 0x1a63dcu: goto label_1a63dc;
        case 0x1a63e0u: goto label_1a63e0;
        case 0x1a63e4u: goto label_1a63e4;
        case 0x1a63e8u: goto label_1a63e8;
        case 0x1a63ecu: goto label_1a63ec;
        case 0x1a63f0u: goto label_1a63f0;
        case 0x1a63f4u: goto label_1a63f4;
        case 0x1a63f8u: goto label_1a63f8;
        case 0x1a63fcu: goto label_1a63fc;
        case 0x1a6400u: goto label_1a6400;
        case 0x1a6404u: goto label_1a6404;
        case 0x1a6408u: goto label_1a6408;
        case 0x1a640cu: goto label_1a640c;
        case 0x1a6410u: goto label_1a6410;
        case 0x1a6414u: goto label_1a6414;
        case 0x1a6418u: goto label_1a6418;
        case 0x1a641cu: goto label_1a641c;
        case 0x1a6420u: goto label_1a6420;
        case 0x1a6424u: goto label_1a6424;
        case 0x1a6428u: goto label_1a6428;
        case 0x1a642cu: goto label_1a642c;
        case 0x1a6430u: goto label_1a6430;
        case 0x1a6434u: goto label_1a6434;
        case 0x1a6438u: goto label_1a6438;
        case 0x1a643cu: goto label_1a643c;
        case 0x1a6440u: goto label_1a6440;
        case 0x1a6444u: goto label_1a6444;
        case 0x1a6448u: goto label_1a6448;
        case 0x1a644cu: goto label_1a644c;
        case 0x1a6450u: goto label_1a6450;
        case 0x1a6454u: goto label_1a6454;
        case 0x1a6458u: goto label_1a6458;
        case 0x1a645cu: goto label_1a645c;
        case 0x1a6460u: goto label_1a6460;
        case 0x1a6464u: goto label_1a6464;
        case 0x1a6468u: goto label_1a6468;
        case 0x1a646cu: goto label_1a646c;
        case 0x1a6470u: goto label_1a6470;
        case 0x1a6474u: goto label_1a6474;
        case 0x1a6478u: goto label_1a6478;
        case 0x1a647cu: goto label_1a647c;
        case 0x1a6480u: goto label_1a6480;
        case 0x1a6484u: goto label_1a6484;
        case 0x1a6488u: goto label_1a6488;
        case 0x1a648cu: goto label_1a648c;
        case 0x1a6490u: goto label_1a6490;
        case 0x1a6494u: goto label_1a6494;
        case 0x1a6498u: goto label_1a6498;
        case 0x1a649cu: goto label_1a649c;
        case 0x1a64a0u: goto label_1a64a0;
        case 0x1a64a4u: goto label_1a64a4;
        case 0x1a64a8u: goto label_1a64a8;
        case 0x1a64acu: goto label_1a64ac;
        case 0x1a64b0u: goto label_1a64b0;
        case 0x1a64b4u: goto label_1a64b4;
        case 0x1a64b8u: goto label_1a64b8;
        case 0x1a64bcu: goto label_1a64bc;
        case 0x1a64c0u: goto label_1a64c0;
        case 0x1a64c4u: goto label_1a64c4;
        case 0x1a64c8u: goto label_1a64c8;
        case 0x1a64ccu: goto label_1a64cc;
        case 0x1a64d0u: goto label_1a64d0;
        case 0x1a64d4u: goto label_1a64d4;
        case 0x1a64d8u: goto label_1a64d8;
        case 0x1a64dcu: goto label_1a64dc;
        case 0x1a64e0u: goto label_1a64e0;
        case 0x1a64e4u: goto label_1a64e4;
        case 0x1a64e8u: goto label_1a64e8;
        case 0x1a64ecu: goto label_1a64ec;
        case 0x1a64f0u: goto label_1a64f0;
        case 0x1a64f4u: goto label_1a64f4;
        case 0x1a64f8u: goto label_1a64f8;
        case 0x1a64fcu: goto label_1a64fc;
        case 0x1a6500u: goto label_1a6500;
        case 0x1a6504u: goto label_1a6504;
        case 0x1a6508u: goto label_1a6508;
        case 0x1a650cu: goto label_1a650c;
        case 0x1a6510u: goto label_1a6510;
        case 0x1a6514u: goto label_1a6514;
        case 0x1a6518u: goto label_1a6518;
        case 0x1a651cu: goto label_1a651c;
        case 0x1a6520u: goto label_1a6520;
        case 0x1a6524u: goto label_1a6524;
        case 0x1a6528u: goto label_1a6528;
        case 0x1a652cu: goto label_1a652c;
        case 0x1a6530u: goto label_1a6530;
        case 0x1a6534u: goto label_1a6534;
        case 0x1a6538u: goto label_1a6538;
        case 0x1a653cu: goto label_1a653c;
        case 0x1a6540u: goto label_1a6540;
        case 0x1a6544u: goto label_1a6544;
        case 0x1a6548u: goto label_1a6548;
        case 0x1a654cu: goto label_1a654c;
        case 0x1a6550u: goto label_1a6550;
        case 0x1a6554u: goto label_1a6554;
        case 0x1a6558u: goto label_1a6558;
        case 0x1a655cu: goto label_1a655c;
        case 0x1a6560u: goto label_1a6560;
        case 0x1a6564u: goto label_1a6564;
        case 0x1a6568u: goto label_1a6568;
        case 0x1a656cu: goto label_1a656c;
        case 0x1a6570u: goto label_1a6570;
        case 0x1a6574u: goto label_1a6574;
        case 0x1a6578u: goto label_1a6578;
        case 0x1a657cu: goto label_1a657c;
        case 0x1a6580u: goto label_1a6580;
        case 0x1a6584u: goto label_1a6584;
        case 0x1a6588u: goto label_1a6588;
        case 0x1a658cu: goto label_1a658c;
        case 0x1a6590u: goto label_1a6590;
        case 0x1a6594u: goto label_1a6594;
        case 0x1a6598u: goto label_1a6598;
        case 0x1a659cu: goto label_1a659c;
        case 0x1a65a0u: goto label_1a65a0;
        case 0x1a65a4u: goto label_1a65a4;
        case 0x1a65a8u: goto label_1a65a8;
        case 0x1a65acu: goto label_1a65ac;
        case 0x1a65b0u: goto label_1a65b0;
        case 0x1a65b4u: goto label_1a65b4;
        case 0x1a65b8u: goto label_1a65b8;
        case 0x1a65bcu: goto label_1a65bc;
        case 0x1a65c0u: goto label_1a65c0;
        case 0x1a65c4u: goto label_1a65c4;
        case 0x1a65c8u: goto label_1a65c8;
        case 0x1a65ccu: goto label_1a65cc;
        case 0x1a65d0u: goto label_1a65d0;
        case 0x1a65d4u: goto label_1a65d4;
        case 0x1a65d8u: goto label_1a65d8;
        case 0x1a65dcu: goto label_1a65dc;
        case 0x1a65e0u: goto label_1a65e0;
        case 0x1a65e4u: goto label_1a65e4;
        case 0x1a65e8u: goto label_1a65e8;
        case 0x1a65ecu: goto label_1a65ec;
        case 0x1a65f0u: goto label_1a65f0;
        case 0x1a65f4u: goto label_1a65f4;
        case 0x1a65f8u: goto label_1a65f8;
        case 0x1a65fcu: goto label_1a65fc;
        case 0x1a6600u: goto label_1a6600;
        case 0x1a6604u: goto label_1a6604;
        case 0x1a6608u: goto label_1a6608;
        case 0x1a660cu: goto label_1a660c;
        case 0x1a6610u: goto label_1a6610;
        case 0x1a6614u: goto label_1a6614;
        case 0x1a6618u: goto label_1a6618;
        case 0x1a661cu: goto label_1a661c;
        case 0x1a6620u: goto label_1a6620;
        case 0x1a6624u: goto label_1a6624;
        case 0x1a6628u: goto label_1a6628;
        case 0x1a662cu: goto label_1a662c;
        case 0x1a6630u: goto label_1a6630;
        case 0x1a6634u: goto label_1a6634;
        case 0x1a6638u: goto label_1a6638;
        case 0x1a663cu: goto label_1a663c;
        case 0x1a6640u: goto label_1a6640;
        case 0x1a6644u: goto label_1a6644;
        case 0x1a6648u: goto label_1a6648;
        case 0x1a664cu: goto label_1a664c;
        case 0x1a6650u: goto label_1a6650;
        case 0x1a6654u: goto label_1a6654;
        case 0x1a6658u: goto label_1a6658;
        case 0x1a665cu: goto label_1a665c;
        case 0x1a6660u: goto label_1a6660;
        case 0x1a6664u: goto label_1a6664;
        case 0x1a6668u: goto label_1a6668;
        case 0x1a666cu: goto label_1a666c;
        case 0x1a6670u: goto label_1a6670;
        case 0x1a6674u: goto label_1a6674;
        case 0x1a6678u: goto label_1a6678;
        case 0x1a667cu: goto label_1a667c;
        case 0x1a6680u: goto label_1a6680;
        case 0x1a6684u: goto label_1a6684;
        case 0x1a6688u: goto label_1a6688;
        case 0x1a668cu: goto label_1a668c;
        case 0x1a6690u: goto label_1a6690;
        case 0x1a6694u: goto label_1a6694;
        case 0x1a6698u: goto label_1a6698;
        case 0x1a669cu: goto label_1a669c;
        case 0x1a66a0u: goto label_1a66a0;
        case 0x1a66a4u: goto label_1a66a4;
        case 0x1a66a8u: goto label_1a66a8;
        case 0x1a66acu: goto label_1a66ac;
        case 0x1a66b0u: goto label_1a66b0;
        case 0x1a66b4u: goto label_1a66b4;
        case 0x1a66b8u: goto label_1a66b8;
        case 0x1a66bcu: goto label_1a66bc;
        case 0x1a66c0u: goto label_1a66c0;
        case 0x1a66c4u: goto label_1a66c4;
        case 0x1a66c8u: goto label_1a66c8;
        case 0x1a66ccu: goto label_1a66cc;
        case 0x1a66d0u: goto label_1a66d0;
        case 0x1a66d4u: goto label_1a66d4;
        case 0x1a66d8u: goto label_1a66d8;
        case 0x1a66dcu: goto label_1a66dc;
        case 0x1a66e0u: goto label_1a66e0;
        case 0x1a66e4u: goto label_1a66e4;
        case 0x1a66e8u: goto label_1a66e8;
        case 0x1a66ecu: goto label_1a66ec;
        case 0x1a66f0u: goto label_1a66f0;
        case 0x1a66f4u: goto label_1a66f4;
        case 0x1a66f8u: goto label_1a66f8;
        case 0x1a66fcu: goto label_1a66fc;
        case 0x1a6700u: goto label_1a6700;
        case 0x1a6704u: goto label_1a6704;
        case 0x1a6708u: goto label_1a6708;
        case 0x1a670cu: goto label_1a670c;
        case 0x1a6710u: goto label_1a6710;
        case 0x1a6714u: goto label_1a6714;
        case 0x1a6718u: goto label_1a6718;
        case 0x1a671cu: goto label_1a671c;
        case 0x1a6720u: goto label_1a6720;
        case 0x1a6724u: goto label_1a6724;
        case 0x1a6728u: goto label_1a6728;
        case 0x1a672cu: goto label_1a672c;
        case 0x1a6730u: goto label_1a6730;
        case 0x1a6734u: goto label_1a6734;
        case 0x1a6738u: goto label_1a6738;
        case 0x1a673cu: goto label_1a673c;
        case 0x1a6740u: goto label_1a6740;
        case 0x1a6744u: goto label_1a6744;
        case 0x1a6748u: goto label_1a6748;
        case 0x1a674cu: goto label_1a674c;
        case 0x1a6750u: goto label_1a6750;
        case 0x1a6754u: goto label_1a6754;
        case 0x1a6758u: goto label_1a6758;
        case 0x1a675cu: goto label_1a675c;
        case 0x1a6760u: goto label_1a6760;
        case 0x1a6764u: goto label_1a6764;
        case 0x1a6768u: goto label_1a6768;
        case 0x1a676cu: goto label_1a676c;
        case 0x1a6770u: goto label_1a6770;
        case 0x1a6774u: goto label_1a6774;
        case 0x1a6778u: goto label_1a6778;
        case 0x1a677cu: goto label_1a677c;
        case 0x1a6780u: goto label_1a6780;
        case 0x1a6784u: goto label_1a6784;
        case 0x1a6788u: goto label_1a6788;
        case 0x1a678cu: goto label_1a678c;
        case 0x1a6790u: goto label_1a6790;
        case 0x1a6794u: goto label_1a6794;
        case 0x1a6798u: goto label_1a6798;
        case 0x1a679cu: goto label_1a679c;
        case 0x1a67a0u: goto label_1a67a0;
        case 0x1a67a4u: goto label_1a67a4;
        case 0x1a67a8u: goto label_1a67a8;
        case 0x1a67acu: goto label_1a67ac;
        case 0x1a67b0u: goto label_1a67b0;
        case 0x1a67b4u: goto label_1a67b4;
        case 0x1a67b8u: goto label_1a67b8;
        case 0x1a67bcu: goto label_1a67bc;
        case 0x1a67c0u: goto label_1a67c0;
        case 0x1a67c4u: goto label_1a67c4;
        case 0x1a67c8u: goto label_1a67c8;
        case 0x1a67ccu: goto label_1a67cc;
        case 0x1a67d0u: goto label_1a67d0;
        case 0x1a67d4u: goto label_1a67d4;
        case 0x1a67d8u: goto label_1a67d8;
        case 0x1a67dcu: goto label_1a67dc;
        case 0x1a67e0u: goto label_1a67e0;
        case 0x1a67e4u: goto label_1a67e4;
        case 0x1a67e8u: goto label_1a67e8;
        case 0x1a67ecu: goto label_1a67ec;
        case 0x1a67f0u: goto label_1a67f0;
        case 0x1a67f4u: goto label_1a67f4;
        case 0x1a67f8u: goto label_1a67f8;
        case 0x1a67fcu: goto label_1a67fc;
        case 0x1a6800u: goto label_1a6800;
        case 0x1a6804u: goto label_1a6804;
        case 0x1a6808u: goto label_1a6808;
        case 0x1a680cu: goto label_1a680c;
        default: break;
    }

    ctx->pc = 0x1a62d0u;

label_1a62d0:
    // 0x1a62d0: 0x8c8201c4  lw          $v0, 0x1C4($a0)
    ctx->pc = 0x1a62d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 452)));
label_1a62d4:
    // 0x1a62d4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1a62d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1a62d8:
    // 0x1a62d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a62d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a62dc:
    // 0x1a62dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a62dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a62e0:
    // 0x1a62e0: 0x400008  jr          $v0
label_1a62e4:
    if (ctx->pc == 0x1A62E4u) {
        ctx->pc = 0x1A62E8u;
        goto label_1a62e8;
    }
    ctx->pc = 0x1A62E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A62E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A62E8u;
label_1a62e8:
    // 0x1a62e8: 0x0  nop
    ctx->pc = 0x1a62e8u;
    // NOP
label_1a62ec:
    // 0x1a62ec: 0x0  nop
    ctx->pc = 0x1a62ecu;
    // NOP
label_1a62f0:
    // 0x1a62f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a62f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a62f4:
    // 0x1a62f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a62f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1a62f8:
    // 0x1a62f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a62f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a62fc:
    // 0x1a62fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a62fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a6300:
    // 0x1a6300: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a6300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a6304:
    // 0x1a6304: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x1a6304u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1a6308:
    // 0x1a6308: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a6308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a630c:
    // 0x1a630c: 0xc04f120  jal         func_13C480
label_1a6310:
    if (ctx->pc == 0x1A6310u) {
        ctx->pc = 0x1A6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A630Cu;
        // 0x1a6310: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6314u;
        goto label_1a6314;
    }
    ctx->pc = 0x1A630Cu;
    SET_GPR_U32(ctx, 31, 0x1A6314u);
    ctx->pc = 0x1A6310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A630Cu;
    // 0x1a6310: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x1A630Cu, 0x1A6314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6314u;
label_1a6314:
    // 0x1a6314: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a6314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a6318:
    // 0x1a6318: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a6318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a631c:
    // 0x1a631c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a631cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6320:
    // 0x1a6320: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a6320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a6324:
    // 0x1a6324: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a6324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6328:
    // 0x1a6328: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1a6328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_1a632c:
    // 0x1a632c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x1a632cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_1a6330:
    // 0x1a6330: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1a6330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a6334:
    // 0x1a6334: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1a6334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_1a6338:
    // 0x1a6338: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a6338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a633c:
    // 0x1a633c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a633cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1a6340:
    // 0x1a6340: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a6340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a6344:
    // 0x1a6344: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x1a6344u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_1a6348:
    // 0x1a6348: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a6348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a634c:
    // 0x1a634c: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x1a634cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_1a6350:
    // 0x1a6350: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6354:
    // 0x1a6354: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a6354u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1a6358:
    // 0x1a6358: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a635c:
    // 0x1a635c: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x1a635cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_1a6360:
    // 0x1a6360: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6364:
    // 0x1a6364: 0xc05dd08  jal         func_177420
label_1a6368:
    if (ctx->pc == 0x1A6368u) {
        ctx->pc = 0x1A6368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6364u;
        // 0x1a6368: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A636Cu;
        goto label_1a636c;
    }
    ctx->pc = 0x1A6364u;
    SET_GPR_U32(ctx, 31, 0x1A636Cu);
    ctx->pc = 0x1A6368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6364u;
    // 0x1a6368: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x1A6364u, 0x1A636Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A636Cu;
label_1a636c:
    // 0x1a636c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a636cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6370:
    // 0x1a6370: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a6370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a6374:
    // 0x1a6374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6378:
    // 0x1a6378: 0x24060071  addiu       $a2, $zero, 0x71
    ctx->pc = 0x1a6378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
label_1a637c:
    // 0x1a637c: 0x2407044d  addiu       $a3, $zero, 0x44D
    ctx->pc = 0x1a637cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1101));
label_1a6380:
    // 0x1a6380: 0xc05e4b0  jal         func_1792C0
label_1a6384:
    if (ctx->pc == 0x1A6384u) {
        ctx->pc = 0x1A6384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6380u;
        // 0x1a6384: 0xa0450035  sb          $a1, 0x35($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6388u;
        goto label_1a6388;
    }
    ctx->pc = 0x1A6380u;
    SET_GPR_U32(ctx, 31, 0x1A6388u);
    ctx->pc = 0x1A6384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6380u;
    // 0x1a6384: 0xa0450035  sb          $a1, 0x35($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x1A6380u, 0x1A6388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6388u;
label_1a6388:
    // 0x1a6388: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1a6388u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1a638c:
    // 0x1a638c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a638cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1a6390:
    // 0x1a6390: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x1a6390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
label_1a6394:
    // 0x1a6394: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6398:
    // 0x1a6398: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a6398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a639c:
    // 0x1a639c: 0x24060072  addiu       $a2, $zero, 0x72
    ctx->pc = 0x1a639cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
label_1a63a0:
    // 0x1a63a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a63a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1a63a4:
    // 0x1a63a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a63a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a63a8:
    // 0x1a63a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a63a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a63ac:
    // 0x1a63ac: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1a63acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
label_1a63b0:
    // 0x1a63b0: 0xc05e4b0  jal         func_1792C0
label_1a63b4:
    if (ctx->pc == 0x1A63B4u) {
        ctx->pc = 0x1A63B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A63B0u;
        // 0x1a63b4: 0x244705aa  addiu       $a3, $v0, 0x5AA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A63B8u;
        goto label_1a63b8;
    }
    ctx->pc = 0x1A63B0u;
    SET_GPR_U32(ctx, 31, 0x1A63B8u);
    ctx->pc = 0x1A63B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A63B0u;
    // 0x1a63b4: 0x244705aa  addiu       $a3, $v0, 0x5AA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x1A63B0u, 0x1A63B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A63B8u;
label_1a63b8:
    // 0x1a63b8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a63b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a63bc:
    // 0x1a63bc: 0xa22301ba  sb          $v1, 0x1BA($s1)
    ctx->pc = 0x1a63bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 442), (uint8_t)GPR_U32(ctx, 3));
label_1a63c0:
    // 0x1a63c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a63c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a63c4:
    // 0x1a63c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a63c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a63c8:
    // 0x1a63c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a63c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a63cc:
    // 0x1a63cc: 0x3e00008  jr          $ra
label_1a63d0:
    if (ctx->pc == 0x1A63D0u) {
        ctx->pc = 0x1A63D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A63CCu;
        // 0x1a63d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A63D4u;
        goto label_1a63d4;
    }
    ctx->pc = 0x1A63CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A63D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A63CCu;
        // 0x1a63d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A63CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A63D4u;
label_1a63d4:
    // 0x1a63d4: 0x0  nop
    ctx->pc = 0x1a63d4u;
    // NOP
label_1a63d8:
    // 0x1a63d8: 0x0  nop
    ctx->pc = 0x1a63d8u;
    // NOP
label_1a63dc:
    // 0x1a63dc: 0x0  nop
    ctx->pc = 0x1a63dcu;
    // NOP
label_1a63e0:
    // 0x1a63e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a63e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a63e4:
    // 0x1a63e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a63e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1a63e8:
    // 0x1a63e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a63e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a63ec:
    // 0x1a63ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a63ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a63f0:
    // 0x1a63f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a63f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a63f4:
    // 0x1a63f4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x1a63f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1a63f8:
    // 0x1a63f8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a63f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a63fc:
    // 0x1a63fc: 0xc04f120  jal         func_13C480
label_1a6400:
    if (ctx->pc == 0x1A6400u) {
        ctx->pc = 0x1A6400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A63FCu;
        // 0x1a6400: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6404u;
        goto label_1a6404;
    }
    ctx->pc = 0x1A63FCu;
    SET_GPR_U32(ctx, 31, 0x1A6404u);
    ctx->pc = 0x1A6400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A63FCu;
    // 0x1a6400: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x1A63FCu, 0x1A6404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6404u;
label_1a6404:
    // 0x1a6404: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a6404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a6408:
    // 0x1a6408: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a6408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a640c:
    // 0x1a640c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a640cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6410:
    // 0x1a6410: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a6410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a6414:
    // 0x1a6414: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x1a6414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1a6418:
    // 0x1a6418: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x1a6418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_1a641c:
    // 0x1a641c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x1a641cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_1a6420:
    // 0x1a6420: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1a6420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a6424:
    // 0x1a6424: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x1a6424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_1a6428:
    // 0x1a6428: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1a6428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_1a642c:
    // 0x1a642c: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x1a642cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a6430:
    // 0x1a6430: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1a6430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a6434:
    // 0x1a6434: 0x8ce7001c  lw          $a3, 0x1C($a3)
    ctx->pc = 0x1a6434u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_1a6438:
    // 0x1a6438: 0xac470018  sw          $a3, 0x18($v0)
    ctx->pc = 0x1a6438u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 7));
label_1a643c:
    // 0x1a643c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a643cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a6440:
    // 0x1a6440: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a6440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1a6444:
    // 0x1a6444: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a6444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a6448:
    // 0x1a6448: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x1a6448u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_1a644c:
    // 0x1a644c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a644cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a6450:
    // 0x1a6450: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x1a6450u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_1a6454:
    // 0x1a6454: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6458:
    // 0x1a6458: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a6458u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1a645c:
    // 0x1a645c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a645cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6460:
    // 0x1a6460: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x1a6460u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_1a6464:
    // 0x1a6464: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6468:
    // 0x1a6468: 0xc05dd08  jal         func_177420
label_1a646c:
    if (ctx->pc == 0x1A646Cu) {
        ctx->pc = 0x1A646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6468u;
        // 0x1a646c: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6470u;
        goto label_1a6470;
    }
    ctx->pc = 0x1A6468u;
    SET_GPR_U32(ctx, 31, 0x1A6470u);
    ctx->pc = 0x1A646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6468u;
    // 0x1a646c: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x1A6468u, 0x1A6470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6470u;
label_1a6470:
    // 0x1a6470: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6474:
    // 0x1a6474: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a6474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6478:
    // 0x1a6478: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a647c:
    // 0x1a647c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a647cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a6480:
    // 0x1a6480: 0x24060071  addiu       $a2, $zero, 0x71
    ctx->pc = 0x1a6480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
label_1a6484:
    // 0x1a6484: 0x2407044d  addiu       $a3, $zero, 0x44D
    ctx->pc = 0x1a6484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1101));
label_1a6488:
    // 0x1a6488: 0xc05e4b0  jal         func_1792C0
label_1a648c:
    if (ctx->pc == 0x1A648Cu) {
        ctx->pc = 0x1A648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6488u;
        // 0x1a648c: 0xa0430035  sb          $v1, 0x35($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6490u;
        goto label_1a6490;
    }
    ctx->pc = 0x1A6488u;
    SET_GPR_U32(ctx, 31, 0x1A6490u);
    ctx->pc = 0x1A648Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6488u;
    // 0x1a648c: 0xa0430035  sb          $v1, 0x35($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x1A6488u, 0x1A6490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6490u;
label_1a6490:
    // 0x1a6490: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1a6490u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1a6494:
    // 0x1a6494: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a6494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1a6498:
    // 0x1a6498: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x1a6498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
label_1a649c:
    // 0x1a649c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a649cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a64a0:
    // 0x1a64a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a64a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a64a4:
    // 0x1a64a4: 0x24060072  addiu       $a2, $zero, 0x72
    ctx->pc = 0x1a64a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
label_1a64a8:
    // 0x1a64a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a64a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1a64ac:
    // 0x1a64ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a64acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a64b0:
    // 0x1a64b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a64b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a64b4:
    // 0x1a64b4: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1a64b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
label_1a64b8:
    // 0x1a64b8: 0xc05e4b0  jal         func_1792C0
label_1a64bc:
    if (ctx->pc == 0x1A64BCu) {
        ctx->pc = 0x1A64BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A64B8u;
        // 0x1a64bc: 0x244705aa  addiu       $a3, $v0, 0x5AA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A64C0u;
        goto label_1a64c0;
    }
    ctx->pc = 0x1A64B8u;
    SET_GPR_U32(ctx, 31, 0x1A64C0u);
    ctx->pc = 0x1A64BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A64B8u;
    // 0x1a64bc: 0x244705aa  addiu       $a3, $v0, 0x5AA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x1A64B8u, 0x1A64C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A64C0u;
label_1a64c0:
    // 0x1a64c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a64c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a64c4:
    // 0x1a64c4: 0xa22301ba  sb          $v1, 0x1BA($s1)
    ctx->pc = 0x1a64c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 442), (uint8_t)GPR_U32(ctx, 3));
label_1a64c8:
    // 0x1a64c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a64c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a64cc:
    // 0x1a64cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a64ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a64d0:
    // 0x1a64d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a64d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a64d4:
    // 0x1a64d4: 0x3e00008  jr          $ra
label_1a64d8:
    if (ctx->pc == 0x1A64D8u) {
        ctx->pc = 0x1A64D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A64D4u;
        // 0x1a64d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A64DCu;
        goto label_1a64dc;
    }
    ctx->pc = 0x1A64D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A64D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A64D4u;
        // 0x1a64d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A64D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A64DCu;
label_1a64dc:
    // 0x1a64dc: 0x0  nop
    ctx->pc = 0x1a64dcu;
    // NOP
label_1a64e0:
    // 0x1a64e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a64e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a64e4:
    // 0x1a64e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a64e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1a64e8:
    // 0x1a64e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a64e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a64ec:
    // 0x1a64ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a64ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a64f0:
    // 0x1a64f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a64f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a64f4:
    // 0x1a64f4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x1a64f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1a64f8:
    // 0x1a64f8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a64f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a64fc:
    // 0x1a64fc: 0xc04f120  jal         func_13C480
label_1a6500:
    if (ctx->pc == 0x1A6500u) {
        ctx->pc = 0x1A6500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A64FCu;
        // 0x1a6500: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6504u;
        goto label_1a6504;
    }
    ctx->pc = 0x1A64FCu;
    SET_GPR_U32(ctx, 31, 0x1A6504u);
    ctx->pc = 0x1A6500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A64FCu;
    // 0x1a6500: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x1A64FCu, 0x1A6504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6504u;
label_1a6504:
    // 0x1a6504: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a6504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a6508:
    // 0x1a6508: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1a6508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_1a650c:
    // 0x1a650c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x1a650cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_1a6510:
    // 0x1a6510: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1a6510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a6514:
    // 0x1a6514: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x1a6514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_1a6518:
    // 0x1a6518: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1a6518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_1a651c:
    // 0x1a651c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1a651cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a6520:
    // 0x1a6520: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1a6520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a6524:
    // 0x1a6524: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x1a6524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_1a6528:
    // 0x1a6528: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x1a6528u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_1a652c:
    // 0x1a652c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a652cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a6530:
    // 0x1a6530: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a6530u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1a6534:
    // 0x1a6534: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a6534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a6538:
    // 0x1a6538: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x1a6538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_1a653c:
    // 0x1a653c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a653cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a6540:
    // 0x1a6540: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x1a6540u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_1a6544:
    // 0x1a6544: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6548:
    // 0x1a6548: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a6548u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1a654c:
    // 0x1a654c: 0x82220211  lb          $v0, 0x211($s1)
    ctx->pc = 0x1a654cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 529)));
label_1a6550:
    // 0x1a6550: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1a6554:
    if (ctx->pc == 0x1A6554u) {
        ctx->pc = 0x1A6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6550u;
        // 0x1a6554: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6558u;
        goto label_1a6558;
    }
    ctx->pc = 0x1A6550u;
    {
        const bool branch_taken_0x1a6550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6550) {
            ctx->pc = 0x1A6554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6550u;
            // 0x1a6554: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6568u;
            goto label_1a6568;
        }
    }
    ctx->pc = 0x1A6558u;
label_1a6558:
    // 0x1a6558: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a655c:
    // 0x1a655c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a655cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6560:
    // 0x1a6560: 0x10000002  b           . + 4 + (0x2 << 2)
label_1a6564:
    if (ctx->pc == 0x1A6564u) {
        ctx->pc = 0x1A6564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6560u;
        // 0x1a6564: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6568u;
        goto label_1a6568;
    }
    ctx->pc = 0x1A6560u;
    {
        const bool branch_taken_0x1a6560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6560u;
        // 0x1a6564: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6560) {
            ctx->pc = 0x1A656Cu;
            goto label_1a656c;
        }
    }
    ctx->pc = 0x1A6568u;
label_1a6568:
    // 0x1a6568: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x1a6568u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_1a656c:
    // 0x1a656c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a656cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6570:
    // 0x1a6570: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a6570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6574:
    // 0x1a6574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6578:
    // 0x1a6578: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a6578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a657c:
    // 0x1a657c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1a657cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1a6580:
    // 0x1a6580: 0xc05dd08  jal         func_177420
label_1a6584:
    if (ctx->pc == 0x1A6584u) {
        ctx->pc = 0x1A6584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6580u;
        // 0x1a6584: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6588u;
        goto label_1a6588;
    }
    ctx->pc = 0x1A6580u;
    SET_GPR_U32(ctx, 31, 0x1A6588u);
    ctx->pc = 0x1A6584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6580u;
    // 0x1a6584: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x1A6580u, 0x1A6588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6588u;
label_1a6588:
    // 0x1a6588: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a658c:
    // 0x1a658c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a658cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6590:
    // 0x1a6590: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a6590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a6594:
    // 0x1a6594: 0x24060071  addiu       $a2, $zero, 0x71
    ctx->pc = 0x1a6594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
label_1a6598:
    // 0x1a6598: 0x2407044d  addiu       $a3, $zero, 0x44D
    ctx->pc = 0x1a6598u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1101));
label_1a659c:
    // 0x1a659c: 0xc05e4b0  jal         func_1792C0
label_1a65a0:
    if (ctx->pc == 0x1A65A0u) {
        ctx->pc = 0x1A65A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A659Cu;
        // 0x1a65a0: 0xa0400035  sb          $zero, 0x35($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A65A4u;
        goto label_1a65a4;
    }
    ctx->pc = 0x1A659Cu;
    SET_GPR_U32(ctx, 31, 0x1A65A4u);
    ctx->pc = 0x1A65A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A659Cu;
    // 0x1a65a0: 0xa0400035  sb          $zero, 0x35($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x1A659Cu, 0x1A65A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A65A4u;
label_1a65a4:
    // 0x1a65a4: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1a65a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1a65a8:
    // 0x1a65a8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a65a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1a65ac:
    // 0x1a65ac: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x1a65acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
label_1a65b0:
    // 0x1a65b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a65b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a65b4:
    // 0x1a65b4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a65b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a65b8:
    // 0x1a65b8: 0x24060072  addiu       $a2, $zero, 0x72
    ctx->pc = 0x1a65b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
label_1a65bc:
    // 0x1a65bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a65bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1a65c0:
    // 0x1a65c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a65c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a65c4:
    // 0x1a65c4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a65c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a65c8:
    // 0x1a65c8: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1a65c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
label_1a65cc:
    // 0x1a65cc: 0xc05e4b0  jal         func_1792C0
label_1a65d0:
    if (ctx->pc == 0x1A65D0u) {
        ctx->pc = 0x1A65D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A65CCu;
        // 0x1a65d0: 0x244705aa  addiu       $a3, $v0, 0x5AA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A65D4u;
        goto label_1a65d4;
    }
    ctx->pc = 0x1A65CCu;
    SET_GPR_U32(ctx, 31, 0x1A65D4u);
    ctx->pc = 0x1A65D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A65CCu;
    // 0x1a65d0: 0x244705aa  addiu       $a3, $v0, 0x5AA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x1A65CCu, 0x1A65D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A65D4u;
label_1a65d4:
    // 0x1a65d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a65d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a65d8:
    // 0x1a65d8: 0xa22301ba  sb          $v1, 0x1BA($s1)
    ctx->pc = 0x1a65d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 442), (uint8_t)GPR_U32(ctx, 3));
label_1a65dc:
    // 0x1a65dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a65dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a65e0:
    // 0x1a65e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a65e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a65e4:
    // 0x1a65e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a65e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a65e8:
    // 0x1a65e8: 0x3e00008  jr          $ra
label_1a65ec:
    if (ctx->pc == 0x1A65ECu) {
        ctx->pc = 0x1A65ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A65E8u;
        // 0x1a65ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A65F0u;
        goto label_1a65f0;
    }
    ctx->pc = 0x1A65E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A65ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A65E8u;
        // 0x1a65ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A65E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A65F0u;
label_1a65f0:
    // 0x1a65f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a65f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a65f4:
    // 0x1a65f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a65f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1a65f8:
    // 0x1a65f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a65f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a65fc:
    // 0x1a65fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a65fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a6600:
    // 0x1a6600: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a6600u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a6604:
    // 0x1a6604: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x1a6604u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1a6608:
    // 0x1a6608: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a6608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a660c:
    // 0x1a660c: 0xc04f120  jal         func_13C480
label_1a6610:
    if (ctx->pc == 0x1A6610u) {
        ctx->pc = 0x1A6610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A660Cu;
        // 0x1a6610: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6614u;
        goto label_1a6614;
    }
    ctx->pc = 0x1A660Cu;
    SET_GPR_U32(ctx, 31, 0x1A6614u);
    ctx->pc = 0x1A6610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A660Cu;
    // 0x1a6610: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x1A660Cu, 0x1A6614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6614u;
label_1a6614:
    // 0x1a6614: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a6614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a6618:
    // 0x1a6618: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a6618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a661c:
    // 0x1a661c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1a661cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_1a6620:
    // 0x1a6620: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x1a6620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_1a6624:
    // 0x1a6624: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1a6624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a6628:
    // 0x1a6628: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x1a6628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_1a662c:
    // 0x1a662c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1a662cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_1a6630:
    // 0x1a6630: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1a6630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a6634:
    // 0x1a6634: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1a6634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a6638:
    // 0x1a6638: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1a6638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1a663c:
    // 0x1a663c: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x1a663cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
label_1a6640:
    // 0x1a6640: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a6640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a6644:
    // 0x1a6644: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a6644u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1a6648:
    // 0x1a6648: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a6648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a664c:
    // 0x1a664c: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x1a664cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_1a6650:
    // 0x1a6650: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a6650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a6654:
    // 0x1a6654: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x1a6654u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_1a6658:
    // 0x1a6658: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a665c:
    // 0x1a665c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1a665cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1a6660:
    // 0x1a6660: 0x82220211  lb          $v0, 0x211($s1)
    ctx->pc = 0x1a6660u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 529)));
label_1a6664:
    // 0x1a6664: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_1a6668:
    if (ctx->pc == 0x1A6668u) {
        ctx->pc = 0x1A6668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6664u;
        // 0x1a6668: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A666Cu;
        goto label_1a666c;
    }
    ctx->pc = 0x1A6664u;
    {
        const bool branch_taken_0x1a6664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6664) {
            ctx->pc = 0x1A6668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6664u;
            // 0x1a6668: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6678u;
            goto label_1a6678;
        }
    }
    ctx->pc = 0x1A666Cu;
label_1a666c:
    // 0x1a666c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a666cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6670:
    // 0x1a6670: 0x10000002  b           . + 4 + (0x2 << 2)
label_1a6674:
    if (ctx->pc == 0x1A6674u) {
        ctx->pc = 0x1A6674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6670u;
        // 0x1a6674: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6678u;
        goto label_1a6678;
    }
    ctx->pc = 0x1A6670u;
    {
        const bool branch_taken_0x1a6670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6670u;
        // 0x1a6674: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6670) {
            ctx->pc = 0x1A667Cu;
            goto label_1a667c;
        }
    }
    ctx->pc = 0x1A6678u;
label_1a6678:
    // 0x1a6678: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x1a6678u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_1a667c:
    // 0x1a667c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a667cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6680:
    // 0x1a6680: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a6680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6684:
    // 0x1a6684: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6688:
    // 0x1a6688: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a6688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a668c:
    // 0x1a668c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1a668cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1a6690:
    // 0x1a6690: 0xc05dd08  jal         func_177420
label_1a6694:
    if (ctx->pc == 0x1A6694u) {
        ctx->pc = 0x1A6694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6690u;
        // 0x1a6694: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6698u;
        goto label_1a6698;
    }
    ctx->pc = 0x1A6690u;
    SET_GPR_U32(ctx, 31, 0x1A6698u);
    ctx->pc = 0x1A6694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6690u;
    // 0x1a6694: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x1A6690u, 0x1A6698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6698u;
label_1a6698:
    // 0x1a6698: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a669c:
    // 0x1a669c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a669cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a66a0:
    // 0x1a66a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a66a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a66a4:
    // 0x1a66a4: 0x24060071  addiu       $a2, $zero, 0x71
    ctx->pc = 0x1a66a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
label_1a66a8:
    // 0x1a66a8: 0x2407044d  addiu       $a3, $zero, 0x44D
    ctx->pc = 0x1a66a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1101));
label_1a66ac:
    // 0x1a66ac: 0xc05e4b0  jal         func_1792C0
label_1a66b0:
    if (ctx->pc == 0x1A66B0u) {
        ctx->pc = 0x1A66B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A66ACu;
        // 0x1a66b0: 0xa0400035  sb          $zero, 0x35($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A66B4u;
        goto label_1a66b4;
    }
    ctx->pc = 0x1A66ACu;
    SET_GPR_U32(ctx, 31, 0x1A66B4u);
    ctx->pc = 0x1A66B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A66ACu;
    // 0x1a66b0: 0xa0400035  sb          $zero, 0x35($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x1A66ACu, 0x1A66B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66B4u;
label_1a66b4:
    // 0x1a66b4: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1a66b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1a66b8:
    // 0x1a66b8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a66b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1a66bc:
    // 0x1a66bc: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x1a66bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
label_1a66c0:
    // 0x1a66c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a66c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a66c4:
    // 0x1a66c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a66c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a66c8:
    // 0x1a66c8: 0x24060072  addiu       $a2, $zero, 0x72
    ctx->pc = 0x1a66c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
label_1a66cc:
    // 0x1a66cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a66ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1a66d0:
    // 0x1a66d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a66d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a66d4:
    // 0x1a66d4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a66d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a66d8:
    // 0x1a66d8: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1a66d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
label_1a66dc:
    // 0x1a66dc: 0xc05e4b0  jal         func_1792C0
label_1a66e0:
    if (ctx->pc == 0x1A66E0u) {
        ctx->pc = 0x1A66E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A66DCu;
        // 0x1a66e0: 0x244705aa  addiu       $a3, $v0, 0x5AA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A66E4u;
        goto label_1a66e4;
    }
    ctx->pc = 0x1A66DCu;
    SET_GPR_U32(ctx, 31, 0x1A66E4u);
    ctx->pc = 0x1A66E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A66DCu;
    // 0x1a66e0: 0x244705aa  addiu       $a3, $v0, 0x5AA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x1A66DCu, 0x1A66E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66E4u;
label_1a66e4:
    // 0x1a66e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a66e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a66e8:
    // 0x1a66e8: 0xa22301ba  sb          $v1, 0x1BA($s1)
    ctx->pc = 0x1a66e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 442), (uint8_t)GPR_U32(ctx, 3));
label_1a66ec:
    // 0x1a66ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a66ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a66f0:
    // 0x1a66f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a66f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a66f4:
    // 0x1a66f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a66f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a66f8:
    // 0x1a66f8: 0x3e00008  jr          $ra
label_1a66fc:
    if (ctx->pc == 0x1A66FCu) {
        ctx->pc = 0x1A66FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A66F8u;
        // 0x1a66fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6700u;
        goto label_1a6700;
    }
    ctx->pc = 0x1A66F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A66FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A66F8u;
        // 0x1a66fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A66F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6700u;
label_1a6700:
    // 0x1a6700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a6700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a6704:
    // 0x1a6704: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a6704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1a6708:
    // 0x1a6708: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a6708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a670c:
    // 0x1a670c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a670cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a6710:
    // 0x1a6710: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a6710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a6714:
    // 0x1a6714: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x1a6714u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1a6718:
    // 0x1a6718: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a6718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a671c:
    // 0x1a671c: 0xc04f120  jal         func_13C480
label_1a6720:
    if (ctx->pc == 0x1A6720u) {
        ctx->pc = 0x1A6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A671Cu;
        // 0x1a6720: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6724u;
        goto label_1a6724;
    }
    ctx->pc = 0x1A671Cu;
    SET_GPR_U32(ctx, 31, 0x1A6724u);
    ctx->pc = 0x1A6720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A671Cu;
    // 0x1a6720: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x1A671Cu, 0x1A6724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6724u;
label_1a6724:
    // 0x1a6724: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a6724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a6728:
    // 0x1a6728: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a6728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a672c:
    // 0x1a672c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x1a672cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_1a6730:
    // 0x1a6730: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1a6730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a6734:
    // 0x1a6734: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1a6734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_1a6738:
    // 0x1a6738: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1a6738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a673c:
    // 0x1a673c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1a673cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a6740:
    // 0x1a6740: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1a6740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1a6744:
    // 0x1a6744: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x1a6744u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_1a6748:
    // 0x1a6748: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a6748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a674c:
    // 0x1a674c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1a674cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1a6750:
    // 0x1a6750: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a6750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a6754:
    // 0x1a6754: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x1a6754u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_1a6758:
    // 0x1a6758: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a6758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1a675c:
    // 0x1a675c: 0xac430038  sw          $v1, 0x38($v0)
    ctx->pc = 0x1a675cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
label_1a6760:
    // 0x1a6760: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6764:
    // 0x1a6764: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a6764u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1a6768:
    // 0x1a6768: 0x82220211  lb          $v0, 0x211($s1)
    ctx->pc = 0x1a6768u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 529)));
label_1a676c:
    // 0x1a676c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_1a6770:
    if (ctx->pc == 0x1A6770u) {
        ctx->pc = 0x1A6770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A676Cu;
        // 0x1a6770: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6774u;
        goto label_1a6774;
    }
    ctx->pc = 0x1A676Cu;
    {
        const bool branch_taken_0x1a676c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a676c) {
            ctx->pc = 0x1A6770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A676Cu;
            // 0x1a6770: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6780u;
            goto label_1a6780;
        }
    }
    ctx->pc = 0x1A6774u;
label_1a6774:
    // 0x1a6774: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6778:
    // 0x1a6778: 0x10000002  b           . + 4 + (0x2 << 2)
label_1a677c:
    if (ctx->pc == 0x1A677Cu) {
        ctx->pc = 0x1A677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6778u;
        // 0x1a677c: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6780u;
        goto label_1a6780;
    }
    ctx->pc = 0x1A6778u;
    {
        const bool branch_taken_0x1a6778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6778u;
        // 0x1a677c: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6778) {
            ctx->pc = 0x1A6784u;
            goto label_1a6784;
        }
    }
    ctx->pc = 0x1A6780u;
label_1a6780:
    // 0x1a6780: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x1a6780u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_1a6784:
    // 0x1a6784: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a6784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a6788:
    // 0x1a6788: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a6788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a678c:
    // 0x1a678c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a678cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6790:
    // 0x1a6790: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a6790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a6794:
    // 0x1a6794: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1a6794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1a6798:
    // 0x1a6798: 0xc05dd08  jal         func_177420
label_1a679c:
    if (ctx->pc == 0x1A679Cu) {
        ctx->pc = 0x1A679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6798u;
        // 0x1a679c: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A67A0u;
        goto label_1a67a0;
    }
    ctx->pc = 0x1A6798u;
    SET_GPR_U32(ctx, 31, 0x1A67A0u);
    ctx->pc = 0x1A679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6798u;
    // 0x1a679c: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x1A6798u, 0x1A67A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A67A0u;
label_1a67a0:
    // 0x1a67a0: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a67a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1a67a4:
    // 0x1a67a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a67a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a67a8:
    // 0x1a67a8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a67a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a67ac:
    // 0x1a67ac: 0x24060071  addiu       $a2, $zero, 0x71
    ctx->pc = 0x1a67acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
label_1a67b0:
    // 0x1a67b0: 0x2407044c  addiu       $a3, $zero, 0x44C
    ctx->pc = 0x1a67b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
label_1a67b4:
    // 0x1a67b4: 0xc05e4b0  jal         func_1792C0
label_1a67b8:
    if (ctx->pc == 0x1A67B8u) {
        ctx->pc = 0x1A67B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A67B4u;
        // 0x1a67b8: 0xa0400035  sb          $zero, 0x35($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A67BCu;
        goto label_1a67bc;
    }
    ctx->pc = 0x1A67B4u;
    SET_GPR_U32(ctx, 31, 0x1A67BCu);
    ctx->pc = 0x1A67B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A67B4u;
    // 0x1a67b8: 0xa0400035  sb          $zero, 0x35($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x1A67B4u, 0x1A67BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A67BCu;
label_1a67bc:
    // 0x1a67bc: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1a67bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1a67c0:
    // 0x1a67c0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a67c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1a67c4:
    // 0x1a67c4: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x1a67c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
label_1a67c8:
    // 0x1a67c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a67c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a67cc:
    // 0x1a67cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a67ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a67d0:
    // 0x1a67d0: 0x24060072  addiu       $a2, $zero, 0x72
    ctx->pc = 0x1a67d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
label_1a67d4:
    // 0x1a67d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a67d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1a67d8:
    // 0x1a67d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a67d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a67dc:
    // 0x1a67dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a67dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a67e0:
    // 0x1a67e0: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1a67e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
label_1a67e4:
    // 0x1a67e4: 0xc05e4b0  jal         func_1792C0
label_1a67e8:
    if (ctx->pc == 0x1A67E8u) {
        ctx->pc = 0x1A67E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A67E4u;
        // 0x1a67e8: 0x24470578  addiu       $a3, $v0, 0x578 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A67ECu;
        goto label_1a67ec;
    }
    ctx->pc = 0x1A67E4u;
    SET_GPR_U32(ctx, 31, 0x1A67ECu);
    ctx->pc = 0x1A67E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A67E4u;
    // 0x1a67e8: 0x24470578  addiu       $a3, $v0, 0x578 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x1A67E4u, 0x1A67ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A67ECu;
label_1a67ec:
    // 0x1a67ec: 0xa22001ba  sb          $zero, 0x1BA($s1)
    ctx->pc = 0x1a67ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 442), (uint8_t)GPR_U32(ctx, 0));
label_1a67f0:
    // 0x1a67f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a67f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a67f4:
    // 0x1a67f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a67f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a67f8:
    // 0x1a67f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a67f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a67fc:
    // 0x1a67fc: 0x3e00008  jr          $ra
label_1a6800:
    if (ctx->pc == 0x1A6800u) {
        ctx->pc = 0x1A6800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A67FCu;
        // 0x1a6800: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6804u;
        goto label_1a6804;
    }
    ctx->pc = 0x1A67FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A67FCu;
        // 0x1a6800: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A67FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6804u;
label_1a6804:
    // 0x1a6804: 0x0  nop
    ctx->pc = 0x1a6804u;
    // NOP
label_1a6808:
    // 0x1a6808: 0x0  nop
    ctx->pc = 0x1a6808u;
    // NOP
label_1a680c:
    // 0x1a680c: 0x0  nop
    ctx->pc = 0x1a680cu;
    // NOP
    ctx->pc = 0x1a6810u;
}
