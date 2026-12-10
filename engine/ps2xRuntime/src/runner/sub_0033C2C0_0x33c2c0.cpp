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

// Function: sub_0033C2C0
// Address: 0x33c2c0 - 0x33c490
void sub_0033C2C0_0x33c2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033C2C0_0x33c2c0");
#endif

    switch (ctx->pc) {
        case 0x33c2c0u: goto label_33c2c0;
        case 0x33c2c4u: goto label_33c2c4;
        case 0x33c2c8u: goto label_33c2c8;
        case 0x33c2ccu: goto label_33c2cc;
        case 0x33c2d0u: goto label_33c2d0;
        case 0x33c2d4u: goto label_33c2d4;
        case 0x33c2d8u: goto label_33c2d8;
        case 0x33c2dcu: goto label_33c2dc;
        case 0x33c2e0u: goto label_33c2e0;
        case 0x33c2e4u: goto label_33c2e4;
        case 0x33c2e8u: goto label_33c2e8;
        case 0x33c2ecu: goto label_33c2ec;
        case 0x33c2f0u: goto label_33c2f0;
        case 0x33c2f4u: goto label_33c2f4;
        case 0x33c2f8u: goto label_33c2f8;
        case 0x33c2fcu: goto label_33c2fc;
        case 0x33c300u: goto label_33c300;
        case 0x33c304u: goto label_33c304;
        case 0x33c308u: goto label_33c308;
        case 0x33c30cu: goto label_33c30c;
        case 0x33c310u: goto label_33c310;
        case 0x33c314u: goto label_33c314;
        case 0x33c318u: goto label_33c318;
        case 0x33c31cu: goto label_33c31c;
        case 0x33c320u: goto label_33c320;
        case 0x33c324u: goto label_33c324;
        case 0x33c328u: goto label_33c328;
        case 0x33c32cu: goto label_33c32c;
        case 0x33c330u: goto label_33c330;
        case 0x33c334u: goto label_33c334;
        case 0x33c338u: goto label_33c338;
        case 0x33c33cu: goto label_33c33c;
        case 0x33c340u: goto label_33c340;
        case 0x33c344u: goto label_33c344;
        case 0x33c348u: goto label_33c348;
        case 0x33c34cu: goto label_33c34c;
        case 0x33c350u: goto label_33c350;
        case 0x33c354u: goto label_33c354;
        case 0x33c358u: goto label_33c358;
        case 0x33c35cu: goto label_33c35c;
        case 0x33c360u: goto label_33c360;
        case 0x33c364u: goto label_33c364;
        case 0x33c368u: goto label_33c368;
        case 0x33c36cu: goto label_33c36c;
        case 0x33c370u: goto label_33c370;
        case 0x33c374u: goto label_33c374;
        case 0x33c378u: goto label_33c378;
        case 0x33c37cu: goto label_33c37c;
        case 0x33c380u: goto label_33c380;
        case 0x33c384u: goto label_33c384;
        case 0x33c388u: goto label_33c388;
        case 0x33c38cu: goto label_33c38c;
        case 0x33c390u: goto label_33c390;
        case 0x33c394u: goto label_33c394;
        case 0x33c398u: goto label_33c398;
        case 0x33c39cu: goto label_33c39c;
        case 0x33c3a0u: goto label_33c3a0;
        case 0x33c3a4u: goto label_33c3a4;
        case 0x33c3a8u: goto label_33c3a8;
        case 0x33c3acu: goto label_33c3ac;
        case 0x33c3b0u: goto label_33c3b0;
        case 0x33c3b4u: goto label_33c3b4;
        case 0x33c3b8u: goto label_33c3b8;
        case 0x33c3bcu: goto label_33c3bc;
        case 0x33c3c0u: goto label_33c3c0;
        case 0x33c3c4u: goto label_33c3c4;
        case 0x33c3c8u: goto label_33c3c8;
        case 0x33c3ccu: goto label_33c3cc;
        case 0x33c3d0u: goto label_33c3d0;
        case 0x33c3d4u: goto label_33c3d4;
        case 0x33c3d8u: goto label_33c3d8;
        case 0x33c3dcu: goto label_33c3dc;
        case 0x33c3e0u: goto label_33c3e0;
        case 0x33c3e4u: goto label_33c3e4;
        case 0x33c3e8u: goto label_33c3e8;
        case 0x33c3ecu: goto label_33c3ec;
        case 0x33c3f0u: goto label_33c3f0;
        case 0x33c3f4u: goto label_33c3f4;
        case 0x33c3f8u: goto label_33c3f8;
        case 0x33c3fcu: goto label_33c3fc;
        case 0x33c400u: goto label_33c400;
        case 0x33c404u: goto label_33c404;
        case 0x33c408u: goto label_33c408;
        case 0x33c40cu: goto label_33c40c;
        case 0x33c410u: goto label_33c410;
        case 0x33c414u: goto label_33c414;
        case 0x33c418u: goto label_33c418;
        case 0x33c41cu: goto label_33c41c;
        case 0x33c420u: goto label_33c420;
        case 0x33c424u: goto label_33c424;
        case 0x33c428u: goto label_33c428;
        case 0x33c42cu: goto label_33c42c;
        case 0x33c430u: goto label_33c430;
        case 0x33c434u: goto label_33c434;
        case 0x33c438u: goto label_33c438;
        case 0x33c43cu: goto label_33c43c;
        case 0x33c440u: goto label_33c440;
        case 0x33c444u: goto label_33c444;
        case 0x33c448u: goto label_33c448;
        case 0x33c44cu: goto label_33c44c;
        case 0x33c450u: goto label_33c450;
        case 0x33c454u: goto label_33c454;
        case 0x33c458u: goto label_33c458;
        case 0x33c45cu: goto label_33c45c;
        case 0x33c460u: goto label_33c460;
        case 0x33c464u: goto label_33c464;
        case 0x33c468u: goto label_33c468;
        case 0x33c46cu: goto label_33c46c;
        case 0x33c470u: goto label_33c470;
        case 0x33c474u: goto label_33c474;
        case 0x33c478u: goto label_33c478;
        case 0x33c47cu: goto label_33c47c;
        case 0x33c480u: goto label_33c480;
        case 0x33c484u: goto label_33c484;
        case 0x33c488u: goto label_33c488;
        case 0x33c48cu: goto label_33c48c;
        default: break;
    }

    ctx->pc = 0x33c2c0u;

