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

// Function: sub_0015D258
// Address: 0x15d258 - 0x15d5c0
void sub_0015D258_0x15d258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D258_0x15d258");
#endif

    switch (ctx->pc) {
        case 0x15d258u: goto label_15d258;
        case 0x15d25cu: goto label_15d25c;
        case 0x15d260u: goto label_15d260;
        case 0x15d264u: goto label_15d264;
        case 0x15d268u: goto label_15d268;
        case 0x15d26cu: goto label_15d26c;
        case 0x15d270u: goto label_15d270;
        case 0x15d274u: goto label_15d274;
        case 0x15d278u: goto label_15d278;
        case 0x15d27cu: goto label_15d27c;
        case 0x15d280u: goto label_15d280;
        case 0x15d284u: goto label_15d284;
        case 0x15d288u: goto label_15d288;
        case 0x15d28cu: goto label_15d28c;
        case 0x15d290u: goto label_15d290;
        case 0x15d294u: goto label_15d294;
        case 0x15d298u: goto label_15d298;
        case 0x15d29cu: goto label_15d29c;
        case 0x15d2a0u: goto label_15d2a0;
        case 0x15d2a4u: goto label_15d2a4;
        case 0x15d2a8u: goto label_15d2a8;
        case 0x15d2acu: goto label_15d2ac;
        case 0x15d2b0u: goto label_15d2b0;
        case 0x15d2b4u: goto label_15d2b4;
        case 0x15d2b8u: goto label_15d2b8;
        case 0x15d2bcu: goto label_15d2bc;
        case 0x15d2c0u: goto label_15d2c0;
        case 0x15d2c4u: goto label_15d2c4;
        case 0x15d2c8u: goto label_15d2c8;
        case 0x15d2ccu: goto label_15d2cc;
        case 0x15d2d0u: goto label_15d2d0;
        case 0x15d2d4u: goto label_15d2d4;
        case 0x15d2d8u: goto label_15d2d8;
        case 0x15d2dcu: goto label_15d2dc;
        case 0x15d2e0u: goto label_15d2e0;
        case 0x15d2e4u: goto label_15d2e4;
        case 0x15d2e8u: goto label_15d2e8;
        case 0x15d2ecu: goto label_15d2ec;
        case 0x15d2f0u: goto label_15d2f0;
        case 0x15d2f4u: goto label_15d2f4;
        case 0x15d2f8u: goto label_15d2f8;
        case 0x15d2fcu: goto label_15d2fc;
        case 0x15d300u: goto label_15d300;
        case 0x15d304u: goto label_15d304;
        case 0x15d308u: goto label_15d308;
        case 0x15d30cu: goto label_15d30c;
        case 0x15d310u: goto label_15d310;
        case 0x15d314u: goto label_15d314;
        case 0x15d318u: goto label_15d318;
        case 0x15d31cu: goto label_15d31c;
        case 0x15d320u: goto label_15d320;
        case 0x15d324u: goto label_15d324;
        case 0x15d328u: goto label_15d328;
        case 0x15d32cu: goto label_15d32c;
        case 0x15d330u: goto label_15d330;
        case 0x15d334u: goto label_15d334;
        case 0x15d338u: goto label_15d338;
        case 0x15d33cu: goto label_15d33c;
        case 0x15d340u: goto label_15d340;
        case 0x15d344u: goto label_15d344;
        case 0x15d348u: goto label_15d348;
        case 0x15d34cu: goto label_15d34c;
        case 0x15d350u: goto label_15d350;
        case 0x15d354u: goto label_15d354;
        case 0x15d358u: goto label_15d358;
        case 0x15d35cu: goto label_15d35c;
        case 0x15d360u: goto label_15d360;
        case 0x15d364u: goto label_15d364;
        case 0x15d368u: goto label_15d368;
        case 0x15d36cu: goto label_15d36c;
        case 0x15d370u: goto label_15d370;
        case 0x15d374u: goto label_15d374;
        case 0x15d378u: goto label_15d378;
        case 0x15d37cu: goto label_15d37c;
        case 0x15d380u: goto label_15d380;
        case 0x15d384u: goto label_15d384;
        case 0x15d388u: goto label_15d388;
        case 0x15d38cu: goto label_15d38c;
        case 0x15d390u: goto label_15d390;
        case 0x15d394u: goto label_15d394;
        case 0x15d398u: goto label_15d398;
        case 0x15d39cu: goto label_15d39c;
        case 0x15d3a0u: goto label_15d3a0;
        case 0x15d3a4u: goto label_15d3a4;
        case 0x15d3a8u: goto label_15d3a8;
        case 0x15d3acu: goto label_15d3ac;
        case 0x15d3b0u: goto label_15d3b0;
        case 0x15d3b4u: goto label_15d3b4;
        case 0x15d3b8u: goto label_15d3b8;
        case 0x15d3bcu: goto label_15d3bc;
        case 0x15d3c0u: goto label_15d3c0;
        case 0x15d3c4u: goto label_15d3c4;
        case 0x15d3c8u: goto label_15d3c8;
        case 0x15d3ccu: goto label_15d3cc;
        case 0x15d3d0u: goto label_15d3d0;
        case 0x15d3d4u: goto label_15d3d4;
        case 0x15d3d8u: goto label_15d3d8;
        case 0x15d3dcu: goto label_15d3dc;
        case 0x15d3e0u: goto label_15d3e0;
        case 0x15d3e4u: goto label_15d3e4;
        case 0x15d3e8u: goto label_15d3e8;
        case 0x15d3ecu: goto label_15d3ec;
        case 0x15d3f0u: goto label_15d3f0;
        case 0x15d3f4u: goto label_15d3f4;
        case 0x15d3f8u: goto label_15d3f8;
        case 0x15d3fcu: goto label_15d3fc;
        case 0x15d400u: goto label_15d400;
        case 0x15d404u: goto label_15d404;
        case 0x15d408u: goto label_15d408;
        case 0x15d40cu: goto label_15d40c;
        case 0x15d410u: goto label_15d410;
        case 0x15d414u: goto label_15d414;
        case 0x15d418u: goto label_15d418;
        case 0x15d41cu: goto label_15d41c;
        case 0x15d420u: goto label_15d420;
        case 0x15d424u: goto label_15d424;
        case 0x15d428u: goto label_15d428;
        case 0x15d42cu: goto label_15d42c;
        case 0x15d430u: goto label_15d430;
        case 0x15d434u: goto label_15d434;
        case 0x15d438u: goto label_15d438;
        case 0x15d43cu: goto label_15d43c;
        case 0x15d440u: goto label_15d440;
        case 0x15d444u: goto label_15d444;
        case 0x15d448u: goto label_15d448;
        case 0x15d44cu: goto label_15d44c;
        case 0x15d450u: goto label_15d450;
        case 0x15d454u: goto label_15d454;
        case 0x15d458u: goto label_15d458;
        case 0x15d45cu: goto label_15d45c;
        case 0x15d460u: goto label_15d460;
        case 0x15d464u: goto label_15d464;
        case 0x15d468u: goto label_15d468;
        case 0x15d46cu: goto label_15d46c;
        case 0x15d470u: goto label_15d470;
        case 0x15d474u: goto label_15d474;
        case 0x15d478u: goto label_15d478;
        case 0x15d47cu: goto label_15d47c;
        case 0x15d480u: goto label_15d480;
        case 0x15d484u: goto label_15d484;
        case 0x15d488u: goto label_15d488;
        case 0x15d48cu: goto label_15d48c;
        case 0x15d490u: goto label_15d490;
        case 0x15d494u: goto label_15d494;
        case 0x15d498u: goto label_15d498;
        case 0x15d49cu: goto label_15d49c;
        case 0x15d4a0u: goto label_15d4a0;
        case 0x15d4a4u: goto label_15d4a4;
        case 0x15d4a8u: goto label_15d4a8;
        case 0x15d4acu: goto label_15d4ac;
        case 0x15d4b0u: goto label_15d4b0;
        case 0x15d4b4u: goto label_15d4b4;
        case 0x15d4b8u: goto label_15d4b8;
        case 0x15d4bcu: goto label_15d4bc;
        case 0x15d4c0u: goto label_15d4c0;
        case 0x15d4c4u: goto label_15d4c4;
        case 0x15d4c8u: goto label_15d4c8;
        case 0x15d4ccu: goto label_15d4cc;
        case 0x15d4d0u: goto label_15d4d0;
        case 0x15d4d4u: goto label_15d4d4;
        case 0x15d4d8u: goto label_15d4d8;
        case 0x15d4dcu: goto label_15d4dc;
        case 0x15d4e0u: goto label_15d4e0;
        case 0x15d4e4u: goto label_15d4e4;
        case 0x15d4e8u: goto label_15d4e8;
        case 0x15d4ecu: goto label_15d4ec;
        case 0x15d4f0u: goto label_15d4f0;
        case 0x15d4f4u: goto label_15d4f4;
        case 0x15d4f8u: goto label_15d4f8;
        case 0x15d4fcu: goto label_15d4fc;
        case 0x15d500u: goto label_15d500;
        case 0x15d504u: goto label_15d504;
        case 0x15d508u: goto label_15d508;
        case 0x15d50cu: goto label_15d50c;
        case 0x15d510u: goto label_15d510;
        case 0x15d514u: goto label_15d514;
        case 0x15d518u: goto label_15d518;
        case 0x15d51cu: goto label_15d51c;
        case 0x15d520u: goto label_15d520;
        case 0x15d524u: goto label_15d524;
        case 0x15d528u: goto label_15d528;
        case 0x15d52cu: goto label_15d52c;
        case 0x15d530u: goto label_15d530;
        case 0x15d534u: goto label_15d534;
        case 0x15d538u: goto label_15d538;
        case 0x15d53cu: goto label_15d53c;
        case 0x15d540u: goto label_15d540;
        case 0x15d544u: goto label_15d544;
        case 0x15d548u: goto label_15d548;
        case 0x15d54cu: goto label_15d54c;
        case 0x15d550u: goto label_15d550;
        case 0x15d554u: goto label_15d554;
        case 0x15d558u: goto label_15d558;
        case 0x15d55cu: goto label_15d55c;
        case 0x15d560u: goto label_15d560;
        case 0x15d564u: goto label_15d564;
        case 0x15d568u: goto label_15d568;
        case 0x15d56cu: goto label_15d56c;
        case 0x15d570u: goto label_15d570;
        case 0x15d574u: goto label_15d574;
        case 0x15d578u: goto label_15d578;
        case 0x15d57cu: goto label_15d57c;
        case 0x15d580u: goto label_15d580;
        case 0x15d584u: goto label_15d584;
        case 0x15d588u: goto label_15d588;
        case 0x15d58cu: goto label_15d58c;
        case 0x15d590u: goto label_15d590;
        case 0x15d594u: goto label_15d594;
        case 0x15d598u: goto label_15d598;
        case 0x15d59cu: goto label_15d59c;
        case 0x15d5a0u: goto label_15d5a0;
        case 0x15d5a4u: goto label_15d5a4;
        case 0x15d5a8u: goto label_15d5a8;
        case 0x15d5acu: goto label_15d5ac;
        case 0x15d5b0u: goto label_15d5b0;
        case 0x15d5b4u: goto label_15d5b4;
        case 0x15d5b8u: goto label_15d5b8;
        case 0x15d5bcu: goto label_15d5bc;
        default: break;
    }

    ctx->pc = 0x15d258u;

