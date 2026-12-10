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

// Function: sub_001B8130
// Address: 0x1b8130 - 0x1b85a0
void sub_001B8130_0x1b8130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8130_0x1b8130");
#endif

    switch (ctx->pc) {
        case 0x1b8130u: goto label_1b8130;
        case 0x1b8134u: goto label_1b8134;
        case 0x1b8138u: goto label_1b8138;
        case 0x1b813cu: goto label_1b813c;
        case 0x1b8140u: goto label_1b8140;
        case 0x1b8144u: goto label_1b8144;
        case 0x1b8148u: goto label_1b8148;
        case 0x1b814cu: goto label_1b814c;
        case 0x1b8150u: goto label_1b8150;
        case 0x1b8154u: goto label_1b8154;
        case 0x1b8158u: goto label_1b8158;
        case 0x1b815cu: goto label_1b815c;
        case 0x1b8160u: goto label_1b8160;
        case 0x1b8164u: goto label_1b8164;
        case 0x1b8168u: goto label_1b8168;
        case 0x1b816cu: goto label_1b816c;
        case 0x1b8170u: goto label_1b8170;
        case 0x1b8174u: goto label_1b8174;
        case 0x1b8178u: goto label_1b8178;
        case 0x1b817cu: goto label_1b817c;
        case 0x1b8180u: goto label_1b8180;
        case 0x1b8184u: goto label_1b8184;
        case 0x1b8188u: goto label_1b8188;
        case 0x1b818cu: goto label_1b818c;
        case 0x1b8190u: goto label_1b8190;
        case 0x1b8194u: goto label_1b8194;
        case 0x1b8198u: goto label_1b8198;
        case 0x1b819cu: goto label_1b819c;
        case 0x1b81a0u: goto label_1b81a0;
        case 0x1b81a4u: goto label_1b81a4;
        case 0x1b81a8u: goto label_1b81a8;
        case 0x1b81acu: goto label_1b81ac;
        case 0x1b81b0u: goto label_1b81b0;
        case 0x1b81b4u: goto label_1b81b4;
        case 0x1b81b8u: goto label_1b81b8;
        case 0x1b81bcu: goto label_1b81bc;
        case 0x1b81c0u: goto label_1b81c0;
        case 0x1b81c4u: goto label_1b81c4;
        case 0x1b81c8u: goto label_1b81c8;
        case 0x1b81ccu: goto label_1b81cc;
        case 0x1b81d0u: goto label_1b81d0;
        case 0x1b81d4u: goto label_1b81d4;
        case 0x1b81d8u: goto label_1b81d8;
        case 0x1b81dcu: goto label_1b81dc;
        case 0x1b81e0u: goto label_1b81e0;
        case 0x1b81e4u: goto label_1b81e4;
        case 0x1b81e8u: goto label_1b81e8;
        case 0x1b81ecu: goto label_1b81ec;
        case 0x1b81f0u: goto label_1b81f0;
        case 0x1b81f4u: goto label_1b81f4;
        case 0x1b81f8u: goto label_1b81f8;
        case 0x1b81fcu: goto label_1b81fc;
        case 0x1b8200u: goto label_1b8200;
        case 0x1b8204u: goto label_1b8204;
        case 0x1b8208u: goto label_1b8208;
        case 0x1b820cu: goto label_1b820c;
        case 0x1b8210u: goto label_1b8210;
        case 0x1b8214u: goto label_1b8214;
        case 0x1b8218u: goto label_1b8218;
        case 0x1b821cu: goto label_1b821c;
        case 0x1b8220u: goto label_1b8220;
        case 0x1b8224u: goto label_1b8224;
        case 0x1b8228u: goto label_1b8228;
        case 0x1b822cu: goto label_1b822c;
        case 0x1b8230u: goto label_1b8230;
        case 0x1b8234u: goto label_1b8234;
        case 0x1b8238u: goto label_1b8238;
        case 0x1b823cu: goto label_1b823c;
        case 0x1b8240u: goto label_1b8240;
        case 0x1b8244u: goto label_1b8244;
        case 0x1b8248u: goto label_1b8248;
        case 0x1b824cu: goto label_1b824c;
        case 0x1b8250u: goto label_1b8250;
        case 0x1b8254u: goto label_1b8254;
        case 0x1b8258u: goto label_1b8258;
        case 0x1b825cu: goto label_1b825c;
        case 0x1b8260u: goto label_1b8260;
        case 0x1b8264u: goto label_1b8264;
        case 0x1b8268u: goto label_1b8268;
        case 0x1b826cu: goto label_1b826c;
        case 0x1b8270u: goto label_1b8270;
        case 0x1b8274u: goto label_1b8274;
        case 0x1b8278u: goto label_1b8278;
        case 0x1b827cu: goto label_1b827c;
        case 0x1b8280u: goto label_1b8280;
        case 0x1b8284u: goto label_1b8284;
        case 0x1b8288u: goto label_1b8288;
        case 0x1b828cu: goto label_1b828c;
        case 0x1b8290u: goto label_1b8290;
        case 0x1b8294u: goto label_1b8294;
        case 0x1b8298u: goto label_1b8298;
        case 0x1b829cu: goto label_1b829c;
        case 0x1b82a0u: goto label_1b82a0;
        case 0x1b82a4u: goto label_1b82a4;
        case 0x1b82a8u: goto label_1b82a8;
        case 0x1b82acu: goto label_1b82ac;
        case 0x1b82b0u: goto label_1b82b0;
        case 0x1b82b4u: goto label_1b82b4;
        case 0x1b82b8u: goto label_1b82b8;
        case 0x1b82bcu: goto label_1b82bc;
        case 0x1b82c0u: goto label_1b82c0;
        case 0x1b82c4u: goto label_1b82c4;
        case 0x1b82c8u: goto label_1b82c8;
        case 0x1b82ccu: goto label_1b82cc;
        case 0x1b82d0u: goto label_1b82d0;
        case 0x1b82d4u: goto label_1b82d4;
        case 0x1b82d8u: goto label_1b82d8;
        case 0x1b82dcu: goto label_1b82dc;
        case 0x1b82e0u: goto label_1b82e0;
        case 0x1b82e4u: goto label_1b82e4;
        case 0x1b82e8u: goto label_1b82e8;
        case 0x1b82ecu: goto label_1b82ec;
        case 0x1b82f0u: goto label_1b82f0;
        case 0x1b82f4u: goto label_1b82f4;
        case 0x1b82f8u: goto label_1b82f8;
        case 0x1b82fcu: goto label_1b82fc;
        case 0x1b8300u: goto label_1b8300;
        case 0x1b8304u: goto label_1b8304;
        case 0x1b8308u: goto label_1b8308;
        case 0x1b830cu: goto label_1b830c;
        case 0x1b8310u: goto label_1b8310;
        case 0x1b8314u: goto label_1b8314;
        case 0x1b8318u: goto label_1b8318;
        case 0x1b831cu: goto label_1b831c;
        case 0x1b8320u: goto label_1b8320;
        case 0x1b8324u: goto label_1b8324;
        case 0x1b8328u: goto label_1b8328;
        case 0x1b832cu: goto label_1b832c;
        case 0x1b8330u: goto label_1b8330;
        case 0x1b8334u: goto label_1b8334;
        case 0x1b8338u: goto label_1b8338;
        case 0x1b833cu: goto label_1b833c;
        case 0x1b8340u: goto label_1b8340;
        case 0x1b8344u: goto label_1b8344;
        case 0x1b8348u: goto label_1b8348;
        case 0x1b834cu: goto label_1b834c;
        case 0x1b8350u: goto label_1b8350;
        case 0x1b8354u: goto label_1b8354;
        case 0x1b8358u: goto label_1b8358;
        case 0x1b835cu: goto label_1b835c;
        case 0x1b8360u: goto label_1b8360;
        case 0x1b8364u: goto label_1b8364;
        case 0x1b8368u: goto label_1b8368;
        case 0x1b836cu: goto label_1b836c;
        case 0x1b8370u: goto label_1b8370;
        case 0x1b8374u: goto label_1b8374;
        case 0x1b8378u: goto label_1b8378;
        case 0x1b837cu: goto label_1b837c;
        case 0x1b8380u: goto label_1b8380;
        case 0x1b8384u: goto label_1b8384;
        case 0x1b8388u: goto label_1b8388;
        case 0x1b838cu: goto label_1b838c;
        case 0x1b8390u: goto label_1b8390;
        case 0x1b8394u: goto label_1b8394;
        case 0x1b8398u: goto label_1b8398;
        case 0x1b839cu: goto label_1b839c;
        case 0x1b83a0u: goto label_1b83a0;
        case 0x1b83a4u: goto label_1b83a4;
        case 0x1b83a8u: goto label_1b83a8;
        case 0x1b83acu: goto label_1b83ac;
        case 0x1b83b0u: goto label_1b83b0;
        case 0x1b83b4u: goto label_1b83b4;
        case 0x1b83b8u: goto label_1b83b8;
        case 0x1b83bcu: goto label_1b83bc;
        case 0x1b83c0u: goto label_1b83c0;
        case 0x1b83c4u: goto label_1b83c4;
        case 0x1b83c8u: goto label_1b83c8;
        case 0x1b83ccu: goto label_1b83cc;
        case 0x1b83d0u: goto label_1b83d0;
        case 0x1b83d4u: goto label_1b83d4;
        case 0x1b83d8u: goto label_1b83d8;
        case 0x1b83dcu: goto label_1b83dc;
        case 0x1b83e0u: goto label_1b83e0;
        case 0x1b83e4u: goto label_1b83e4;
        case 0x1b83e8u: goto label_1b83e8;
        case 0x1b83ecu: goto label_1b83ec;
        case 0x1b83f0u: goto label_1b83f0;
        case 0x1b83f4u: goto label_1b83f4;
        case 0x1b83f8u: goto label_1b83f8;
        case 0x1b83fcu: goto label_1b83fc;
        case 0x1b8400u: goto label_1b8400;
        case 0x1b8404u: goto label_1b8404;
        case 0x1b8408u: goto label_1b8408;
        case 0x1b840cu: goto label_1b840c;
        case 0x1b8410u: goto label_1b8410;
        case 0x1b8414u: goto label_1b8414;
        case 0x1b8418u: goto label_1b8418;
        case 0x1b841cu: goto label_1b841c;
        case 0x1b8420u: goto label_1b8420;
        case 0x1b8424u: goto label_1b8424;
        case 0x1b8428u: goto label_1b8428;
        case 0x1b842cu: goto label_1b842c;
        case 0x1b8430u: goto label_1b8430;
        case 0x1b8434u: goto label_1b8434;
        case 0x1b8438u: goto label_1b8438;
        case 0x1b843cu: goto label_1b843c;
        case 0x1b8440u: goto label_1b8440;
        case 0x1b8444u: goto label_1b8444;
        case 0x1b8448u: goto label_1b8448;
        case 0x1b844cu: goto label_1b844c;
        case 0x1b8450u: goto label_1b8450;
        case 0x1b8454u: goto label_1b8454;
        case 0x1b8458u: goto label_1b8458;
        case 0x1b845cu: goto label_1b845c;
        case 0x1b8460u: goto label_1b8460;
        case 0x1b8464u: goto label_1b8464;
        case 0x1b8468u: goto label_1b8468;
        case 0x1b846cu: goto label_1b846c;
        case 0x1b8470u: goto label_1b8470;
        case 0x1b8474u: goto label_1b8474;
        case 0x1b8478u: goto label_1b8478;
        case 0x1b847cu: goto label_1b847c;
        case 0x1b8480u: goto label_1b8480;
        case 0x1b8484u: goto label_1b8484;
        case 0x1b8488u: goto label_1b8488;
        case 0x1b848cu: goto label_1b848c;
        case 0x1b8490u: goto label_1b8490;
        case 0x1b8494u: goto label_1b8494;
        case 0x1b8498u: goto label_1b8498;
        case 0x1b849cu: goto label_1b849c;
        case 0x1b84a0u: goto label_1b84a0;
        case 0x1b84a4u: goto label_1b84a4;
        case 0x1b84a8u: goto label_1b84a8;
        case 0x1b84acu: goto label_1b84ac;
        case 0x1b84b0u: goto label_1b84b0;
        case 0x1b84b4u: goto label_1b84b4;
        case 0x1b84b8u: goto label_1b84b8;
        case 0x1b84bcu: goto label_1b84bc;
        case 0x1b84c0u: goto label_1b84c0;
        case 0x1b84c4u: goto label_1b84c4;
        case 0x1b84c8u: goto label_1b84c8;
        case 0x1b84ccu: goto label_1b84cc;
        case 0x1b84d0u: goto label_1b84d0;
        case 0x1b84d4u: goto label_1b84d4;
        case 0x1b84d8u: goto label_1b84d8;
        case 0x1b84dcu: goto label_1b84dc;
        case 0x1b84e0u: goto label_1b84e0;
        case 0x1b84e4u: goto label_1b84e4;
        case 0x1b84e8u: goto label_1b84e8;
        case 0x1b84ecu: goto label_1b84ec;
        case 0x1b84f0u: goto label_1b84f0;
        case 0x1b84f4u: goto label_1b84f4;
        case 0x1b84f8u: goto label_1b84f8;
        case 0x1b84fcu: goto label_1b84fc;
        case 0x1b8500u: goto label_1b8500;
        case 0x1b8504u: goto label_1b8504;
        case 0x1b8508u: goto label_1b8508;
        case 0x1b850cu: goto label_1b850c;
        case 0x1b8510u: goto label_1b8510;
        case 0x1b8514u: goto label_1b8514;
        case 0x1b8518u: goto label_1b8518;
        case 0x1b851cu: goto label_1b851c;
        case 0x1b8520u: goto label_1b8520;
        case 0x1b8524u: goto label_1b8524;
        case 0x1b8528u: goto label_1b8528;
        case 0x1b852cu: goto label_1b852c;
        case 0x1b8530u: goto label_1b8530;
        case 0x1b8534u: goto label_1b8534;
        case 0x1b8538u: goto label_1b8538;
        case 0x1b853cu: goto label_1b853c;
        case 0x1b8540u: goto label_1b8540;
        case 0x1b8544u: goto label_1b8544;
        case 0x1b8548u: goto label_1b8548;
        case 0x1b854cu: goto label_1b854c;
        case 0x1b8550u: goto label_1b8550;
        case 0x1b8554u: goto label_1b8554;
        case 0x1b8558u: goto label_1b8558;
        case 0x1b855cu: goto label_1b855c;
        case 0x1b8560u: goto label_1b8560;
        case 0x1b8564u: goto label_1b8564;
        case 0x1b8568u: goto label_1b8568;
        case 0x1b856cu: goto label_1b856c;
        case 0x1b8570u: goto label_1b8570;
        case 0x1b8574u: goto label_1b8574;
        case 0x1b8578u: goto label_1b8578;
        case 0x1b857cu: goto label_1b857c;
        case 0x1b8580u: goto label_1b8580;
        case 0x1b8584u: goto label_1b8584;
        case 0x1b8588u: goto label_1b8588;
        case 0x1b858cu: goto label_1b858c;
        case 0x1b8590u: goto label_1b8590;
        case 0x1b8594u: goto label_1b8594;
        case 0x1b8598u: goto label_1b8598;
        case 0x1b859cu: goto label_1b859c;
        default: break;
    }

    ctx->pc = 0x1b8130u;

