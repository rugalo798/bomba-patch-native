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

// Function: sub_002FFE00
// Address: 0x2ffe00 - 0x2ffe90
void sub_002FFE00_0x2ffe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FFE00_0x2ffe00");
#endif

    switch (ctx->pc) {
        case 0x2ffe38u: goto label_2ffe38;
        case 0x2ffe4cu: goto label_2ffe4c;
        case 0x2ffe58u: goto label_2ffe58;
        case 0x2ffe68u: goto label_2ffe68;
        default: break;
    }

    ctx->pc = 0x2ffe00u;

    // 0x2ffe00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ffe00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ffe04: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2ffe04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2ffe08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ffe08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ffe0c: 0x24e72570  addiu       $a3, $a3, 0x2570
    ctx->pc = 0x2ffe0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    // 0x2ffe10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ffe10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ffe14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ffe14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ffe18: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2ffe18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffe1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2ffe1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffe20: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ffe20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ffe24: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2ffe24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffe28: 0x24a5fd90  addiu       $a1, $a1, -0x270
    ctx->pc = 0x2ffe28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966672));
    // 0x2ffe2c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x2ffe2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ffe30: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FFE30u;
    SET_GPR_U32(ctx, 31, 0x2FFE38u);
    ctx->pc = 0x2FFE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFE30u;
    // 0x2ffe34: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FFE30u, 0x2FFE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFE38u;
label_2ffe38:
    // 0x2ffe38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ffe38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffe3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ffe3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffe40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ffe40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffe44: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x2FFE44u;
    SET_GPR_U32(ctx, 31, 0x2FFE4Cu);
    ctx->pc = 0x2FFE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFE44u;
    // 0x2ffe48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x2FFE44u, 0x2FFE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFE4Cu;
label_2ffe4c:
    // 0x2ffe4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ffe4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffe50: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x2FFE50u;
    SET_GPR_U32(ctx, 31, 0x2FFE58u);
    ctx->pc = 0x2FFE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFE50u;
    // 0x2ffe54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x2FFE50u, 0x2FFE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFE58u;
label_2ffe58:
    // 0x2ffe58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ffe58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffe5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2ffe5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffe60: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FFE60u;
    SET_GPR_U32(ctx, 31, 0x2FFE68u);
    ctx->pc = 0x2FFE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFE60u;
    // 0x2ffe64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FFE60u, 0x2FFE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFE68u;
label_2ffe68:
    // 0x2ffe68: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ffe68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ffe6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ffe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ffe70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ffe70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ffe74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ffe74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ffe78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ffe78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ffe7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FFE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFE7Cu;
        // 0x2ffe80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FFE84u;
    // 0x2ffe84: 0x0  nop
    ctx->pc = 0x2ffe84u;
    // NOP
    // 0x2ffe88: 0x0  nop
    ctx->pc = 0x2ffe88u;
    // NOP
    // 0x2ffe8c: 0x0  nop
    ctx->pc = 0x2ffe8cu;
    // NOP
    ctx->pc = 0x2ffe90u;
}
