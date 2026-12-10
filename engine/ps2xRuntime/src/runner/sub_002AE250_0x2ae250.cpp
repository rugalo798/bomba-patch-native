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

// Function: sub_002AE250
// Address: 0x2ae250 - 0x2ae320
void sub_002AE250_0x2ae250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AE250_0x2ae250");
#endif

    switch (ctx->pc) {
        case 0x2ae274u: goto label_2ae274;
        case 0x2ae27cu: goto label_2ae27c;
        case 0x2ae284u: goto label_2ae284;
        case 0x2ae28cu: goto label_2ae28c;
        case 0x2ae294u: goto label_2ae294;
        case 0x2ae29cu: goto label_2ae29c;
        case 0x2ae2b8u: goto label_2ae2b8;
        case 0x2ae2ccu: goto label_2ae2cc;
        case 0x2ae2d4u: goto label_2ae2d4;
        case 0x2ae2ecu: goto label_2ae2ec;
        case 0x2ae300u: goto label_2ae300;
        default: break;
    }

    ctx->pc = 0x2ae250u;

    // 0x2ae250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ae250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ae254: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ae254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ae258: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ae258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ae25c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae260: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ae260u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae264: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae268: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ae268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae26c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE26Cu;
    SET_GPR_U32(ctx, 31, 0x2AE274u);
    ctx->pc = 0x2AE270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE26Cu;
    // 0x2ae270: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE26Cu, 0x2AE274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE274u;
label_2ae274:
    // 0x2ae274: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AE274u;
    SET_GPR_U32(ctx, 31, 0x2AE27Cu);
    ctx->pc = 0x2AE278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE274u;
    // 0x2ae278: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AE274u, 0x2AE27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE27Cu;
label_2ae27c:
    // 0x2ae27c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AE27Cu;
    {
        const bool branch_taken_0x2ae27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ae27c) {
            ctx->pc = 0x2AE280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE27Cu;
            // 0x2ae280: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE294u;
            goto label_2ae294;
        }
    }
    ctx->pc = 0x2AE284u;
label_2ae284:
    // 0x2ae284: 0x56000011  bnel        $s0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x2AE284u;
    {
        const bool branch_taken_0x2ae284 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ae284) {
            ctx->pc = 0x2AE288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE284u;
            // 0x2ae288: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE2CCu;
            goto label_2ae2cc;
        }
    }
    ctx->pc = 0x2AE28Cu;
label_2ae28c:
    // 0x2ae28c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2AE28Cu;
    {
        const bool branch_taken_0x2ae28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE28Cu;
        // 0x2ae290: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae28c) {
            ctx->pc = 0x2AE300u;
            goto label_2ae300;
        }
    }
    ctx->pc = 0x2AE294u;
label_2ae294:
    // 0x2ae294: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AE294u;
    SET_GPR_U32(ctx, 31, 0x2AE29Cu);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AE294u, 0x2AE29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE29Cu;
label_2ae29c:
    // 0x2ae29c: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2ae29cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ae2a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ae2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ae2a4: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2ae2a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2ae2a8: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2AE2A8u;
    {
        const bool branch_taken_0x2ae2a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ae2a8) {
            ctx->pc = 0x2AE284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae284;
        }
    }
    ctx->pc = 0x2AE2B0u;
    // 0x2ae2b0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE2B0u;
    SET_GPR_U32(ctx, 31, 0x2AE2B8u);
    ctx->pc = 0x2AE2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE2B0u;
    // 0x2ae2b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE2B0u, 0x2AE2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE2B8u;
label_2ae2b8:
    // 0x2ae2b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae2b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae2bc: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ae2bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ae2c0: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ae2c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae2c4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2AE2C4u;
    {
        const bool branch_taken_0x2ae2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE2C4u;
        // 0x2ae2c8: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae2c4) {
            ctx->pc = 0x2AE284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae284;
        }
    }
    ctx->pc = 0x2AE2CCu;
label_2ae2cc:
    // 0x2ae2cc: 0xc0ad0e4  jal         func_2B4390
    ctx->pc = 0x2AE2CCu;
    SET_GPR_U32(ctx, 31, 0x2AE2D4u);
    ctx->pc = 0x2B4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4390u, 0x2AE2CCu, 0x2AE2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE2D4u;
label_2ae2d4:
    // 0x2ae2d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ae2d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae2d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ae2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ae2dc: 0x1242ffeb  beq         $s2, $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2AE2DCu;
    {
        const bool branch_taken_0x2ae2dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae2dc) {
            ctx->pc = 0x2AE28Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae28c;
        }
    }
    ctx->pc = 0x2AE2E4u;
    // 0x2ae2e4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE2E4u;
    SET_GPR_U32(ctx, 31, 0x2AE2ECu);
    ctx->pc = 0x2AE2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE2E4u;
    // 0x2ae2e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE2E4u, 0x2AE2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE2ECu;
label_2ae2ec:
    // 0x2ae2ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae2ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae2f0: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ae2f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ae2f4: 0x438826  xor         $s1, $v0, $v1
    ctx->pc = 0x2ae2f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae2f8: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x2AE2F8u;
    {
        const bool branch_taken_0x2ae2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE2F8u;
        // 0x2ae2fc: 0x2e310001  sltiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae2f8) {
            ctx->pc = 0x2AE28Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae28c;
        }
    }
    ctx->pc = 0x2AE300u;
label_2ae300:
    // 0x2ae300: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ae300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ae304: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ae304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae308: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae30c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae30cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae310: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE310u;
        // 0x2ae314: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE318u;
    // 0x2ae318: 0x0  nop
    ctx->pc = 0x2ae318u;
    // NOP
    // 0x2ae31c: 0x0  nop
    ctx->pc = 0x2ae31cu;
    // NOP
    ctx->pc = 0x2ae320u;
}