label_1b8130:
    // 0x1b8130: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1b8130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_1b8134:
    // 0x1b8134: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1b8134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_1b8138:
    // 0x1b8138: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1b8138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_1b813c:
    // 0x1b813c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1b813cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_1b8140:
    // 0x1b8140: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b8140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_1b8144:
    // 0x1b8144: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b8144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1b8148:
    // 0x1b8148: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b8148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1b814c:
    // 0x1b814c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b814cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1b8150:
    // 0x1b8150: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b8150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1b8154:
    // 0x1b8154: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b8154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1b8158:
    // 0x1b8158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b8158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1b815c:
    // 0x1b815c: 0xc06df68  jal         func_1B7DA0
label_1b8160:
    if (ctx->pc == 0x1B8160u) {
        ctx->pc = 0x1B8160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B815Cu;
        // 0x1b8160: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8164u;
        goto label_1b8164;
    }
    ctx->pc = 0x1B815Cu;
    SET_GPR_U32(ctx, 31, 0x1B8164u);
    ctx->pc = 0x1B8160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B815Cu;
    // 0x1b8160: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7DA0u, 0x1B815Cu, 0x1B8164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8164u;
label_1b8164:
    // 0x1b8164: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1b8164u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8168:
    // 0x1b8168: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1b8168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
