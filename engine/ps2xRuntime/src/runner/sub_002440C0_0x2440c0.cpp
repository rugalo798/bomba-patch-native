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

// Function: sub_002440C0
// Address: 0x2440c0 - 0x244150
void sub_002440C0_0x2440c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002440C0_0x2440c0");
#endif

    switch (ctx->pc) {
        case 0x2440d8u: goto label_2440d8;
        case 0x2440e4u: goto label_2440e4;
        case 0x2440f4u: goto label_2440f4;
        case 0x244114u: goto label_244114;
        case 0x24411cu: goto label_24411c;
        case 0x244134u: goto label_244134;
        default: break;
    }

    ctx->pc = 0x2440c0u;

    // 0x2440c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2440c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2440c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2440c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2440c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2440c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2440cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2440ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2440d0: 0xc091054  jal         func_244150
    ctx->pc = 0x2440D0u;
    SET_GPR_U32(ctx, 31, 0x2440D8u);
    ctx->pc = 0x2440D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2440D0u;
    // 0x2440d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244150u, 0x2440D0u, 0x2440D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2440D8u;
label_2440d8:
    // 0x2440d8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2440d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2440dc: 0xc091054  jal         func_244150
    ctx->pc = 0x2440DCu;
    SET_GPR_U32(ctx, 31, 0x2440E4u);
    ctx->pc = 0x2440E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2440DCu;
    // 0x2440e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244150u, 0x2440DCu, 0x2440E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2440E4u;
label_2440e4:
    // 0x2440e4: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x2440e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2440e8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2440e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2440ec: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2440ECu;
    {
        const bool branch_taken_0x2440ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2440F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2440ECu;
        // 0x2440f0: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2440ec) {
            ctx->pc = 0x244114u;
            goto label_244114;
        }
    }
    ctx->pc = 0x2440F4u;
label_2440f4:
    // 0x2440f4: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2440f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2440f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2440f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2440fc: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2440FCu;
    {
        const bool branch_taken_0x2440fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2440fc) {
            ctx->pc = 0x244108u;
            goto label_244108;
        }
    }
    ctx->pc = 0x244104u;
    // 0x244104: 0x3230ffff  andi        $s0, $s1, 0xFFFF
    ctx->pc = 0x244104u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_244108:
    // 0x244108: 0xa391810c  sb          $s1, -0x7EF4($gp)
    ctx->pc = 0x244108u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934796), (uint8_t)GPR_U32(ctx, 17));
    // 0x24410c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x24410Cu;
    {
        const bool branch_taken_0x24410c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24410Cu;
        // 0x244110: 0xa390810d  sb          $s0, -0x7EF3($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294934797), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24410c) {
            ctx->pc = 0x244134u;
            goto label_244134;
        }
    }
    ctx->pc = 0x244114u;
label_244114:
    // 0x244114: 0xc091054  jal         func_244150
    ctx->pc = 0x244114u;
    SET_GPR_U32(ctx, 31, 0x24411Cu);
    ctx->pc = 0x244118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244114u;
    // 0x244118: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244150u, 0x244114u, 0x24411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24411Cu;
label_24411c:
    // 0x24411c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x24411cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x244120: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x244120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x244124: 0x1623fff3  bne         $s1, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x244124u;
    {
        const bool branch_taken_0x244124 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x244124) {
            ctx->pc = 0x2440F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2440f4;
        }
    }
    ctx->pc = 0x24412Cu;
    // 0x24412c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x24412Cu;
    {
        const bool branch_taken_0x24412c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24412Cu;
        // 0x244130: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24412c) {
            ctx->pc = 0x2440F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2440f4;
        }
    }
    ctx->pc = 0x244134u;
label_244134:
    // 0x244134: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x244134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244138: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x244138u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24413c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24413cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244140: 0x3e00008  jr          $ra
    ctx->pc = 0x244140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244140u;
        // 0x244144: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244148u;
    // 0x244148: 0x0  nop
    ctx->pc = 0x244148u;
    // NOP
    // 0x24414c: 0x0  nop
    ctx->pc = 0x24414cu;
    // NOP
    ctx->pc = 0x244150u;
}
