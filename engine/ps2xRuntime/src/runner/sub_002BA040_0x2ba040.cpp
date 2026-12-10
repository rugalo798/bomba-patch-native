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

// Function: sub_002BA040
// Address: 0x2ba040 - 0x2ba140
void sub_002BA040_0x2ba040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BA040_0x2ba040");
#endif

    switch (ctx->pc) {
        case 0x2ba088u: goto label_2ba088;
        case 0x2ba09cu: goto label_2ba09c;
        case 0x2ba0acu: goto label_2ba0ac;
        case 0x2ba0b4u: goto label_2ba0b4;
        case 0x2ba0d0u: goto label_2ba0d0;
        case 0x2ba0d8u: goto label_2ba0d8;
        case 0x2ba0ecu: goto label_2ba0ec;
        case 0x2ba0fcu: goto label_2ba0fc;
        case 0x2ba108u: goto label_2ba108;
        case 0x2ba120u: goto label_2ba120;
        case 0x2ba130u: goto label_2ba130;
        default: break;
    }

    ctx->pc = 0x2ba040u;

    // 0x2ba040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ba040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ba044: 0x8f83a01c  lw          $v1, -0x5FE4($gp)
    ctx->pc = 0x2ba044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942748)));
    // 0x2ba048: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ba048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ba04c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ba04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ba050: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ba050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ba054: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2BA054u;
    {
        const bool branch_taken_0x2ba054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BA058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA054u;
        // 0x2ba058: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba054) {
            ctx->pc = 0x2BA0D0u;
            goto label_2ba0d0;
        }
    }
    ctx->pc = 0x2BA05Cu;
    // 0x2ba05c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ba05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ba060: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2BA060u;
    {
        const bool branch_taken_0x2ba060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba060) {
            ctx->pc = 0x2BA0ACu;
            goto label_2ba0ac;
        }
    }
    ctx->pc = 0x2BA068u;
    // 0x2ba068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ba068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba06c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BA06Cu;
    {
        const bool branch_taken_0x2ba06c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ba06c) {
            ctx->pc = 0x2BA094u;
            goto label_2ba094;
        }
    }
    ctx->pc = 0x2BA074u;
    // 0x2ba074: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2ba074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2ba078: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ba078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba07c: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x2ba07cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2ba080: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2BA080u;
    {
        const bool branch_taken_0x2ba080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ba080) {
            ctx->pc = 0x2BA0FCu;
            goto label_2ba0fc;
        }
    }
    ctx->pc = 0x2BA088u;
label_2ba088:
    // 0x2ba088: 0x8f82a01c  lw          $v0, -0x5FE4($gp)
    ctx->pc = 0x2ba088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942748)));
    // 0x2ba08c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ba08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ba090: 0xaf82a01c  sw          $v0, -0x5FE4($gp)
    ctx->pc = 0x2ba090u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942748), GPR_U32(ctx, 2));
label_2ba094:
    // 0x2ba094: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2BA094u;
    SET_GPR_U32(ctx, 31, 0x2BA09Cu);
    ctx->pc = 0x2BA098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA094u;
    // 0x2ba098: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2BA094u, 0x2BA09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA09Cu;
label_2ba09c:
    // 0x2ba09c: 0x8f82a01c  lw          $v0, -0x5FE4($gp)
    ctx->pc = 0x2ba09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942748)));
    // 0x2ba0a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ba0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ba0a4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2BA0A4u;
    {
        const bool branch_taken_0x2ba0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA0A4u;
        // 0x2ba0a8: 0xaf82a01c  sw          $v0, -0x5FE4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942748), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba0a4) {
            ctx->pc = 0x2BA0F4u;
            goto label_2ba0f4;
        }
    }
    ctx->pc = 0x2BA0ACu;