label_1b816c:
    // 0x1b816c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_1b8170:
    if (ctx->pc == 0x1B8170u) {
        ctx->pc = 0x1B8170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B816Cu;
        // 0x1b8170: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8174u;
        goto label_1b8174;
    }
    ctx->pc = 0x1B816Cu;
    {
        const bool branch_taken_0x1b816c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B816Cu;
        // 0x1b8170: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b816c) {
            ctx->pc = 0x1B817Cu;
            goto label_1b817c;
        }
    }
    ctx->pc = 0x1B8174u;
label_1b8174:
    // 0x1b8174: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1b8174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b8178:
    // 0x1b8178: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1b8178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_1b817c:
    // 0x1b817c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_1b8180:
    if (ctx->pc == 0x1B8180u) {
        ctx->pc = 0x1B8180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B817Cu;
        // 0x1b8180: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8184u;
        goto label_1b8184;
    }
    ctx->pc = 0x1B817Cu;
    {
        const bool branch_taken_0x1b817c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B817Cu;
        // 0x1b8180: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b817c) {
            ctx->pc = 0x1B818Cu;
            goto label_1b818c;
        }
    }
    ctx->pc = 0x1B8184u;
label_1b8184:
    // 0x1b8184: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1b8184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b8188:
    // 0x1b8188: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1b8188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
label_1b818c:
    // 0x1b818c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
label_1b8190:
    if (ctx->pc == 0x1B8190u) {
        ctx->pc = 0x1B8190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B818Cu;
        // 0x1b8190: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8194u;
        goto label_1b8194;
    }
    ctx->pc = 0x1B818Cu;
    {
        const bool branch_taken_0x1b818c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B818Cu;
        // 0x1b8190: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b818c) {
            ctx->pc = 0x1B8198u;
            goto label_1b8198;
        }
    }
    ctx->pc = 0x1B8194u;
label_1b8194:
    // 0x1b8194: 0x8e160004  lw          $s6, 0x4($s0)
    ctx->pc = 0x1b8194u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b8198:
    // 0x1b8198: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b8198u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b819c:
    // 0x1b819c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1b819cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b81a0:
    // 0x1b81a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b81a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b81a4:
    // 0x1b81a4: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1b81a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_1b81a8:
    // 0x1b81a8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1b81ac:
    if (ctx->pc == 0x1B81ACu) {
        ctx->pc = 0x1B81B0u;
        goto label_1b81b0;
    }
    ctx->pc = 0x1B81A8u;
    {
        const bool branch_taken_0x1b81a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b81a8) {
            ctx->pc = 0x1B81C8u;
            goto label_1b81c8;
        }
    }
    ctx->pc = 0x1B81B0u;
label_1b81b0:
    // 0x1b81b0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b81b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1b81b4:
    // 0x1b81b4: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1b81b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
label_1b81b8:
    // 0x1b81b8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_1b81bc:
    if (ctx->pc == 0x1B81BCu) {
        ctx->pc = 0x1B81BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81B8u;
        // 0x1b81bc: 0x27de0004  addiu       $fp, $fp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B81C0u;
        goto label_1b81c0;
    }
    ctx->pc = 0x1B81B8u;
    {
        const bool branch_taken_0x1b81b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B81BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81B8u;
        // 0x1b81bc: 0x27de0004  addiu       $fp, $fp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b81b8) {
            ctx->pc = 0x1B81A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b81a0;
        }
    }
    ctx->pc = 0x1B81C0u;
label_1b81c0:
    // 0x1b81c0: 0x100000e9  b           . + 4 + (0xE9 << 2)
label_1b81c4:
    if (ctx->pc == 0x1B81C4u) {
        ctx->pc = 0x1B81C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81C0u;
        // 0x1b81c4: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B81C8u;
        goto label_1b81c8;
    }
    ctx->pc = 0x1B81C0u;
    {
        const bool branch_taken_0x1b81c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B81C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81C0u;
        // 0x1b81c4: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b81c0) {
            ctx->pc = 0x1B8568u;
            goto label_1b8568;
        }
    }
    ctx->pc = 0x1B81C8u;
label_1b81c8:
    // 0x1b81c8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1b81c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_1b81cc:
    // 0x1b81cc: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x1b81ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_1b81d0:
    // 0x1b81d0: 0x24423d80  addiu       $v0, $v0, 0x3D80
    ctx->pc = 0x1b81d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15744));
label_1b81d4:
    // 0x1b81d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b81d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1b81d8:
    // 0x1b81d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b81d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b81dc:
    // 0x1b81dc: 0x40f809  jalr        $v0
label_1b81e0:
    if (ctx->pc == 0x1B81E0u) {
        ctx->pc = 0x1B81E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81DCu;
        // 0x1b81e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B81E4u;
        goto label_1b81e4;
    }
    ctx->pc = 0x1B81DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B81E4u);
        ctx->pc = 0x1B81E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81DCu;
        // 0x1b81e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B81DCu, 0x1B81E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B81E4u;
label_1b81e4:
    // 0x1b81e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b81e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b81e8:
    // 0x1b81e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b81e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b81ec:
    // 0x1b81ec: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1b81ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_1b81f0:
    // 0x1b81f0: 0x1443004f  bne         $v0, $v1, . + 4 + (0x4F << 2)
label_1b81f4:
    if (ctx->pc == 0x1B81F4u) {
        ctx->pc = 0x1B81F8u;
        goto label_1b81f8;
    }
    ctx->pc = 0x1B81F0u;
    {
        const bool branch_taken_0x1b81f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b81f0) {
            ctx->pc = 0x1B8330u;
            goto label_1b8330;
        }
    }
    ctx->pc = 0x1B81F8u;
label_1b81f8:
    // 0x1b81f8: 0x3c14003b  lui         $s4, 0x3B
    ctx->pc = 0x1b81f8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)59 << 16));
label_1b81fc:
    // 0x1b81fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b81fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1b8200:
    // 0x1b8200: 0x26943da0  addiu       $s4, $s4, 0x3DA0
    ctx->pc = 0x1b8200u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 15776));
label_1b8204:
    // 0x1b8204: 0x1222003a  beq         $s1, $v0, . + 4 + (0x3A << 2)
label_1b8208:
    if (ctx->pc == 0x1B8208u) {
        ctx->pc = 0x1B8208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8204u;
        // 0x1b8208: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B820Cu;
        goto label_1b820c;
    }
    ctx->pc = 0x1B8204u;
    {
        const bool branch_taken_0x1b8204 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8204u;
        // 0x1b8208: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8204) {
            ctx->pc = 0x1B82F0u;
            goto label_1b82f0;
        }
    }
    ctx->pc = 0x1B820Cu;
label_1b820c:
    // 0x1b820c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b820cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b8210:
    // 0x1b8210: 0x12220027  beq         $s1, $v0, . + 4 + (0x27 << 2)