label_15d258:
    // 0x15d258: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15d258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_15d25c:
    // 0x15d25c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x15d25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_15d260:
    // 0x15d260: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x15d260u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15d264:
    // 0x15d264: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x15d264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_15d268:
    // 0x15d268: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x15d268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_15d26c:
    // 0x15d26c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x15d26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_15d270:
    // 0x15d270: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x15d270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_15d274:
    // 0x15d274: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x15d274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_15d278:
    // 0x15d278: 0x8e43003c  lw          $v1, 0x3C($s2)
    ctx->pc = 0x15d278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_15d27c:
    // 0x15d27c: 0x8e540004  lw          $s4, 0x4($s2)
    ctx->pc = 0x15d27cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_15d280:
    // 0x15d280: 0x460000a  bltz        $v1, . + 4 + (0xA << 2)
label_15d284:
    if (ctx->pc == 0x15D284u) {
        ctx->pc = 0x15D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D280u;
        // 0x15d284: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D288u;
        goto label_15d288;
    }
    ctx->pc = 0x15D280u;
    {
        const bool branch_taken_0x15d280 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x15D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D280u;
        // 0x15d284: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d280) {
            ctx->pc = 0x15D2ACu;
            goto label_15d2ac;
        }
    }
    ctx->pc = 0x15D288u;
