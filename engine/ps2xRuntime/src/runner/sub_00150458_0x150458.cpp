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

// Function: sub_00150458
// Address: 0x150458 - 0x150520
void sub_00150458_0x150458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150458_0x150458");
#endif

    switch (ctx->pc) {
        case 0x150494u: goto label_150494;
        case 0x1504a8u: goto label_1504a8;
        case 0x1504c0u: goto label_1504c0;
        case 0x1504d4u: goto label_1504d4;
        case 0x1504e0u: goto label_1504e0;
        case 0x1504fcu: goto label_1504fc;
        case 0x150510u: goto label_150510;
        default: break;
    }

    ctx->pc = 0x150458u;

    // 0x150458: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x150458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15045c: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x15045cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x150460: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x150460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x150464: 0x2484d200  addiu       $a0, $a0, -0x2E00
    ctx->pc = 0x150464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955520));
    // 0x150468: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x150468u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x15046c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15046cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x150470: 0x2607d240  addiu       $a3, $s0, -0x2DC0
    ctx->pc = 0x150470u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955584));
    // 0x150474: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x150474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x150478: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x150478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x15047c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15047cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150480: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x150480u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x150484: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x150484u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150488: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x150488u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15048c: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x15048Cu;
    SET_GPR_U32(ctx, 31, 0x150494u);
    ctx->pc = 0x150490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15048Cu;
    // 0x150490: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x15048Cu, 0x150494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150494u;
label_150494:
    // 0x150494: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x150494u;
    {
        const bool branch_taken_0x150494 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x150498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150494u;
        // 0x150498: 0x8e02d240  lw          $v0, -0x2DC0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294955584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150494) {
            ctx->pc = 0x1504ACu;
            goto label_1504ac;
        }
    }
    ctx->pc = 0x15049Cu;
    // 0x15049c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15049cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1504a0: 0xc054004  jal         func_150010
    ctx->pc = 0x1504A0u;
    SET_GPR_U32(ctx, 31, 0x1504A8u);
    ctx->pc = 0x1504A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1504A0u;
    // 0x1504a4: 0x248494b8  addiu       $a0, $a0, -0x6B48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150010u, 0x1504A0u, 0x1504A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1504A8u;
label_1504a8:
    // 0x1504a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1504a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1504ac:
    // 0x1504ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1504acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1504b0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1504b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1504b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1504B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1504B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1504B4u;
        // 0x1504b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1504B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1504BCu;
    // 0x1504bc: 0x0  nop
    ctx->pc = 0x1504bcu;
    // NOP
label_1504c0:
    // 0x1504c0: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x1504c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x1504c4: 0xa3809b49  sb          $zero, -0x64B7($gp)
    ctx->pc = 0x1504c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941513), (uint8_t)GPR_U32(ctx, 0));
    // 0x1504c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1504c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1504cc: 0x24a5d340  addiu       $a1, $a1, -0x2CC0
    ctx->pc = 0x1504ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955840));
    // 0x1504d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1504d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1504d4:
    // 0x1504d4: 0x8ca20100  lw          $v0, 0x100($a1)
    ctx->pc = 0x1504d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 256)));
    // 0x1504d8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1504D8u;
    {
        const bool branch_taken_0x1504d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1504d8) {
            ctx->pc = 0x1504DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1504D8u;
            // 0x1504dc: 0x93829b49  lbu         $v0, -0x64B7($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941513)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1504FCu;
            goto label_1504fc;
        }
    }
    ctx->pc = 0x1504E0u;
label_1504e0:
    // 0x1504e0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1504e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1504e4: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x1504e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1504e8: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x1504e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x1504ec: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1504ECu;
    {
        const bool branch_taken_0x1504ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1504ec) {
            ctx->pc = 0x1504D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1504d4;
        }
    }
    ctx->pc = 0x1504F4u;
    // 0x1504f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1504F4u;
    {
        const bool branch_taken_0x1504f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1504F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1504F4u;
        // 0x1504f8: 0x93829b49  lbu         $v0, -0x64B7($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941513)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1504f4) {
            ctx->pc = 0x150510u;
            goto label_150510;
        }
    }
    ctx->pc = 0x1504FCu;
label_1504fc:
    // 0x1504fc: 0xc41804  sllv        $v1, $a0, $a2
    ctx->pc = 0x1504fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 6) & 0x1F));
    // 0x150500: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x150500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x150504: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x150504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x150508: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x150508u;
    {
        const bool branch_taken_0x150508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150508u;
        // 0x15050c: 0xa3829b49  sb          $v0, -0x64B7($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941513), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150508) {
            ctx->pc = 0x1504E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1504e0;
        }
    }
    ctx->pc = 0x150510u;
label_150510:
    // 0x150510: 0x3e00008  jr          $ra
    ctx->pc = 0x150510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150518u;
    // 0x150518: 0x0  nop
    ctx->pc = 0x150518u;
    // NOP
    // 0x15051c: 0x0  nop
    ctx->pc = 0x15051cu;
    // NOP
    ctx->pc = 0x150520u;
}