label_1b8214:
    if (ctx->pc == 0x1B8214u) {
        ctx->pc = 0x1B8218u;
        goto label_1b8218;
    }
    ctx->pc = 0x1B8210u;
    {
        const bool branch_taken_0x1b8210 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8210) {
            ctx->pc = 0x1B82B0u;
            goto label_1b82b0;
        }
    }
    ctx->pc = 0x1B8218u;
label_1b8218:
    // 0x1b8218: 0x12230015  beq         $s1, $v1, . + 4 + (0x15 << 2)
label_1b821c:
    if (ctx->pc == 0x1B821Cu) {
        ctx->pc = 0x1B8220u;
        goto label_1b8220;
    }
    ctx->pc = 0x1B8218u;
    {
        const bool branch_taken_0x1b8218 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8218) {
            ctx->pc = 0x1B8270u;
            goto label_1b8270;
        }
    }
    ctx->pc = 0x1B8220u;
label_1b8220:
    // 0x1b8220: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_1b8224:
    if (ctx->pc == 0x1B8224u) {
        ctx->pc = 0x1B8228u;
        goto label_1b8228;
    }
    ctx->pc = 0x1B8220u;
    {
        const bool branch_taken_0x1b8220 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8220) {
            ctx->pc = 0x1B8230u;
            goto label_1b8230;
        }
    }
    ctx->pc = 0x1B8228u;
label_1b8228:
    // 0x1b8228: 0x1000003f  b           . + 4 + (0x3F << 2)
label_1b822c:
    if (ctx->pc == 0x1B822Cu) {
        ctx->pc = 0x1B8230u;
        goto label_1b8230;
    }
    ctx->pc = 0x1B8228u;
    {
        const bool branch_taken_0x1b8228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8228) {
            ctx->pc = 0x1B8328u;
            goto label_1b8328;
        }
    }
    ctx->pc = 0x1B8230u;
label_1b8230:
    // 0x1b8230: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b8230u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b8234:
    // 0x1b8234: 0x0  nop
    ctx->pc = 0x1b8234u;
    // NOP
label_1b8238:
    // 0x1b8238: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1b8238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1b823c:
    // 0x1b823c: 0xc053dbc  jal         func_14F6F0
label_1b8240:
    if (ctx->pc == 0x1B8240u) {
        ctx->pc = 0x1B8240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B823Cu;
        // 0x1b8240: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8244u;
        goto label_1b8244;
    }
    ctx->pc = 0x1B823Cu;
    SET_GPR_U32(ctx, 31, 0x1B8244u);
    ctx->pc = 0x1B8240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B823Cu;
    // 0x1b8240: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F6F0u, 0x1B823Cu, 0x1B8244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8244u;
label_1b8244:
    // 0x1b8244: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
label_1b8248:
    if (ctx->pc == 0x1B8248u) {
        ctx->pc = 0x1B824Cu;
        goto label_1b824c;
    }
    ctx->pc = 0x1B8244u;
    {
        const bool branch_taken_0x1b8244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8244) {
            ctx->pc = 0x1B8498u;
            goto label_1b8498;
        }
    }
    ctx->pc = 0x1B824Cu;
label_1b824c:
    // 0x1b824c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1b824cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1b8250:
    // 0x1b8250: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1b8250u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1b8254:
    // 0x1b8254: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b8254u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1b8258:
    // 0x1b8258: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1b8258u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
label_1b825c:
    // 0x1b825c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_1b8260:
    if (ctx->pc == 0x1B8260u) {
        ctx->pc = 0x1B8260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B825Cu;
        // 0x1b8260: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8264u;
        goto label_1b8264;
    }
    ctx->pc = 0x1B825Cu;
    {
        const bool branch_taken_0x1b825c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B825Cu;
        // 0x1b8260: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b825c) {
            ctx->pc = 0x1B8238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8238;
        }
    }
    ctx->pc = 0x1B8264u;
label_1b8264:
    // 0x1b8264: 0x10000030  b           . + 4 + (0x30 << 2)
label_1b8268:
    if (ctx->pc == 0x1B8268u) {
        ctx->pc = 0x1B826Cu;
        goto label_1b826c;
    }
    ctx->pc = 0x1B8264u;
    {
        const bool branch_taken_0x1b8264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8264) {
            ctx->pc = 0x1B8328u;
            goto label_1b8328;
        }
    }
    ctx->pc = 0x1B826Cu;
label_1b826c:
    // 0x1b826c: 0x0  nop
    ctx->pc = 0x1b826cu;
    // NOP
label_1b8270:
    // 0x1b8270: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b8270u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b8274:
    // 0x1b8274: 0x0  nop
    ctx->pc = 0x1b8274u;
    // NOP
label_1b8278:
    // 0x1b8278: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1b8278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1b827c:
    // 0x1b827c: 0xc053d8c  jal         func_14F630
label_1b8280:
    if (ctx->pc == 0x1B8280u) {
        ctx->pc = 0x1B8280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B827Cu;
        // 0x1b8280: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8284u;
        goto label_1b8284;
    }
    ctx->pc = 0x1B827Cu;
    SET_GPR_U32(ctx, 31, 0x1B8284u);
    ctx->pc = 0x1B8280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B827Cu;
    // 0x1b8280: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F630u, 0x1B827Cu, 0x1B8284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8284u;
label_1b8284:
    // 0x1b8284: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
label_1b8288:
    if (ctx->pc == 0x1B8288u) {
        ctx->pc = 0x1B828Cu;
        goto label_1b828c;
    }
    ctx->pc = 0x1B8284u;
    {
        const bool branch_taken_0x1b8284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8284) {
            ctx->pc = 0x1B84A0u;
            goto label_1b84a0;
        }
    }
    ctx->pc = 0x1B828Cu;
label_1b828c:
    // 0x1b828c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1b828cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1b8290:
    // 0x1b8290: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1b8290u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1b8294:
    // 0x1b8294: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b8294u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1b8298:
    // 0x1b8298: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1b8298u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
label_1b829c:
    // 0x1b829c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_1b82a0:
    if (ctx->pc == 0x1B82A0u) {
        ctx->pc = 0x1B82A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B829Cu;
        // 0x1b82a0: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B82A4u;
        goto label_1b82a4;
    }
    ctx->pc = 0x1B829Cu;
    {
        const bool branch_taken_0x1b829c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B82A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B829Cu;
        // 0x1b82a0: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b829c) {
            ctx->pc = 0x1B8278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8278;
        }
    }
    ctx->pc = 0x1B82A4u;
label_1b82a4:
    // 0x1b82a4: 0x10000020  b           . + 4 + (0x20 << 2)
label_1b82a8:
    if (ctx->pc == 0x1B82A8u) {
        ctx->pc = 0x1B82ACu;
        goto label_1b82ac;
    }
    ctx->pc = 0x1B82A4u;
    {
        const bool branch_taken_0x1b82a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b82a4) {
            ctx->pc = 0x1B8328u;
            goto label_1b8328;
        }
    }
    ctx->pc = 0x1B82ACu;
label_1b82ac:
    // 0x1b82ac: 0x0  nop
    ctx->pc = 0x1b82acu;
    // NOP
label_1b82b0:
    // 0x1b82b0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b82b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b82b4:
    // 0x1b82b4: 0x0  nop
    ctx->pc = 0x1b82b4u;
    // NOP
label_1b82b8:
    // 0x1b82b8: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1b82b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1b82bc:
    // 0x1b82bc: 0xc053d9c  jal         func_14F670
label_1b82c0:
    if (ctx->pc == 0x1B82C0u) {
        ctx->pc = 0x1B82C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B82BCu;
        // 0x1b82c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B82C4u;
        goto label_1b82c4;
    }
    ctx->pc = 0x1B82BCu;
    SET_GPR_U32(ctx, 31, 0x1B82C4u);
    ctx->pc = 0x1B82C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B82BCu;
    // 0x1b82c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F670u, 0x1B82BCu, 0x1B82C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B82C4u;