label_15d288:
    // 0x15d288: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x15d288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_15d28c:
    // 0x15d28c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x15d28cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_15d290:
    // 0x15d290: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_15d294:
    if (ctx->pc == 0x15D294u) {
        ctx->pc = 0x15D294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D290u;
        // 0x15d294: 0x82430003  lb          $v1, 0x3($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D298u;
        goto label_15d298;
    }
    ctx->pc = 0x15D290u;
    {
        const bool branch_taken_0x15d290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d290) {
            ctx->pc = 0x15D294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D290u;
            // 0x15d294: 0x82430003  lb          $v1, 0x3($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D2B0u;
            goto label_15d2b0;
        }
    }
    ctx->pc = 0x15D298u;
label_15d298:
    // 0x15d298: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x15d298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_15d29c:
    // 0x15d29c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_15d2a0:
    if (ctx->pc == 0x15D2A0u) {
        ctx->pc = 0x15D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D29Cu;
        // 0x15d2a0: 0x82430003  lb          $v1, 0x3($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D2A4u;
        goto label_15d2a4;
    }
    ctx->pc = 0x15D29Cu;
    {
        const bool branch_taken_0x15d29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d29c) {
            ctx->pc = 0x15D2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D29Cu;
            // 0x15d2a0: 0x82430003  lb          $v1, 0x3($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D2B0u;
            goto label_15d2b0;
        }
    }
    ctx->pc = 0x15D2A4u;
label_15d2a4:
    // 0x15d2a4: 0x40f809  jalr        $v0
label_15d2a8:
    if (ctx->pc == 0x15D2A8u) {
        ctx->pc = 0x15D2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2A4u;
        // 0x15d2a8: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D2ACu;
        goto label_15d2ac;
    }
    ctx->pc = 0x15D2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D2ACu);
        ctx->pc = 0x15D2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2A4u;
        // 0x15d2a8: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D2A4u, 0x15D2ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D2ACu;
label_15d2ac:
    // 0x15d2ac: 0x82430003  lb          $v1, 0x3($s2)
    ctx->pc = 0x15d2acu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
label_15d2b0:
    // 0x15d2b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15d2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d2b4:
    // 0x15d2b4: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
label_15d2b8:
    if (ctx->pc == 0x15D2B8u) {
        ctx->pc = 0x15D2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2B4u;
        // 0x15d2b8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D2BCu;
        goto label_15d2bc;
    }
    ctx->pc = 0x15D2B4u;
    {
        const bool branch_taken_0x15d2b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15d2b4) {
            ctx->pc = 0x15D2B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D2B4u;
            // 0x15d2b8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D2E8u;
            goto label_15d2e8;
        }
    }
    ctx->pc = 0x15D2BCu;
label_15d2bc:
    // 0x15d2bc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15d2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_15d2c0:
    // 0x15d2c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d2c4:
    // 0x15d2c4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x15d2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_15d2c8:
    // 0x15d2c8: 0x40f809  jalr        $v0
label_15d2cc:
    if (ctx->pc == 0x15D2CCu) {
        ctx->pc = 0x15D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2C8u;
        // 0x15d2cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D2D0u;
        goto label_15d2d0;
    }
    ctx->pc = 0x15D2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D2D0u);
        ctx->pc = 0x15D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2C8u;
        // 0x15d2cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D2C8u, 0x15D2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D2D0u;
label_15d2d0:
    // 0x15d2d0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_15d2d4:
    if (ctx->pc == 0x15D2D4u) {
        ctx->pc = 0x15D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2D0u;
        // 0x15d2d4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D2D8u;
        goto label_15d2d8;
    }
    ctx->pc = 0x15D2D0u;
    {
        const bool branch_taken_0x15d2d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d2d0) {
            ctx->pc = 0x15D2D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D2D0u;
            // 0x15d2d4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D2E8u;
            goto label_15d2e8;
        }
    }
    ctx->pc = 0x15D2D8u;
label_15d2d8:
    // 0x15d2d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15d2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_15d2dc:
    // 0x15d2dc: 0x100000af  b           . + 4 + (0xAF << 2)
label_15d2e0:
    if (ctx->pc == 0x15D2E0u) {
        ctx->pc = 0x15D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2DCu;
        // 0x15d2e0: 0xa2420001  sb          $v0, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D2E4u;
        goto label_15d2e4;
    }
    ctx->pc = 0x15D2DCu;
    {
        const bool branch_taken_0x15d2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2DCu;
        // 0x15d2e0: 0xa2420001  sb          $v0, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d2dc) {
            ctx->pc = 0x15D59Cu;
            goto label_15d59c;
        }
    }
    ctx->pc = 0x15D2E4u;
