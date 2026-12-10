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

// Function: sub_001C0D50
// Address: 0x1c0d50 - 0x1c0dd0
void sub_001C0D50_0x1c0d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0D50_0x1c0d50");
#endif

    switch (ctx->pc) {
        case 0x1c0d90u: goto label_1c0d90;
        case 0x1c0db0u: goto label_1c0db0;
        default: break;
    }

    ctx->pc = 0x1c0d50u;

    // 0x1c0d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c0d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c0d54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c0d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c0d58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c0d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c0d60: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c0d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d64: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c0d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c0d68: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1c0d68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d6c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c0d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1c0d70: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1c0d70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c0d74: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x1c0d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1c0d78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0D78u;
    {
        const bool branch_taken_0x1c0d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D78u;
        // 0x1c0d7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0d78) {
            ctx->pc = 0x1C0D90u;
            goto label_1c0d90;
        }
    }
    ctx->pc = 0x1C0D80u;
    // 0x1c0d80: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1c0d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1c0d84: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1c0d84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0d88: 0xc06f818  jal         func_1BE060
    ctx->pc = 0x1C0D88u;
    SET_GPR_U32(ctx, 31, 0x1C0D90u);
    ctx->pc = 0x1C0D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0D88u;
    // 0x1c0d8c: 0x8605000e  lh          $a1, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE060u, 0x1C0D88u, 0x1C0D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0D90u;
label_1c0d90:
    // 0x1c0d90: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1c0d90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c0d94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c0d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d98: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x1c0d98u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1c0d9c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1c0d9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0da0: 0x3042efff  andi        $v0, $v0, 0xEFFF
    ctx->pc = 0x1c0da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61439);
    // 0x1c0da4: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1c0da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1c0da8: 0xc070e92  jal         func_1C3A48
    ctx->pc = 0x1C0DA8u;
    SET_GPR_U32(ctx, 31, 0x1C0DB0u);
    ctx->pc = 0x1C0DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0DA8u;
    // 0x1c0dac: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3A48u, 0x1C0DA8u, 0x1C0DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0DB0u;
label_1c0db0:
    // 0x1c0db0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0db0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0db4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c0db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c0db8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1c0db8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1c0dbc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c0dbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c0dc0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c0dc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0dc4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c0dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c0dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0DC8u;
        // 0x1c0dcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0DD0u;
}