label_1b82c4:
    // 0x1b82c4: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
label_1b82c8:
    if (ctx->pc == 0x1B82C8u) {
        ctx->pc = 0x1B82CCu;
        goto label_1b82cc;
    }
    ctx->pc = 0x1B82C4u;
    {
        const bool branch_taken_0x1b82c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b82c4) {
            ctx->pc = 0x1B84A8u;
            goto label_1b84a8;
        }
    }
    ctx->pc = 0x1B82CCu;
label_1b82cc:
    // 0x1b82cc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1b82ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1b82d0:
    // 0x1b82d0: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1b82d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1b82d4:
    // 0x1b82d4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b82d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1b82d8:
    // 0x1b82d8: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1b82d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
label_1b82dc:
    // 0x1b82dc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_1b82e0:
    if (ctx->pc == 0x1B82E0u) {
        ctx->pc = 0x1B82E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B82DCu;
        // 0x1b82e0: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B82E4u;
        goto label_1b82e4;
    }
    ctx->pc = 0x1B82DCu;
    {
        const bool branch_taken_0x1b82dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B82E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B82DCu;
        // 0x1b82e0: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b82dc) {
            ctx->pc = 0x1B82B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b82b8;
        }
    }
    ctx->pc = 0x1B82E4u;
label_1b82e4:
    // 0x1b82e4: 0x10000010  b           . + 4 + (0x10 << 2)
label_1b82e8:
    if (ctx->pc == 0x1B82E8u) {
        ctx->pc = 0x1B82ECu;
        goto label_1b82ec;
    }
    ctx->pc = 0x1B82E4u;
    {
        const bool branch_taken_0x1b82e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b82e4) {
            ctx->pc = 0x1B8328u;
            goto label_1b8328;
        }
    }
    ctx->pc = 0x1B82ECu;
label_1b82ec:
    // 0x1b82ec: 0x0  nop
    ctx->pc = 0x1b82ecu;
    // NOP
label_1b82f0:
    // 0x1b82f0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b82f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b82f4:
    // 0x1b82f4: 0x0  nop
    ctx->pc = 0x1b82f4u;
    // NOP
label_1b82f8:
    // 0x1b82f8: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1b82f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1b82fc:
    // 0x1b82fc: 0xc053dac  jal         func_14F6B0
label_1b8300:
    if (ctx->pc == 0x1B8300u) {
        ctx->pc = 0x1B8300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B82FCu;
        // 0x1b8300: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8304u;
        goto label_1b8304;
    }
    ctx->pc = 0x1B82FCu;
    SET_GPR_U32(ctx, 31, 0x1B8304u);
    ctx->pc = 0x1B8300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B82FCu;
    // 0x1b8300: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F6B0u, 0x1B82FCu, 0x1B8304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8304u;
label_1b8304:
    // 0x1b8304: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
label_1b8308:
    if (ctx->pc == 0x1B8308u) {
        ctx->pc = 0x1B830Cu;
        goto label_1b830c;
    }
    ctx->pc = 0x1B8304u;
    {
        const bool branch_taken_0x1b8304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8304) {
            ctx->pc = 0x1B84B0u;
            goto label_1b84b0;
        }
    }
    ctx->pc = 0x1B830Cu;
label_1b830c:
    // 0x1b830c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1b830cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1b8310:
    // 0x1b8310: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1b8310u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1b8314:
    // 0x1b8314: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b8314u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1b8318:
    // 0x1b8318: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1b8318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
label_1b831c:
    // 0x1b831c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_1b8320:
    if (ctx->pc == 0x1B8320u) {
        ctx->pc = 0x1B8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B831Cu;
        // 0x1b8320: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8324u;
        goto label_1b8324;
    }
    ctx->pc = 0x1B831Cu;
    {
        const bool branch_taken_0x1b831c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B831Cu;
        // 0x1b8320: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b831c) {
            ctx->pc = 0x1B82F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b82f8;
        }
    }
    ctx->pc = 0x1B8324u;
label_1b8324:
    // 0x1b8324: 0x0  nop
    ctx->pc = 0x1b8324u;
    // NOP
label_1b8328:
    // 0x1b8328: 0x2138025  or          $s0, $s0, $s3
    ctx->pc = 0x1b8328u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 19));
label_1b832c:
    // 0x1b832c: 0x0  nop
    ctx->pc = 0x1b832cu;
    // NOP
label_1b8330:
    // 0x1b8330: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1b8330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_1b8334:
    // 0x1b8334: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b8334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b8338:
    // 0x1b8338: 0x1443004f  bne         $v0, $v1, . + 4 + (0x4F << 2)
label_1b833c:
    if (ctx->pc == 0x1B833Cu) {
        ctx->pc = 0x1B8340u;
        goto label_1b8340;
    }
    ctx->pc = 0x1B8338u;
    {
        const bool branch_taken_0x1b8338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b8338) {
            ctx->pc = 0x1B8478u;
            goto label_1b8478;
        }
    }
    ctx->pc = 0x1B8340u;
label_1b8340:
    // 0x1b8340: 0x3c14003b  lui         $s4, 0x3B
    ctx->pc = 0x1b8340u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)59 << 16));
label_1b8344:
    // 0x1b8344: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b8344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1b8348:
    // 0x1b8348: 0x26943dc0  addiu       $s4, $s4, 0x3DC0
    ctx->pc = 0x1b8348u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 15808));
label_1b834c:
    // 0x1b834c: 0x1222003a  beq         $s1, $v0, . + 4 + (0x3A << 2)
label_1b8350:
    if (ctx->pc == 0x1B8350u) {
        ctx->pc = 0x1B8350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B834Cu;
        // 0x1b8350: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8354u;
        goto label_1b8354;
    }
    ctx->pc = 0x1B834Cu;
    {
        const bool branch_taken_0x1b834c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B834Cu;
        // 0x1b8350: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b834c) {
            ctx->pc = 0x1B8438u;
            goto label_1b8438;
        }
    }
    ctx->pc = 0x1B8354u;
label_1b8354:
    // 0x1b8354: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b8354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b8358:
    // 0x1b8358: 0x12220027  beq         $s1, $v0, . + 4 + (0x27 << 2)
label_1b835c:
    if (ctx->pc == 0x1B835Cu) {
        ctx->pc = 0x1B8360u;
        goto label_1b8360;
    }
    ctx->pc = 0x1B8358u;
    {
        const bool branch_taken_0x1b8358 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8358) {
            ctx->pc = 0x1B83F8u;
            goto label_1b83f8;
        }
    }
    ctx->pc = 0x1B8360u;
label_1b8360:
    // 0x1b8360: 0x12230015  beq         $s1, $v1, . + 4 + (0x15 << 2)
label_1b8364:
    if (ctx->pc == 0x1B8364u) {
        ctx->pc = 0x1B8368u;
        goto label_1b8368;
    }
    ctx->pc = 0x1B8360u;
    {
        const bool branch_taken_0x1b8360 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8360) {
            ctx->pc = 0x1B83B8u;
            goto label_1b83b8;
        }
    }
    ctx->pc = 0x1B8368u;
label_1b8368:
    // 0x1b8368: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_1b836c:
    if (ctx->pc == 0x1B836Cu) {
        ctx->pc = 0x1B8370u;
        goto label_1b8370;
    }
    ctx->pc = 0x1B8368u;
    {
        const bool branch_taken_0x1b8368 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8368) {
            ctx->pc = 0x1B8378u;
            goto label_1b8378;
        }
    }
    ctx->pc = 0x1B8370u;
label_1b8370:
    // 0x1b8370: 0x1000003f  b           . + 4 + (0x3F << 2)
label_1b8374:
    if (ctx->pc == 0x1B8374u) {
        ctx->pc = 0x1B8378u;
        goto label_1b8378;
    }
    ctx->pc = 0x1B8370u;
    {
        const bool branch_taken_0x1b8370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8370) {
            ctx->pc = 0x1B8470u;
            goto label_1b8470;
        }
    }
    ctx->pc = 0x1B8378u;