label_15d2e4:
    // 0x15d2e4: 0x0  nop
    ctx->pc = 0x15d2e4u;
    // NOP
label_15d2e8:
    // 0x15d2e8: 0x26530014  addiu       $s3, $s2, 0x14
    ctx->pc = 0x15d2e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
label_15d2ec:
    // 0x15d2ec: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x15d2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_15d2f0:
    // 0x15d2f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d2f4:
    // 0x15d2f4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x15d2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_15d2f8:
    // 0x15d2f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15d2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d2fc:
    // 0x15d2fc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x15d2fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_15d300:
    // 0x15d300: 0x60f809  jalr        $v1
label_15d304:
    if (ctx->pc == 0x15D304u) {
        ctx->pc = 0x15D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D300u;
        // 0x15d304: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D308u;
        goto label_15d308;
    }
    ctx->pc = 0x15D300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15D308u);
        ctx->pc = 0x15D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D300u;
        // 0x15d304: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D300u, 0x15D308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D308u;
label_15d308:
    // 0x15d308: 0xc054e60  jal         func_153980
label_15d30c:
    if (ctx->pc == 0x15D30Cu) {
        ctx->pc = 0x15D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D308u;
        // 0x15d30c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D310u;
        goto label_15d310;
    }
    ctx->pc = 0x15D308u;
    SET_GPR_U32(ctx, 31, 0x15D310u);
    ctx->pc = 0x15D30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D308u;
    // 0x15d30c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153980u, 0x15D308u, 0x15D310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D310u;
label_15d310:
    // 0x15d310: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
label_15d314:
    if (ctx->pc == 0x15D314u) {
        ctx->pc = 0x15D318u;
        goto label_15d318;
    }
    ctx->pc = 0x15D310u;
    {
        const bool branch_taken_0x15d310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d310) {
            ctx->pc = 0x15D498u;
            goto label_15d498;
        }
    }
    ctx->pc = 0x15D318u;
label_15d318:
    // 0x15d318: 0x8e460018  lw          $a2, 0x18($s2)
    ctx->pc = 0x15d318u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_15d31c:
    // 0x15d31c: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x15d31cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
label_15d320:
    // 0x15d320: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
label_15d324:
    if (ctx->pc == 0x15D324u) {
        ctx->pc = 0x15D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D320u;
        // 0x15d324: 0x34058001  ori         $a1, $zero, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D328u;
        goto label_15d328;
    }
    ctx->pc = 0x15D320u;
    {
        const bool branch_taken_0x15d320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D320u;
        // 0x15d324: 0x34058001  ori         $a1, $zero, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d320) {
            ctx->pc = 0x15D498u;
            goto label_15d498;
        }
    }
    ctx->pc = 0x15D328u;
label_15d328:
    // 0x15d328: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x15d328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_15d32c:
    // 0x15d32c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15d32cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_15d330:
    // 0x15d330: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x15d330u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_15d334:
    // 0x15d334: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x15d334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_15d338:
    // 0x15d338: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15d338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15d33c:
    // 0x15d33c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15d33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15d340:
    // 0x15d340: 0x14450055  bne         $v0, $a1, . + 4 + (0x55 << 2)
label_15d344:
    if (ctx->pc == 0x15D344u) {
        ctx->pc = 0x15D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D340u;
        // 0x15d344: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D348u;
        goto label_15d348;
    }
    ctx->pc = 0x15D340u;
    {
        const bool branch_taken_0x15d340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x15D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D340u;
        // 0x15d344: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d340) {
            ctx->pc = 0x15D498u;
            goto label_15d498;
        }
    }
    ctx->pc = 0x15D348u;
label_15d348:
    // 0x15d348: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x15d348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_15d34c:
    // 0x15d34c: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x15d34cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
label_15d350:
    // 0x15d350: 0xc05576a  jal         func_155DA8
label_15d354:
    if (ctx->pc == 0x15D354u) {
        ctx->pc = 0x15D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D350u;
        // 0x15d354: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D358u;
        goto label_15d358;
    }
    ctx->pc = 0x15D350u;
    SET_GPR_U32(ctx, 31, 0x15D358u);
    ctx->pc = 0x15D354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D350u;
    // 0x15d354: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155DA8u, 0x15D350u, 0x15D358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D358u;
label_15d358:
    // 0x15d358: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_15d35c:
    if (ctx->pc == 0x15D35Cu) {
        ctx->pc = 0x15D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D358u;
        // 0x15d35c: 0x8e42009c  lw          $v0, 0x9C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D360u;
        goto label_15d360;
    }
    ctx->pc = 0x15D358u;
    {
        const bool branch_taken_0x15d358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d358) {
            ctx->pc = 0x15D35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D358u;
            // 0x15d35c: 0x8e42009c  lw          $v0, 0x9C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D3B8u;
            goto label_15d3b8;
        }
    }
    ctx->pc = 0x15D360u;
label_15d360:
    // 0x15d360: 0x87a50010  lh          $a1, 0x10($sp)
    ctx->pc = 0x15d360u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_15d364:
    // 0x15d364: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x15d364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_15d368:
    // 0x15d368: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x15d368u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_15d36c:
    // 0x15d36c: 0x54400069  bnel        $v0, $zero, . + 4 + (0x69 << 2)