label_33c2c0:
    // 0x33c2c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33c2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33c2c4:
    // 0x33c2c4: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33c2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
label_33c2c8:
    // 0x33c2c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x33c2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_33c2cc:
    // 0x33c2cc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x33c2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_33c2d0:
    // 0x33c2d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33c2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33c2d4:
    // 0x33c2d4: 0x24a5bf30  addiu       $a1, $a1, -0x40D0
    ctx->pc = 0x33c2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950704));
label_33c2d8:
    // 0x33c2d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33c2d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c2dc:
    // 0x33c2dc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x33c2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_33c2e0:
    // 0x33c2e0: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x33c2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_33c2e4:
    // 0x33c2e4: 0x24e76d48  addiu       $a3, $a3, 0x6D48
    ctx->pc = 0x33c2e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27976));
label_33c2e8:
    // 0x33c2e8: 0xc0c71c4  jal         func_31C710
label_33c2ec:
    if (ctx->pc == 0x33C2ECu) {
        ctx->pc = 0x33C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2E8u;
        // 0x33c2ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C2F0u;
        goto label_33c2f0;
    }
    ctx->pc = 0x33C2E8u;
    SET_GPR_U32(ctx, 31, 0x33C2F0u);
    ctx->pc = 0x33C2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C2E8u;
    // 0x33c2ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x33C2E8u, 0x33C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C2F0u;
label_33c2f0:
    // 0x33c2f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33c2f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c2f4:
    // 0x33c2f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33c2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33c2f8:
    // 0x33c2f8: 0xc0c71b8  jal         func_31C6E0
label_33c2fc:
    if (ctx->pc == 0x33C2FCu) {
        ctx->pc = 0x33C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2F8u;
        // 0x33c2fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C300u;
        goto label_33c300;
    }
    ctx->pc = 0x33C2F8u;
    SET_GPR_U32(ctx, 31, 0x33C300u);
    ctx->pc = 0x33C2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C2F8u;
    // 0x33c2fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x33C2F8u, 0x33C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C300u;
label_33c300:
    // 0x33c300: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33c300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33c304:
    // 0x33c304: 0xc0c70f0  jal         func_31C3C0
label_33c308:
    if (ctx->pc == 0x33C308u) {
        ctx->pc = 0x33C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C304u;
        // 0x33c308: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C30Cu;
        goto label_33c30c;
    }
    ctx->pc = 0x33C304u;
    SET_GPR_U32(ctx, 31, 0x33C30Cu);
    ctx->pc = 0x33C308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C304u;
    // 0x33c308: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x33C304u, 0x33C30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C30Cu;
label_33c30c:
    // 0x33c30c: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33c30cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