label_1b8378:
    // 0x1b8378: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b8378u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b837c:
    // 0x1b837c: 0x0  nop
    ctx->pc = 0x1b837cu;
    // NOP
label_1b8380:
    // 0x1b8380: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1b8380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1b8384:
    // 0x1b8384: 0xc053dbc  jal         func_14F6F0
label_1b8388:
    if (ctx->pc == 0x1B8388u) {
        ctx->pc = 0x1B8388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8384u;
        // 0x1b8388: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B838Cu;
        goto label_1b838c;
    }
    ctx->pc = 0x1B8384u;
    SET_GPR_U32(ctx, 31, 0x1B838Cu);
    ctx->pc = 0x1B8388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8384u;
    // 0x1b8388: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F6F0u, 0x1B8384u, 0x1B838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B838Cu;
label_1b838c:
    // 0x1b838c: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
label_1b8390:
    if (ctx->pc == 0x1B8390u) {
        ctx->pc = 0x1B8394u;
        goto label_1b8394;
    }
    ctx->pc = 0x1B838Cu;
    {
        const bool branch_taken_0x1b838c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b838c) {
            ctx->pc = 0x1B84B8u;
            goto label_1b84b8;
        }
    }
    ctx->pc = 0x1B8394u;
label_1b8394:
    // 0x1b8394: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1b8394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1b8398:
    // 0x1b8398: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1b8398u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1b839c:
    // 0x1b839c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b839cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1b83a0:
    // 0x1b83a0: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1b83a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
label_1b83a4:
    // 0x1b83a4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_1b83a8:
    if (ctx->pc == 0x1B83A8u) {
        ctx->pc = 0x1B83A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83A4u;
        // 0x1b83a8: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B83ACu;
        goto label_1b83ac;
    }
    ctx->pc = 0x1B83A4u;
    {
        const bool branch_taken_0x1b83a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B83A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83A4u;
        // 0x1b83a8: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b83a4) {
            ctx->pc = 0x1B8380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8380;
        }
    }
    ctx->pc = 0x1B83ACu;
label_1b83ac:
    // 0x1b83ac: 0x10000030  b           . + 4 + (0x30 << 2)
label_1b83b0:
    if (ctx->pc == 0x1B83B0u) {
        ctx->pc = 0x1B83B4u;
        goto label_1b83b4;
    }
    ctx->pc = 0x1B83ACu;
    {
        const bool branch_taken_0x1b83ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b83ac) {
            ctx->pc = 0x1B8470u;
            goto label_1b8470;
        }
    }
    ctx->pc = 0x1B83B4u;
label_1b83b4:
    // 0x1b83b4: 0x0  nop
    ctx->pc = 0x1b83b4u;
    // NOP
label_1b83b8:
    // 0x1b83b8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b83b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b83bc:
    // 0x1b83bc: 0x0  nop
    ctx->pc = 0x1b83bcu;
    // NOP
label_1b83c0:
    // 0x1b83c0: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1b83c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1b83c4:
    // 0x1b83c4: 0xc053d8c  jal         func_14F630
label_1b83c8:
    if (ctx->pc == 0x1B83C8u) {
        ctx->pc = 0x1B83C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83C4u;
        // 0x1b83c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B83CCu;
        goto label_1b83cc;
    }
    ctx->pc = 0x1B83C4u;
    SET_GPR_U32(ctx, 31, 0x1B83CCu);
    ctx->pc = 0x1B83C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B83C4u;
    // 0x1b83c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F630u, 0x1B83C4u, 0x1B83CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B83CCu;
label_1b83cc:
    // 0x1b83cc: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_1b83d0:
    if (ctx->pc == 0x1B83D0u) {
        ctx->pc = 0x1B83D4u;
        goto label_1b83d4;
    }
    ctx->pc = 0x1B83CCu;
    {
        const bool branch_taken_0x1b83cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b83cc) {
            ctx->pc = 0x1B84C0u;
            goto label_1b84c0;
        }
    }
    ctx->pc = 0x1B83D4u;
label_1b83d4:
    // 0x1b83d4: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1b83d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1b83d8:
    // 0x1b83d8: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1b83d8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1b83dc:
    // 0x1b83dc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b83dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1b83e0:
    // 0x1b83e0: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1b83e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
label_1b83e4:
    // 0x1b83e4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_1b83e8:
    if (ctx->pc == 0x1B83E8u) {
        ctx->pc = 0x1B83E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83E4u;
        // 0x1b83e8: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B83ECu;
        goto label_1b83ec;
    }
    ctx->pc = 0x1B83E4u;
    {
        const bool branch_taken_0x1b83e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B83E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83E4u;
        // 0x1b83e8: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b83e4) {
            ctx->pc = 0x1B83C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b83c0;
        }
    }
    ctx->pc = 0x1B83ECu;
label_1b83ec:
    // 0x1b83ec: 0x10000020  b           . + 4 + (0x20 << 2)
label_1b83f0:
    if (ctx->pc == 0x1B83F0u) {
        ctx->pc = 0x1B83F4u;
        goto label_1b83f4;
    }
    ctx->pc = 0x1B83ECu;
    {
        const bool branch_taken_0x1b83ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b83ec) {
            ctx->pc = 0x1B8470u;
            goto label_1b8470;
        }
    }
    ctx->pc = 0x1B83F4u;
label_1b83f4:
    // 0x1b83f4: 0x0  nop
    ctx->pc = 0x1b83f4u;
    // NOP
label_1b83f8:
    // 0x1b83f8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b83f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b83fc:
    // 0x1b83fc: 0x0  nop
    ctx->pc = 0x1b83fcu;
    // NOP
label_1b8400:
    // 0x1b8400: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1b8400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1b8404:
    // 0x1b8404: 0xc053d9c  jal         func_14F670
label_1b8408:
    if (ctx->pc == 0x1B8408u) {
        ctx->pc = 0x1B8408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8404u;
        // 0x1b8408: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B840Cu;
        goto label_1b840c;
    }
    ctx->pc = 0x1B8404u;
    SET_GPR_U32(ctx, 31, 0x1B840Cu);
    ctx->pc = 0x1B8408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8404u;
    // 0x1b8408: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F670u, 0x1B8404u, 0x1B840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B840Cu;
label_1b840c:
    // 0x1b840c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
label_1b8410:
    if (ctx->pc == 0x1B8410u) {
        ctx->pc = 0x1B8414u;
        goto label_1b8414;
    }
    ctx->pc = 0x1B840Cu;
    {
        const bool branch_taken_0x1b840c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b840c) {
            ctx->pc = 0x1B84C8u;
            goto label_1b84c8;
        }
    }
    ctx->pc = 0x1B8414u;
label_1b8414:
    // 0x1b8414: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1b8414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1b8418:
    // 0x1b8418: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1b8418u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1b841c:
    // 0x1b841c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b841cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1b8420:
    // 0x1b8420: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1b8420u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
label_1b8424:
    // 0x1b8424: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_1b8428:
    if (ctx->pc == 0x1B8428u) {
        ctx->pc = 0x1B8428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8424u;
        // 0x1b8428: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B842Cu;
        goto label_1b842c;
    }
    ctx->pc = 0x1B8424u;
    {
        const bool branch_taken_0x1b8424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8424u;
        // 0x1b8428: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8424) {
            ctx->pc = 0x1B8400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8400;
        }
    }
    ctx->pc = 0x1B842Cu;
label_1b842c:
    // 0x1b842c: 0x10000010  b           . + 4 + (0x10 << 2)
label_1b8430:
    if (ctx->pc == 0x1B8430u) {
        ctx->pc = 0x1B8434u;
        goto label_1b8434;
    }
    ctx->pc = 0x1B842Cu;
    {
        const bool branch_taken_0x1b842c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b842c) {
            ctx->pc = 0x1B8470u;
            goto label_1b8470;
        }
    }
    ctx->pc = 0x1B8434u;