label_15d370:
    if (ctx->pc == 0x15D370u) {
        ctx->pc = 0x15D370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D36Cu;
        // 0x15d370: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D374u;
        goto label_15d374;
    }
    ctx->pc = 0x15D36Cu;
    {
        const bool branch_taken_0x15d36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d36c) {
            ctx->pc = 0x15D370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D36Cu;
            // 0x15d370: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D514u;
            goto label_15d514;
        }
    }
    ctx->pc = 0x15D374u;
label_15d374:
    // 0x15d374: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x15d374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_15d378:
    // 0x15d378: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x15d378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_15d37c:
    // 0x15d37c: 0xc05cf10  jal         func_173C40
label_15d380:
    if (ctx->pc == 0x15D380u) {
        ctx->pc = 0x15D380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D37Cu;
        // 0x15d380: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D384u;
        goto label_15d384;
    }
    ctx->pc = 0x15D37Cu;
    SET_GPR_U32(ctx, 31, 0x15D384u);
    ctx->pc = 0x15D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D37Cu;
    // 0x15d380: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x15D37Cu, 0x15D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D384u;
label_15d384:
    // 0x15d384: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15d384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_15d388:
    // 0x15d388: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d38c:
    // 0x15d38c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15d38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d390:
    // 0x15d390: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15d390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15d394:
    // 0x15d394: 0x40f809  jalr        $v0
label_15d398:
    if (ctx->pc == 0x15D398u) {
        ctx->pc = 0x15D398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D394u;
        // 0x15d398: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D39Cu;
        goto label_15d39c;
    }
    ctx->pc = 0x15D394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D39Cu);
        ctx->pc = 0x15D398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D394u;
        // 0x15d398: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D394u, 0x15D39Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D39Cu;
label_15d39c:
    // 0x15d39c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15d39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_15d3a0:
    // 0x15d3a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d3a4:
    // 0x15d3a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15d3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d3a8:
    // 0x15d3a8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15d3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15d3ac:
    // 0x15d3ac: 0x40f809  jalr        $v0
label_15d3b0:
    if (ctx->pc == 0x15D3B0u) {
        ctx->pc = 0x15D3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3ACu;
        // 0x15d3b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D3B4u;
        goto label_15d3b4;
    }
    ctx->pc = 0x15D3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D3B4u);
        ctx->pc = 0x15D3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3ACu;
        // 0x15d3b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D3ACu, 0x15D3B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D3B4u;
label_15d3b4:
    // 0x15d3b4: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x15d3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
label_15d3b8:
    // 0x15d3b8: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
label_15d3bc:
    if (ctx->pc == 0x15D3BCu) {
        ctx->pc = 0x15D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3B8u;
        // 0x15d3bc: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D3C0u;
        goto label_15d3c0;
    }
    ctx->pc = 0x15D3B8u;
    {
        const bool branch_taken_0x15d3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3B8u;
        // 0x15d3bc: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d3b8) {
            ctx->pc = 0x15D59Cu;
            goto label_15d59c;
        }
    }
    ctx->pc = 0x15D3C0u;
label_15d3c0:
    // 0x15d3c0: 0x10000028  b           . + 4 + (0x28 << 2)
label_15d3c4:
    if (ctx->pc == 0x15D3C4u) {
        ctx->pc = 0x15D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3C0u;
        // 0x15d3c4: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D3C8u;
        goto label_15d3c8;
    }
    ctx->pc = 0x15D3C0u;
    {
        const bool branch_taken_0x15d3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3C0u;
        // 0x15d3c4: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d3c0) {
            ctx->pc = 0x15D464u;
            goto label_15d464;
        }
    }
    ctx->pc = 0x15D3C8u;
label_15d3c8:
    // 0x15d3c8: 0xa4802a  slt         $s0, $a1, $a0
    ctx->pc = 0x15d3c8u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_15d3cc:
    // 0x15d3cc: 0x52000013  beql        $s0, $zero, . + 4 + (0x13 << 2)
label_15d3d0:
    if (ctx->pc == 0x15D3D0u) {
        ctx->pc = 0x15D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3CCu;
        // 0x15d3d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D3D4u;
        goto label_15d3d4;
    }
    ctx->pc = 0x15D3CCu;
    {
        const bool branch_taken_0x15d3cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d3cc) {
            ctx->pc = 0x15D3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D3CCu;
            // 0x15d3d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D41Cu;
            goto label_15d41c;
        }
    }
    ctx->pc = 0x15D3D4u;
label_15d3d4:
    // 0x15d3d4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x15d3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_15d3d8:
    // 0x15d3d8: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x15d3d8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_15d3dc:
    // 0x15d3dc: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
label_15d3e0:
    if (ctx->pc == 0x15D3E0u) {
        ctx->pc = 0x15D3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3DCu;
        // 0x15d3e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D3E4u;
        goto label_15d3e4;
    }
    ctx->pc = 0x15D3DCu;
    {
        const bool branch_taken_0x15d3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d3dc) {
            ctx->pc = 0x15D3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D3DCu;
            // 0x15d3e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D41Cu;
            goto label_15d41c;
        }
    }
    ctx->pc = 0x15D3E4u;
label_15d3e4:
    // 0x15d3e4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x15d3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15d3e8:
    // 0x15d3e8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x15d3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_15d3ec:
    // 0x15d3ec: 0x0  nop
    ctx->pc = 0x15d3ecu;
    // NOP
label_15d3f0:
    // 0x15d3f0: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x15d3f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_15d3f4:
    // 0x15d3f4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_15d3f8:
    if (ctx->pc == 0x15D3F8u) {
        ctx->pc = 0x15D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3F4u;
        // 0x15d3f8: 0xa4802a  slt         $s0, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D3FCu;
        goto label_15d3fc;
    }
    ctx->pc = 0x15D3F4u;
    {
        const bool branch_taken_0x15d3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d3f4) {
            ctx->pc = 0x15D3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D3F4u;
            // 0x15d3f8: 0xa4802a  slt         $s0, $a1, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D418u;
            goto label_15d418;
        }
    }
    ctx->pc = 0x15D3FCu;