label_33c310:
    // 0x33c310: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x33c310u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_33c314:
    // 0x33c314: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x33c314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_33c318:
    // 0x33c318: 0x24a5c220  addiu       $a1, $a1, -0x3DE0
    ctx->pc = 0x33c318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951456));
label_33c31c:
    // 0x33c31c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x33c31cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_33c320:
    // 0x33c320: 0xc0c71c4  jal         func_31C710
label_33c324:
    if (ctx->pc == 0x33C324u) {
        ctx->pc = 0x33C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C320u;
        // 0x33c324: 0x24e76d48  addiu       $a3, $a3, 0x6D48 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C328u;
        goto label_33c328;
    }
    ctx->pc = 0x33C320u;
    SET_GPR_U32(ctx, 31, 0x33C328u);
    ctx->pc = 0x33C324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C320u;
    // 0x33c324: 0x24e76d48  addiu       $a3, $a3, 0x6D48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x33C320u, 0x33C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C328u;
label_33c328:
    // 0x33c328: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33c328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c32c:
    // 0x33c32c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33c32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33c330:
    // 0x33c330: 0xc0c71b8  jal         func_31C6E0
label_33c334:
    if (ctx->pc == 0x33C334u) {
        ctx->pc = 0x33C334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C330u;
        // 0x33c334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C338u;
        goto label_33c338;
    }
    ctx->pc = 0x33C330u;
    SET_GPR_U32(ctx, 31, 0x33C338u);
    ctx->pc = 0x33C334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C330u;
    // 0x33c334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x33C330u, 0x33C338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C338u;
label_33c338:
    // 0x33c338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33c338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33c33c:
    // 0x33c33c: 0xc0c70f0  jal         func_31C3C0
label_33c340:
    if (ctx->pc == 0x33C340u) {
        ctx->pc = 0x33C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C33Cu;
        // 0x33c340: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C344u;
        goto label_33c344;
    }
    ctx->pc = 0x33C33Cu;
    SET_GPR_U32(ctx, 31, 0x33C344u);
    ctx->pc = 0x33C340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C33Cu;
    // 0x33c340: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x33C33Cu, 0x33C344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C344u;
label_33c344:
    // 0x33c344: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x33c344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_33c348:
    // 0x33c348: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33c348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c34c:
    // 0x33c34c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c34cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c350:
    // 0x33c350: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33c350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_33c354:
    // 0x33c354: 0x3e00008  jr          $ra
label_33c358:
    if (ctx->pc == 0x33C358u) {
        ctx->pc = 0x33C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C354u;
        // 0x33c358: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C35Cu;
        goto label_33c35c;
    }
    ctx->pc = 0x33C354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C354u;
        // 0x33c358: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C35Cu;
label_33c35c:
    // 0x33c35c: 0x0  nop
    ctx->pc = 0x33c35cu;
    // NOP
label_33c360:
    // 0x33c360: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c364:
    // 0x33c364: 0x8c636ef4  lw          $v1, 0x6EF4($v1)
    ctx->pc = 0x33c364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28404)));
label_33c368:
    // 0x33c368: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_33c36c:
    if (ctx->pc == 0x33C36Cu) {
        ctx->pc = 0x33C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C368u;
        // 0x33c36c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C370u;
        goto label_33c370;
    }
    ctx->pc = 0x33C368u;
    {
        const bool branch_taken_0x33c368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C368u;
        // 0x33c36c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c368) {
            ctx->pc = 0x33C374u;
            goto label_33c374;
        }
    }
    ctx->pc = 0x33C370u;
label_33c370:
    // 0x33c370: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33c370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c374:
    // 0x33c374: 0x3e00008  jr          $ra
label_33c378:
    if (ctx->pc == 0x33C378u) {
        ctx->pc = 0x33C37Cu;
        goto label_33c37c;
    }
    ctx->pc = 0x33C374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C37Cu;
label_33c37c:
    // 0x33c37c: 0x0  nop
    ctx->pc = 0x33c37cu;
    // NOP
label_33c380:
    // 0x33c380: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33c380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33c384:
    // 0x33c384: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x33c384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_33c388:
    // 0x33c388: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33c388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33c38c:
    // 0x33c38c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33c38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33c390:
    // 0x33c390: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x33c390u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c394:
    // 0x33c394: 0x3c11003c  lui         $s1, 0x3C
    ctx->pc = 0x33c394u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
label_33c398:
    // 0x33c398: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33c398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_33c39c:
    // 0x33c39c: 0x26316d5c  addiu       $s1, $s1, 0x6D5C
    ctx->pc = 0x33c39cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 27996));