label_1b8434:
    // 0x1b8434: 0x0  nop
    ctx->pc = 0x1b8434u;
    // NOP
label_1b8438:
    // 0x1b8438: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b8438u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b843c:
    // 0x1b843c: 0x0  nop
    ctx->pc = 0x1b843cu;
    // NOP
label_1b8440:
    // 0x1b8440: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1b8440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1b8444:
    // 0x1b8444: 0xc053dac  jal         func_14F6B0
label_1b8448:
    if (ctx->pc == 0x1B8448u) {
        ctx->pc = 0x1B8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8444u;
        // 0x1b8448: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B844Cu;
        goto label_1b844c;
    }
    ctx->pc = 0x1B8444u;
    SET_GPR_U32(ctx, 31, 0x1B844Cu);
    ctx->pc = 0x1B8448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8444u;
    // 0x1b8448: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F6B0u, 0x1B8444u, 0x1B844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B844Cu;
label_1b844c:
    // 0x1b844c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_1b8450:
    if (ctx->pc == 0x1B8450u) {
        ctx->pc = 0x1B8454u;
        goto label_1b8454;
    }
    ctx->pc = 0x1B844Cu;
    {
        const bool branch_taken_0x1b844c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b844c) {
            ctx->pc = 0x1B84D0u;
            goto label_1b84d0;
        }
    }
    ctx->pc = 0x1B8454u;
label_1b8454:
    // 0x1b8454: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1b8454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1b8458:
    // 0x1b8458: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1b8458u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1b845c:
    // 0x1b845c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b845cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1b8460:
    // 0x1b8460: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1b8460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
label_1b8464:
    // 0x1b8464: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_1b8468:
    if (ctx->pc == 0x1B8468u) {
        ctx->pc = 0x1B8468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8464u;
        // 0x1b8468: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B846Cu;
        goto label_1b846c;
    }
    ctx->pc = 0x1B8464u;
    {
        const bool branch_taken_0x1b8464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8464u;
        // 0x1b8468: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8464) {
            ctx->pc = 0x1B8440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8440;
        }
    }
    ctx->pc = 0x1B846Cu;
label_1b846c:
    // 0x1b846c: 0x0  nop
    ctx->pc = 0x1b846cu;
    // NOP
label_1b8470:
    // 0x1b8470: 0x2138025  or          $s0, $s0, $s3
    ctx->pc = 0x1b8470u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 19));
label_1b8474:
    // 0x1b8474: 0x0  nop
    ctx->pc = 0x1b8474u;
    // NOP
label_1b8478:
    // 0x1b8478: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
label_1b847c:
    if (ctx->pc == 0x1B847Cu) {
        ctx->pc = 0x1B8480u;
        goto label_1b8480;
    }
    ctx->pc = 0x1B8478u;
    {
        const bool branch_taken_0x1b8478 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8478) {
            ctx->pc = 0x1B84D8u;
            goto label_1b84d8;
        }
    }
    ctx->pc = 0x1B8480u;
label_1b8480:
    // 0x1b8480: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b8480u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1b8484:
    // 0x1b8484: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1b8484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_1b8488:
    // 0x1b8488: 0x1440ff4f  bnez        $v0, . + 4 + (-0xB1 << 2)
label_1b848c:
    if (ctx->pc == 0x1B848Cu) {
        ctx->pc = 0x1B8490u;
        goto label_1b8490;
    }
    ctx->pc = 0x1B8488u;
    {
        const bool branch_taken_0x1b8488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8488) {
            ctx->pc = 0x1B81C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b81c8;
        }
    }
    ctx->pc = 0x1B8490u;
label_1b8490:
    // 0x1b8490: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
label_1b8494:
    if (ctx->pc == 0x1B8494u) {
        ctx->pc = 0x1B8498u;
        goto label_1b8498;
    }
    ctx->pc = 0x1B8490u;
    {
        const bool branch_taken_0x1b8490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8490) {
            ctx->pc = 0x1B81B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b81b0;
        }
    }
    ctx->pc = 0x1B8498u;
label_1b8498:
    // 0x1b8498: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
label_1b849c:
    if (ctx->pc == 0x1B849Cu) {
        ctx->pc = 0x1B849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8498u;
        // 0x1b849c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B84A0u;
        goto label_1b84a0;
    }
    ctx->pc = 0x1B8498u;
    {
        const bool branch_taken_0x1b8498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8498u;
        // 0x1b849c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8498) {
            ctx->pc = 0x1B8250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8250;
        }
    }
    ctx->pc = 0x1B84A0u;
label_1b84a0:
    // 0x1b84a0: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
label_1b84a4:
    if (ctx->pc == 0x1B84A4u) {
        ctx->pc = 0x1B84A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84A0u;
        // 0x1b84a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B84A8u;
        goto label_1b84a8;
    }
    ctx->pc = 0x1B84A0u;
    {
        const bool branch_taken_0x1b84a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B84A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84A0u;
        // 0x1b84a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b84a0) {
            ctx->pc = 0x1B8290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8290;
        }
    }
    ctx->pc = 0x1B84A8u;
label_1b84a8:
    // 0x1b84a8: 0x1000ff89  b           . + 4 + (-0x77 << 2)
label_1b84ac:
    if (ctx->pc == 0x1B84ACu) {
        ctx->pc = 0x1B84ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84A8u;
        // 0x1b84ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B84B0u;
        goto label_1b84b0;
    }
    ctx->pc = 0x1B84A8u;
    {
        const bool branch_taken_0x1b84a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B84ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84A8u;
        // 0x1b84ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b84a8) {
            ctx->pc = 0x1B82D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b82d0;
        }
    }
    ctx->pc = 0x1B84B0u;
label_1b84b0:
    // 0x1b84b0: 0x1000ff97  b           . + 4 + (-0x69 << 2)
label_1b84b4:
    if (ctx->pc == 0x1B84B4u) {
        ctx->pc = 0x1B84B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84B0u;
        // 0x1b84b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B84B8u;
        goto label_1b84b8;
    }
    ctx->pc = 0x1B84B0u;
    {
        const bool branch_taken_0x1b84b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B84B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84B0u;
        // 0x1b84b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b84b0) {
            ctx->pc = 0x1B8310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8310;
        }
    }
    ctx->pc = 0x1B84B8u;
label_1b84b8:
    // 0x1b84b8: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
label_1b84bc:
    if (ctx->pc == 0x1B84BCu) {
        ctx->pc = 0x1B84BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84B8u;
        // 0x1b84bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B84C0u;
        goto label_1b84c0;
    }
    ctx->pc = 0x1B84B8u;
    {
        const bool branch_taken_0x1b84b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B84BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84B8u;
        // 0x1b84bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b84b8) {
            ctx->pc = 0x1B8398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8398;
        }
    }
    ctx->pc = 0x1B84C0u;
label_1b84c0:
    // 0x1b84c0: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
label_1b84c4:
    if (ctx->pc == 0x1B84C4u) {
        ctx->pc = 0x1B84C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84C0u;
        // 0x1b84c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B84C8u;
        goto label_1b84c8;
    }
    ctx->pc = 0x1B84C0u;
    {
        const bool branch_taken_0x1b84c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B84C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84C0u;
        // 0x1b84c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b84c0) {
            ctx->pc = 0x1B83D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b83d8;
        }
    }
    ctx->pc = 0x1B84C8u;
label_1b84c8:
    // 0x1b84c8: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_1b84cc:
    if (ctx->pc == 0x1B84CCu) {
        ctx->pc = 0x1B84CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84C8u;
        // 0x1b84cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B84D0u;
        goto label_1b84d0;
    }
    ctx->pc = 0x1B84C8u;
    {
        const bool branch_taken_0x1b84c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B84CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84C8u;
        // 0x1b84cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b84c8) {
            ctx->pc = 0x1B8418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8418;
        }
    }
    ctx->pc = 0x1B84D0u;