label_2ba0ac:
    // 0x2ba0ac: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2BA0ACu;
    SET_GPR_U32(ctx, 31, 0x2BA0B4u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2BA0ACu, 0x2BA0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA0B4u;
label_2ba0b4:
    // 0x2ba0b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ba0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba0b8: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2BA0B8u;
    {
        const bool branch_taken_0x2ba0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ba0b8) {
            ctx->pc = 0x2BA0F4u;
            goto label_2ba0f4;
        }
    }
    ctx->pc = 0x2BA0C0u;
    // 0x2ba0c0: 0x8f82a01c  lw          $v0, -0x5FE4($gp)
    ctx->pc = 0x2ba0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942748)));
    // 0x2ba0c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ba0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ba0c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BA0C8u;
    {
        const bool branch_taken_0x2ba0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA0C8u;
        // 0x2ba0cc: 0xaf82a01c  sw          $v0, -0x5FE4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942748), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba0c8) {
            ctx->pc = 0x2BA0F4u;
            goto label_2ba0f4;
        }
    }
    ctx->pc = 0x2BA0D0u;
label_2ba0d0:
    // 0x2ba0d0: 0xc2330c8  jal         func_8CC320
    ctx->pc = 0x2BA0D0u;
    SET_GPR_U32(ctx, 31, 0x2BA0D8u);
    ctx->pc = 0x8CC320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC320u, 0x2BA0D0u, 0x2BA0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA0D8u;
label_2ba0d8:
    // 0x2ba0d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ba0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba0dc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BA0DCu;
    {
        const bool branch_taken_0x2ba0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ba0dc) {
            ctx->pc = 0x2BA0F4u;
            goto label_2ba0f4;
        }
    }
    ctx->pc = 0x2BA0E4u;
    // 0x2ba0e4: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2BA0E4u;
    SET_GPR_U32(ctx, 31, 0x2BA0ECu);
    ctx->pc = 0x2BA0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA0E4u;
    // 0x2ba0e8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2BA0E4u, 0x2BA0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA0ECu;
label_2ba0ec:
    // 0x2ba0ec: 0xaf80a01c  sw          $zero, -0x5FE4($gp)
    ctx->pc = 0x2ba0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942748), GPR_U32(ctx, 0));
    // 0x2ba0f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2ba0f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ba0f4:
    // 0x2ba0f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BA0F4u;
    {
        const bool branch_taken_0x2ba0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA0F4u;
        // 0x2ba0f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba0f4) {
            ctx->pc = 0x2BA108u;
            goto label_2ba108;
        }
    }
    ctx->pc = 0x2BA0FCu;
label_2ba0fc:
    // 0x2ba0fc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ba0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ba100: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2BA100u;
    {
        const bool branch_taken_0x2ba100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA100u;
        // 0x2ba104: 0xac433168  sw          $v1, 0x3168($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12648), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba100) {
            ctx->pc = 0x2BA088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ba088;
        }
    }
    ctx->pc = 0x2BA108u;
label_2ba108:
    // 0x2ba108: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ba108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ba10c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ba10cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ba110: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA110u;
        // 0x2ba114: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA118u;
    // 0x2ba118: 0x0  nop
    ctx->pc = 0x2ba118u;
    // NOP
    // 0x2ba11c: 0x0  nop
    ctx->pc = 0x2ba11cu;
    // NOP
label_2ba120:
    // 0x2ba120: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ba120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ba124: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA124u;
        // 0x2ba128: 0xac643168  sw          $a0, 0x3168($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12648), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA12Cu;
    // 0x2ba12c: 0x0  nop
    ctx->pc = 0x2ba12cu;
    // NOP
label_2ba130:
    // 0x2ba130: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ba130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ba134: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA134u;
        // 0x2ba138: 0x8c423168  lw          $v0, 0x3168($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12648)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA13Cu;
    // 0x2ba13c: 0x0  nop
    ctx->pc = 0x2ba13cu;
    // NOP
    ctx->pc = 0x2ba140u;
}