label_15d3fc:
    // 0x15d3fc: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x15d3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_15d400:
    // 0x15d400: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15d400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_15d404:
    // 0x15d404: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x15d404u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_15d408:
    // 0x15d408: 0x0  nop
    ctx->pc = 0x15d408u;
    // NOP
label_15d40c:
    // 0x15d40c: 0x5060fff8  beql        $v1, $zero, . + 4 + (-0x8 << 2)
label_15d410:
    if (ctx->pc == 0x15D410u) {
        ctx->pc = 0x15D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D40Cu;
        // 0x15d410: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D414u;
        goto label_15d414;
    }
    ctx->pc = 0x15D40Cu;
    {
        const bool branch_taken_0x15d40c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d40c) {
            ctx->pc = 0x15D410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D40Cu;
            // 0x15d410: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D3F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d3f0;
        }
    }
    ctx->pc = 0x15D414u;
label_15d414:
    // 0x15d414: 0xa4802a  slt         $s0, $a1, $a0
    ctx->pc = 0x15d414u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_15d418:
    // 0x15d418: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15d418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15d41c:
    // 0x15d41c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x15d41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15d420:
    // 0x15d420: 0xc05cf10  jal         func_173C40
label_15d424:
    if (ctx->pc == 0x15D424u) {
        ctx->pc = 0x15D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D420u;
        // 0x15d424: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D428u;
        goto label_15d428;
    }
    ctx->pc = 0x15D420u;
    SET_GPR_U32(ctx, 31, 0x15D428u);
    ctx->pc = 0x15D424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D420u;
    // 0x15d424: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x15D420u, 0x15D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D428u;
label_15d428:
    // 0x15d428: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15d428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_15d42c:
    // 0x15d42c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d42cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d430:
    // 0x15d430: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15d430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d434:
    // 0x15d434: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15d434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15d438:
    // 0x15d438: 0x40f809  jalr        $v0
label_15d43c:
    if (ctx->pc == 0x15D43Cu) {
        ctx->pc = 0x15D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D438u;
        // 0x15d43c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D440u;
        goto label_15d440;
    }
    ctx->pc = 0x15D438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D440u);
        ctx->pc = 0x15D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D438u;
        // 0x15d43c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D438u, 0x15D440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D440u;
label_15d440:
    // 0x15d440: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15d440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_15d444:
    // 0x15d444: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d448:
    // 0x15d448: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15d448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d44c:
    // 0x15d44c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15d44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15d450:
    // 0x15d450: 0x40f809  jalr        $v0
label_15d454:
    if (ctx->pc == 0x15D454u) {
        ctx->pc = 0x15D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D450u;
        // 0x15d454: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D458u;
        goto label_15d458;
    }
    ctx->pc = 0x15D450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D458u);
        ctx->pc = 0x15D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D450u;
        // 0x15d454: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D450u, 0x15D458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D458u;
label_15d458:
    // 0x15d458: 0x16000051  bnez        $s0, . + 4 + (0x51 << 2)
label_15d45c:
    if (ctx->pc == 0x15D45Cu) {
        ctx->pc = 0x15D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D458u;
        // 0x15d45c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D460u;
        goto label_15d460;
    }
    ctx->pc = 0x15D458u;
    {
        const bool branch_taken_0x15d458 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x15D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D458u;
        // 0x15d45c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d458) {
            ctx->pc = 0x15D5A0u;
            goto label_15d5a0;
        }
    }
    ctx->pc = 0x15D460u;
label_15d460:
    // 0x15d460: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15d460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_15d464:
    // 0x15d464: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x15d464u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_15d468:
    // 0x15d468: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d46c:
    // 0x15d46c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15d46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d470:
    // 0x15d470: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15d470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_15d474:
    // 0x15d474: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x15d474u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_15d478:
    // 0x15d478: 0x40f809  jalr        $v0
label_15d47c:
    if (ctx->pc == 0x15D47Cu) {
        ctx->pc = 0x15D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D478u;
        // 0x15d47c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D480u;
        goto label_15d480;
    }
    ctx->pc = 0x15D478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D480u);
        ctx->pc = 0x15D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D478u;
        // 0x15d47c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D478u, 0x15D480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D480u;
label_15d480:
    // 0x15d480: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x15d480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_15d484:
    // 0x15d484: 0x1480ffd0  bnez        $a0, . + 4 + (-0x30 << 2)
label_15d488:
    if (ctx->pc == 0x15D488u) {
        ctx->pc = 0x15D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D484u;
        // 0x15d488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D48Cu;
        goto label_15d48c;
    }
    ctx->pc = 0x15D484u;
    {
        const bool branch_taken_0x15d484 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x15D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D484u;
        // 0x15d488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d484) {
            ctx->pc = 0x15D3C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d3c8;
        }
    }
    ctx->pc = 0x15D48Cu;
label_15d48c:
    // 0x15d48c: 0x10000044  b           . + 4 + (0x44 << 2)
label_15d490:
    if (ctx->pc == 0x15D490u) {
        ctx->pc = 0x15D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D48Cu;
        // 0x15d490: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D494u;
        goto label_15d494;
    }
    ctx->pc = 0x15D48Cu;
    {
        const bool branch_taken_0x15d48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D48Cu;
        // 0x15d490: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d48c) {
            ctx->pc = 0x15D5A0u;
            goto label_15d5a0;
        }
    }
    ctx->pc = 0x15D494u;
label_15d494:
    // 0x15d494: 0x0  nop
    ctx->pc = 0x15d494u;
    // NOP
label_15d498:
    // 0x15d498: 0xc05779e  jal         func_15DE78