label_1b84d0:
    // 0x1b84d0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_1b84d4:
    if (ctx->pc == 0x1B84D4u) {
        ctx->pc = 0x1B84D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84D0u;
        // 0x1b84d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B84D8u;
        goto label_1b84d8;
    }
    ctx->pc = 0x1B84D0u;
    {
        const bool branch_taken_0x1b84d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B84D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84D0u;
        // 0x1b84d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b84d0) {
            ctx->pc = 0x1B8458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8458;
        }
    }
    ctx->pc = 0x1B84D8u;
label_1b84d8:
    // 0x1b84d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b84d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b84dc:
    // 0x1b84dc: 0xc06e168  jal         func_1B85A0
label_1b84e0:
    if (ctx->pc == 0x1B84E0u) {
        ctx->pc = 0x1B84E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84DCu;
        // 0x1b84e0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B84E4u;
        goto label_1b84e4;
    }
    ctx->pc = 0x1B84DCu;
    SET_GPR_U32(ctx, 31, 0x1B84E4u);
    ctx->pc = 0x1B84E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B84DCu;
    // 0x1b84e0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B85A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B85A0u, 0x1B84DCu, 0x1B84E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B84E4u;
label_1b84e4:
    // 0x1b84e4: 0x23e2021  addu        $a0, $s1, $fp
    ctx->pc = 0x1b84e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
label_1b84e8:
    // 0x1b84e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b84e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b84ec:
    // 0x1b84ec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1b84ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1b84f0:
    // 0x1b84f0: 0x28e10018  slti        $at, $a3, 0x18
    ctx->pc = 0x1b84f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)24) ? 1 : 0);
label_1b84f4:
    // 0x1b84f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b84f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1b84f8:
    // 0x1b84f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b84f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b84fc:
    // 0x1b84fc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
label_1b8500:
    if (ctx->pc == 0x1B8500u) {
        ctx->pc = 0x1B8500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84FCu;
        // 0x1b8500: 0x330c0  sll         $a2, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8504u;
        goto label_1b8504;
    }
    ctx->pc = 0x1B84FCu;
    {
        const bool branch_taken_0x1b84fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84FCu;
        // 0x1b8500: 0x330c0  sll         $a2, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b84fc) {
            ctx->pc = 0x1B8530u;
            goto label_1b8530;
        }
    }
    ctx->pc = 0x1B8504u;
label_1b8504:
    // 0x1b8504: 0x0  nop
    ctx->pc = 0x1b8504u;
    // NOP
label_1b8508:
    // 0x1b8508: 0x451824  and         $v1, $v0, $a1
    ctx->pc = 0x1b8508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_1b850c:
    // 0x1b850c: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
label_1b8510:
    if (ctx->pc == 0x1B8510u) {
        ctx->pc = 0x1B8514u;
        goto label_1b8514;
    }
    ctx->pc = 0x1B850Cu;
    {
        const bool branch_taken_0x1b850c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b850c) {
            ctx->pc = 0x1B8548u;
            goto label_1b8548;
        }
    }
    ctx->pc = 0x1B8514u;
label_1b8514:
    // 0x1b8514: 0x0  nop
    ctx->pc = 0x1b8514u;
    // NOP
label_1b8518:
    // 0x1b8518: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1b8518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_1b851c:
    // 0x1b851c: 0x28e30018  slti        $v1, $a3, 0x18
    ctx->pc = 0x1b851cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)24) ? 1 : 0);
label_1b8520:
    // 0x1b8520: 0xa52821  addu        $a1, $a1, $a1
    ctx->pc = 0x1b8520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 5)));
label_1b8524:
    // 0x1b8524: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
label_1b8528:
    if (ctx->pc == 0x1B8528u) {
        ctx->pc = 0x1B8528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8524u;
        // 0x1b8528: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B852Cu;
        goto label_1b852c;
    }
    ctx->pc = 0x1B8524u;
    {
        const bool branch_taken_0x1b8524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8524u;
        // 0x1b8528: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8524) {
            ctx->pc = 0x1B8508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8508;
        }
    }
    ctx->pc = 0x1B852Cu;
label_1b852c:
    // 0x1b852c: 0x0  nop
    ctx->pc = 0x1b852cu;
    // NOP
label_1b8530:
    // 0x1b8530: 0x1040ffd3  beqz        $v0, . + 4 + (-0x2D << 2)
label_1b8534:
    if (ctx->pc == 0x1B8534u) {
        ctx->pc = 0x1B8538u;
        goto label_1b8538;
    }
    ctx->pc = 0x1B8530u;
    {
        const bool branch_taken_0x1b8530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8530) {
            ctx->pc = 0x1B8480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8480;
        }
    }
    ctx->pc = 0x1B8538u;
label_1b8538:
    // 0x1b8538: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b8538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b853c:
    // 0x1b853c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_1b8540:
    if (ctx->pc == 0x1B8540u) {
        ctx->pc = 0x1B8540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B853Cu;
        // 0x1b8540: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8544u;
        goto label_1b8544;
    }
    ctx->pc = 0x1B853Cu;
    {
        const bool branch_taken_0x1b853c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B853Cu;
        // 0x1b8540: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b853c) {
            ctx->pc = 0x1B8480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8480;
        }
    }
    ctx->pc = 0x1B8544u;
label_1b8544:
    // 0x1b8544: 0x0  nop
    ctx->pc = 0x1b8544u;
    // NOP
label_1b8548:
    // 0x1b8548: 0x8ee4000c  lw          $a0, 0xC($s7)
    ctx->pc = 0x1b8548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_1b854c:
    // 0x1b854c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x1b854cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1b8550:
    // 0x1b8550: 0xaee3000c  sw          $v1, 0xC($s7)
    ctx->pc = 0x1b8550u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 3));
label_1b8554:
    // 0x1b8554: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1b8554u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1b8558:
    // 0x1b8558: 0x8ee30008  lw          $v1, 0x8($s7)
    ctx->pc = 0x1b8558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
label_1b855c:
    // 0x1b855c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b855cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1b8560:
    // 0x1b8560: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_1b8564:
    if (ctx->pc == 0x1B8564u) {
        ctx->pc = 0x1B8564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8560u;
        // 0x1b8564: 0xa4660000  sh          $a2, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8568u;
        goto label_1b8568;
    }
    ctx->pc = 0x1B8560u;
    {
        const bool branch_taken_0x1b8560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8560u;
        // 0x1b8564: 0xa4660000  sh          $a2, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8560) {
            ctx->pc = 0x1B8518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8518;
        }
    }
    ctx->pc = 0x1B8568u;
label_1b8568:
    // 0x1b8568: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1b8568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1b856c:
    // 0x1b856c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1b856cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1b8570:
    // 0x1b8570: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1b8570u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1b8574:
    // 0x1b8574: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b8574u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1b8578:
    // 0x1b8578: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b8578u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1b857c:
    // 0x1b857c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b857cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1b8580:
    // 0x1b8580: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b8580u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1b8584:
    // 0x1b8584: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b8584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1b8588:
    // 0x1b8588: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b8588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1b858c:
    // 0x1b858c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b858cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1b8590:
    // 0x1b8590: 0x3e00008  jr          $ra
label_1b8594:
    if (ctx->pc == 0x1B8594u) {
        ctx->pc = 0x1B8594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8590u;
        // 0x1b8594: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8598u;
        goto label_1b8598;
    }
    ctx->pc = 0x1B8590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8590u;
        // 0x1b8594: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8598u;
label_1b8598:
    // 0x1b8598: 0x0  nop
    ctx->pc = 0x1b8598u;
    // NOP
label_1b859c:
    // 0x1b859c: 0x0  nop
    ctx->pc = 0x1b859cu;
    // NOP
    ctx->pc = 0x1b85a0u;
}
