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

// Function: sub_00129CB0
// Address: 0x129cb0 - 0x129d50
void sub_00129CB0_0x129cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129CB0_0x129cb0");
#endif

    switch (ctx->pc) {
        case 0x129d04u: goto label_129d04;
        case 0x129d20u: goto label_129d20;
        case 0x129d28u: goto label_129d28;
        case 0x129d30u: goto label_129d30;
        case 0x129d38u: goto label_129d38;
        default: break;
    }

    ctx->pc = 0x129cb0u;

    // 0x129cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x129cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x129cb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x129cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x129cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x129cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x129cbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x129cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x129cc0: 0x480001d  bltz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x129CC0u;
    {
        const bool branch_taken_0x129cc0 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x129CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129CC0u;
        // 0x129cc4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129cc0) {
            ctx->pc = 0x129D38u;
            goto label_129d38;
        }
    }
    ctx->pc = 0x129CC8u;
    // 0x129cc8: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x129cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x129ccc: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x129cccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x129cd0: 0x8c63b1c0  lw          $v1, -0x4E40($v1)
    ctx->pc = 0x129cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947264)));
    // 0x129cd4: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x129cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x129cd8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x129cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x129cdc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x129cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x129ce0: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x129ce0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x129ce4: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x129ce4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x129ce8: 0x10650013  beq         $v1, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x129CE8u;
    {
        const bool branch_taken_0x129ce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x129ce8) {
            ctx->pc = 0x129D38u;
            goto label_129d38;
        }
    }
    ctx->pc = 0x129CF0u;
    // 0x129cf0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x129cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x129cf4: 0x8c64b1b8  lw          $a0, -0x4E48($v1)
    ctx->pc = 0x129cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x129cf8: 0x1485000b  bne         $a0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x129CF8u;
    {
        const bool branch_taken_0x129cf8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x129cf8) {
            ctx->pc = 0x129D28u;
            goto label_129d28;
        }
    }
    ctx->pc = 0x129D00u;
    // 0x129d00: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x129d00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
label_129d04:
    // 0x129d04: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x129d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x129d08: 0x8c64b1b8  lw          $a0, -0x4E48($v1)
    ctx->pc = 0x129d08u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x129d0c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x129d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x129d10: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x129D10u;
    {
        const bool branch_taken_0x129d10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x129d10) {
            ctx->pc = 0x129D38u;
            goto label_129d38;
        }
    }
    ctx->pc = 0x129D18u;
    // 0x129d18: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x129D18u;
    SET_GPR_U32(ctx, 31, 0x129D20u);
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x129D18u, 0x129D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129D20u;
label_129d20:
    // 0x129d20: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x129D20u;
    {
        const bool branch_taken_0x129d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129D20u;
        // 0x129d24: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129d20) {
            ctx->pc = 0x129D3Cu;
            goto label_129d3c;
        }
    }
    ctx->pc = 0x129D28u;
label_129d28:
    // 0x129d28: 0xc049884  jal         func_126210
    ctx->pc = 0x129D28u;
    SET_GPR_U32(ctx, 31, 0x129D30u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x129D28u, 0x129D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129D30u;
label_129d30:
    // 0x129d30: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x129D30u;
    {
        const bool branch_taken_0x129d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129D30u;
        // 0x129d34: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129d30) {
            ctx->pc = 0x129D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129d04;
        }
    }
    ctx->pc = 0x129D38u;
label_129d38:
    // 0x129d38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x129d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_129d3c:
    // 0x129d3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x129d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129d40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x129d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x129d44: 0x3e00008  jr          $ra
    ctx->pc = 0x129D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129D44u;
        // 0x129d48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129D4Cu;
    // 0x129d4c: 0x0  nop
    ctx->pc = 0x129d4cu;
    // NOP
    ctx->pc = 0x129d50u;
}