label_15d49c:
    if (ctx->pc == 0x15D49Cu) {
        ctx->pc = 0x15D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D498u;
        // 0x15d49c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D4A0u;
        goto label_15d4a0;
    }
    ctx->pc = 0x15D498u;
    SET_GPR_U32(ctx, 31, 0x15D4A0u);
    ctx->pc = 0x15D49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D498u;
    // 0x15d49c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE78u, 0x15D498u, 0x15D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D4A0u;
label_15d4a0:
    // 0x15d4a0: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x15d4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_15d4a4:
    // 0x15d4a4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x15d4a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_15d4a8:
    // 0x15d4a8: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
label_15d4ac:
    if (ctx->pc == 0x15D4ACu) {
        ctx->pc = 0x15D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4A8u;
        // 0x15d4ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D4B0u;
        goto label_15d4b0;
    }
    ctx->pc = 0x15D4A8u;
    {
        const bool branch_taken_0x15d4a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4A8u;
        // 0x15d4ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d4a8) {
            ctx->pc = 0x15D4D8u;
            goto label_15d4d8;
        }
    }
    ctx->pc = 0x15D4B0u;
label_15d4b0:
    // 0x15d4b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d4b4:
    // 0x15d4b4: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x15d4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
label_15d4b8:
    // 0x15d4b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x15d4b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_15d4bc:
    // 0x15d4bc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x15d4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_15d4c0:
    // 0x15d4c0: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x15d4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_15d4c4:
    // 0x15d4c4: 0x60f809  jalr        $v1
label_15d4c8:
    if (ctx->pc == 0x15D4C8u) {
        ctx->pc = 0x15D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4C4u;
        // 0x15d4c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D4CCu;
        goto label_15d4cc;
    }
    ctx->pc = 0x15D4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15D4CCu);
        ctx->pc = 0x15D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4C4u;
        // 0x15d4c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D4C4u, 0x15D4CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D4CCu;
label_15d4cc:
    // 0x15d4cc: 0x10000034  b           . + 4 + (0x34 << 2)
label_15d4d0:
    if (ctx->pc == 0x15D4D0u) {
        ctx->pc = 0x15D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4CCu;
        // 0x15d4d0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D4D4u;
        goto label_15d4d4;
    }
    ctx->pc = 0x15D4CCu;
    {
        const bool branch_taken_0x15d4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4CCu;
        // 0x15d4d0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d4cc) {
            ctx->pc = 0x15D5A0u;
            goto label_15d5a0;
        }
    }
    ctx->pc = 0x15D4D4u;
label_15d4d4:
    // 0x15d4d4: 0x0  nop
    ctx->pc = 0x15d4d4u;
    // NOP
label_15d4d8:
    // 0x15d4d8: 0xc057792  jal         func_15DE48
label_15d4dc:
    if (ctx->pc == 0x15D4DCu) {
        ctx->pc = 0x15D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4D8u;
        // 0x15d4dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D4E0u;
        goto label_15d4e0;
    }
    ctx->pc = 0x15D4D8u;
    SET_GPR_U32(ctx, 31, 0x15D4E0u);
    ctx->pc = 0x15D4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D4D8u;
    // 0x15d4dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE48u, 0x15D4D8u, 0x15D4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D4E0u;
label_15d4e0:
    // 0x15d4e0: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x15d4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_15d4e4:
    // 0x15d4e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15d4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d4e8:
    // 0x15d4e8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x15d4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15d4ec:
    // 0x15d4ec: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x15d4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_15d4f0:
    // 0x15d4f0: 0x40f809  jalr        $v0
label_15d4f4:
    if (ctx->pc == 0x15D4F4u) {
        ctx->pc = 0x15D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4F0u;
        // 0x15d4f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D4F8u;
        goto label_15d4f8;
    }
    ctx->pc = 0x15D4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D4F8u);
        ctx->pc = 0x15D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4F0u;
        // 0x15d4f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D4F0u, 0x15D4F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D4F8u;
label_15d4f8:
    // 0x15d4f8: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x15d4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_15d4fc:
    // 0x15d4fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x15d4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15d500:
    // 0x15d500: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x15d500u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_15d504:
    // 0x15d504: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x15d504u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_15d508:
    // 0x15d508: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_15d50c:
    if (ctx->pc == 0x15D50Cu) {
        ctx->pc = 0x15D510u;
        goto label_15d510;
    }
    ctx->pc = 0x15D508u;
    {
        const bool branch_taken_0x15d508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d508) {
            ctx->pc = 0x15D530u;
            goto label_15d530;
        }
    }
    ctx->pc = 0x15D510u;
label_15d510:
    // 0x15d510: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15d510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_15d514:
    // 0x15d514: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d518:
    // 0x15d518: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x15d518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_15d51c:
    // 0x15d51c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15d51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15d520:
    // 0x15d520: 0x40f809  jalr        $v0
label_15d524:
    if (ctx->pc == 0x15D524u) {
        ctx->pc = 0x15D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D520u;
        // 0x15d524: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D528u;
        goto label_15d528;
    }
    ctx->pc = 0x15D520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D528u);
        ctx->pc = 0x15D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D520u;
        // 0x15d524: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D520u, 0x15D528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D528u;
label_15d528:
    // 0x15d528: 0x1000001d  b           . + 4 + (0x1D << 2)
label_15d52c:
    if (ctx->pc == 0x15D52Cu) {
        ctx->pc = 0x15D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D528u;
        // 0x15d52c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D530u;
        goto label_15d530;
    }
    ctx->pc = 0x15D528u;
    {
        const bool branch_taken_0x15d528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D528u;
        // 0x15d52c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d528) {
            ctx->pc = 0x15D5A0u;
            goto label_15d5a0;
        }
    }
    ctx->pc = 0x15D530u;