label_33c3a0:
    // 0x33c3a0: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c3a4:
    // 0x33c3a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33c3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c3a8:
    // 0x33c3a8: 0x8c636ef4  lw          $v1, 0x6EF4($v1)
    ctx->pc = 0x33c3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28404)));
label_33c3ac:
    // 0x33c3ac: 0x2442004  sllv        $a0, $a0, $s2
    ctx->pc = 0x33c3acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 18) & 0x1F));
label_33c3b0:
    // 0x33c3b0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x33c3b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_33c3b4:
    // 0x33c3b4: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
label_33c3b8:
    if (ctx->pc == 0x33C3B8u) {
        ctx->pc = 0x33C3BCu;
        goto label_33c3bc;
    }
    ctx->pc = 0x33C3B4u;
    {
        const bool branch_taken_0x33c3b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c3b4) {
            ctx->pc = 0x33C420u;
            goto label_33c420;
        }
    }
    ctx->pc = 0x33C3BCu;
label_33c3bc:
    // 0x33c3bc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x33c3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_33c3c0:
    // 0x33c3c0: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
label_33c3c4:
    if (ctx->pc == 0x33C3C4u) {
        ctx->pc = 0x33C3C8u;
        goto label_33c3c8;
    }
    ctx->pc = 0x33C3C0u;
    {
        const bool branch_taken_0x33c3c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c3c0) {
            ctx->pc = 0x33C420u;
            goto label_33c420;
        }
    }
    ctx->pc = 0x33C3C8u;
label_33c3c8:
    // 0x33c3c8: 0x60f809  jalr        $v1
label_33c3cc:
    if (ctx->pc == 0x33C3CCu) {
        ctx->pc = 0x33C3D0u;
        goto label_33c3d0;
    }
    ctx->pc = 0x33C3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C3D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C3C8u, 0x33C3D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C3D0u;
label_33c3d0:
    // 0x33c3d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33c3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c3d4:
    // 0x33c3d4: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
label_33c3d8:
    if (ctx->pc == 0x33C3D8u) {
        ctx->pc = 0x33C3DCu;
        goto label_33c3dc;
    }
    ctx->pc = 0x33C3D4u;
    {
        const bool branch_taken_0x33c3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33c3d4) {
            ctx->pc = 0x33C420u;
            goto label_33c420;
        }
    }
    ctx->pc = 0x33C3DCu;
label_33c3dc:
    // 0x33c3dc: 0x2438004  sllv        $s0, $v1, $s2
    ctx->pc = 0x33c3dcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 18) & 0x1F));
label_33c3e0:
    // 0x33c3e0: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c3e4:
    // 0x33c3e4: 0x8c636ef4  lw          $v1, 0x6EF4($v1)
    ctx->pc = 0x33c3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28404)));
label_33c3e8:
    // 0x33c3e8: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x33c3e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
label_33c3ec:
    // 0x33c3ec: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_33c3f0:
    if (ctx->pc == 0x33C3F0u) {
        ctx->pc = 0x33C3F4u;
        goto label_33c3f4;
    }
    ctx->pc = 0x33C3ECu;
    {
        const bool branch_taken_0x33c3ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c3ec) {
            ctx->pc = 0x33C420u;
            goto label_33c420;
        }
    }
    ctx->pc = 0x33C3F4u;
label_33c3f4:
    // 0x33c3f4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x33c3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_33c3f8:
    // 0x33c3f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_33c3fc:
    if (ctx->pc == 0x33C3FCu) {
        ctx->pc = 0x33C400u;
        goto label_33c400;
    }
    ctx->pc = 0x33C3F8u;
    {
        const bool branch_taken_0x33c3f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c3f8) {
            ctx->pc = 0x33C408u;
            goto label_33c408;
        }
    }
    ctx->pc = 0x33C400u;
label_33c400:
    // 0x33c400: 0x60f809  jalr        $v1
label_33c404:
    if (ctx->pc == 0x33C404u) {
        ctx->pc = 0x33C408u;
        goto label_33c408;
    }
    ctx->pc = 0x33C400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C408u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C400u, 0x33C408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C408u;
label_33c408:
    // 0x33c408: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c40c:
    // 0x33c40c: 0x8c646ef4  lw          $a0, 0x6EF4($v1)
    ctx->pc = 0x33c40cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28404)));
label_33c410:
    // 0x33c410: 0x902025  or          $a0, $a0, $s0
    ctx->pc = 0x33c410u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 16));
label_33c414:
    // 0x33c414: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c418:
    // 0x33c418: 0x902026  xor         $a0, $a0, $s0
    ctx->pc = 0x33c418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 16));