label_15d530:
    // 0x15d530: 0xc054e60  jal         func_153980
label_15d534:
    if (ctx->pc == 0x15D534u) {
        ctx->pc = 0x15D534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D530u;
        // 0x15d534: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D538u;
        goto label_15d538;
    }
    ctx->pc = 0x15D530u;
    SET_GPR_U32(ctx, 31, 0x15D538u);
    ctx->pc = 0x15D534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D530u;
    // 0x15d534: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153980u, 0x15D530u, 0x15D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D538u;
label_15d538:
    // 0x15d538: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x15d538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_15d53c:
    // 0x15d53c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_15d540:
    if (ctx->pc == 0x15D540u) {
        ctx->pc = 0x15D540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D53Cu;
        // 0x15d540: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D544u;
        goto label_15d544;
    }
    ctx->pc = 0x15D53Cu;
    {
        const bool branch_taken_0x15d53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15D540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D53Cu;
        // 0x15d540: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d53c) {
            ctx->pc = 0x15D558u;
            goto label_15d558;
        }
    }
    ctx->pc = 0x15D544u;
label_15d544:
    // 0x15d544: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15d544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_15d548:
    // 0x15d548: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d54c:
    // 0x15d54c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15d550:
    // 0x15d550: 0x40f809  jalr        $v0
label_15d554:
    if (ctx->pc == 0x15D554u) {
        ctx->pc = 0x15D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D550u;
        // 0x15d554: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D558u;
        goto label_15d558;
    }
    ctx->pc = 0x15D550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D558u);
        ctx->pc = 0x15D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D550u;
        // 0x15d554: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D550u, 0x15D558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D558u;
label_15d558:
    // 0x15d558: 0xc054e60  jal         func_153980
label_15d55c:
    if (ctx->pc == 0x15D55Cu) {
        ctx->pc = 0x15D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D558u;
        // 0x15d55c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D560u;
        goto label_15d560;
    }
    ctx->pc = 0x15D558u;
    SET_GPR_U32(ctx, 31, 0x15D560u);
    ctx->pc = 0x15D55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D558u;
    // 0x15d55c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153980u, 0x15D558u, 0x15D560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D560u;
label_15d560:
    // 0x15d560: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x15d560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_15d564:
    // 0x15d564: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
label_15d568:
    if (ctx->pc == 0x15D568u) {
        ctx->pc = 0x15D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D564u;
        // 0x15d568: 0x8e460018  lw          $a2, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D56Cu;
        goto label_15d56c;
    }
    ctx->pc = 0x15D564u;
    {
        const bool branch_taken_0x15d564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15d564) {
            ctx->pc = 0x15D568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D564u;
            // 0x15d568: 0x8e460018  lw          $a2, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D588u;
            goto label_15d588;
        }
    }
    ctx->pc = 0x15D56Cu;
label_15d56c:
    // 0x15d56c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15d56cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_15d570:
    // 0x15d570: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d574:
    // 0x15d574: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x15d574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_15d578:
    // 0x15d578: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15d578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15d57c:
    // 0x15d57c: 0x40f809  jalr        $v0
label_15d580:
    if (ctx->pc == 0x15D580u) {
        ctx->pc = 0x15D580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D57Cu;
        // 0x15d580: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D584u;
        goto label_15d584;
    }
    ctx->pc = 0x15D57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D584u);
        ctx->pc = 0x15D580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D57Cu;
        // 0x15d580: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D57Cu, 0x15D584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D584u;
label_15d584:
    // 0x15d584: 0x8e460018  lw          $a2, 0x18($s2)
    ctx->pc = 0x15d584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_15d588:
    // 0x15d588: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15d588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15d58c:
    // 0x15d58c: 0xc054f46  jal         func_153D18
label_15d590:
    if (ctx->pc == 0x15D590u) {
        ctx->pc = 0x15D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D58Cu;
        // 0x15d590: 0x8e450014  lw          $a1, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D594u;
        goto label_15d594;
    }
    ctx->pc = 0x15D58Cu;
    SET_GPR_U32(ctx, 31, 0x15D594u);
    ctx->pc = 0x15D590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D58Cu;
    // 0x15d590: 0x8e450014  lw          $a1, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153D18u, 0x15D58Cu, 0x15D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D594u;
label_15d594:
    // 0x15d594: 0xc054f66  jal         func_153D98
label_15d598:
    if (ctx->pc == 0x15D598u) {
        ctx->pc = 0x15D598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D594u;
        // 0x15d598: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D59Cu;
        goto label_15d59c;
    }
    ctx->pc = 0x15D594u;
    SET_GPR_U32(ctx, 31, 0x15D59Cu);
    ctx->pc = 0x15D598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D594u;
    // 0x15d598: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153D98u, 0x15D594u, 0x15D59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D59Cu;
label_15d59c:
    // 0x15d59c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x15d59cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_15d5a0:
    // 0x15d5a0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x15d5a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_15d5a4:
    // 0x15d5a4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x15d5a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15d5a8:
    // 0x15d5a8: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x15d5a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_15d5ac:
    // 0x15d5ac: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x15d5acu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_15d5b0:
    // 0x15d5b0: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x15d5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_15d5b4:
    // 0x15d5b4: 0x3e00008  jr          $ra
label_15d5b8:
    if (ctx->pc == 0x15D5B8u) {
        ctx->pc = 0x15D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D5B4u;
        // 0x15d5b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D5BCu;
        goto label_15d5bc;
    }
    ctx->pc = 0x15D5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D5B4u;
        // 0x15d5b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D5BCu;
label_15d5bc:
    // 0x15d5bc: 0x0  nop
    ctx->pc = 0x15d5bcu;
    // NOP
    ctx->pc = 0x15d5c0u;
}