label_33c41c:
    // 0x33c41c: 0xac646ef4  sw          $a0, 0x6EF4($v1)
    ctx->pc = 0x33c41cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28404), GPR_U32(ctx, 4));
label_33c420:
    // 0x33c420: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x33c420u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_33c424:
    // 0x33c424: 0x2a430010  slti        $v1, $s2, 0x10
    ctx->pc = 0x33c424u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
label_33c428:
    // 0x33c428: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
label_33c42c:
    if (ctx->pc == 0x33C42Cu) {
        ctx->pc = 0x33C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C428u;
        // 0x33c42c: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C430u;
        goto label_33c430;
    }
    ctx->pc = 0x33C428u;
    {
        const bool branch_taken_0x33c428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C428u;
        // 0x33c42c: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c428) {
            ctx->pc = 0x33C3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c3a0;
        }
    }
    ctx->pc = 0x33C430u;
label_33c430:
    // 0x33c430: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x33c430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_33c434:
    // 0x33c434: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33c434u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c438:
    // 0x33c438: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c43c:
    // 0x33c43c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33c43cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_33c440:
    // 0x33c440: 0x3e00008  jr          $ra
label_33c444:
    if (ctx->pc == 0x33C444u) {
        ctx->pc = 0x33C444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C440u;
        // 0x33c444: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C448u;
        goto label_33c448;
    }
    ctx->pc = 0x33C440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C440u;
        // 0x33c444: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C448u;
label_33c448:
    // 0x33c448: 0x0  nop
    ctx->pc = 0x33c448u;
    // NOP
label_33c44c:
    // 0x33c44c: 0x0  nop
    ctx->pc = 0x33c44cu;
    // NOP
label_33c450:
    // 0x33c450: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c454:
    // 0x33c454: 0x3e00008  jr          $ra
label_33c458:
    if (ctx->pc == 0x33C458u) {
        ctx->pc = 0x33C458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C454u;
        // 0x33c458: 0xac646ef8  sw          $a0, 0x6EF8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28408), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C45Cu;
        goto label_33c45c;
    }
    ctx->pc = 0x33C454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C454u;
        // 0x33c458: 0xac646ef8  sw          $a0, 0x6EF8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28408), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C45Cu;
label_33c45c:
    // 0x33c45c: 0x0  nop
    ctx->pc = 0x33c45cu;
    // NOP
label_33c460:
    // 0x33c460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x33c460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_33c464:
    // 0x33c464: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_33c468:
    if (ctx->pc == 0x33C468u) {
        ctx->pc = 0x33C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C464u;
        // 0x33c468: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C46Cu;
        goto label_33c46c;
    }
    ctx->pc = 0x33C464u;
    {
        const bool branch_taken_0x33c464 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x33C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C464u;
        // 0x33c468: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c464) {
            ctx->pc = 0x33C480u;
            goto label_33c480;
        }
    }
    ctx->pc = 0x33C46Cu;
label_33c46c:
    // 0x33c46c: 0x28810010  slti        $at, $a0, 0x10
    ctx->pc = 0x33c46cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
label_33c470:
    // 0x33c470: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_33c474:
    if (ctx->pc == 0x33C474u) {
        ctx->pc = 0x33C478u;
        goto label_33c478;
    }
    ctx->pc = 0x33C470u;
    {
        const bool branch_taken_0x33c470 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c470) {
            ctx->pc = 0x33C480u;
            goto label_33c480;
        }
    }
    ctx->pc = 0x33C478u;
label_33c478:
    // 0x33c478: 0xc0cf124  jal         func_33C490
label_33c47c:
    if (ctx->pc == 0x33C47Cu) {
        ctx->pc = 0x33C480u;
        goto label_33c480;
    }
    ctx->pc = 0x33C478u;
    SET_GPR_U32(ctx, 31, 0x33C480u);
    ctx->pc = 0x33C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C490u, 0x33C478u, 0x33C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C480u;
label_33c480:
    // 0x33c480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33c484:
    // 0x33c484: 0x3e00008  jr          $ra
label_33c488:
    if (ctx->pc == 0x33C488u) {
        ctx->pc = 0x33C488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C484u;
        // 0x33c488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C48Cu;
        goto label_33c48c;
    }
    ctx->pc = 0x33C484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C484u;
        // 0x33c488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C48Cu;
label_33c48c:
    // 0x33c48c: 0x0  nop
    ctx->pc = 0x33c48cu;
    // NOP
    ctx->pc = 0x33c490u;
}
