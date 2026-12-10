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

// Function: sub_002A0A40
// Address: 0x2a0a40 - 0x2a0ab0
void sub_002A0A40_0x2a0a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A0A40_0x2a0a40");
#endif

    switch (ctx->pc) {
        case 0x2a0a70u: goto label_2a0a70;
        case 0x2a0a94u: goto label_2a0a94;
        case 0x2a0aa0u: goto label_2a0aa0;
        default: break;
    }

    ctx->pc = 0x2a0a40u;

    // 0x2a0a40: 0x8c860048  lw          $a2, 0x48($a0)
    ctx->pc = 0x2a0a40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x2a0a44: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2a0a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2a0a48: 0x834021  addu        $t0, $a0, $v1
    ctx->pc = 0x2a0a48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a0a4c: 0x91030003  lbu         $v1, 0x3($t0)
    ctx->pc = 0x2a0a4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x2a0a50: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A0A50u;
    {
        const bool branch_taken_0x2a0a50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0a50) {
            ctx->pc = 0x2A0A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0A50u;
            // 0x2a0a54: 0x91060002  lbu         $a2, 0x2($t0) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0A94u;
            goto label_2a0a94;
        }
    }
    ctx->pc = 0x2A0A58u;
    // 0x2a0a58: 0x50c00004  beql        $a2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0A58u;
    {
        const bool branch_taken_0x2a0a58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0a58) {
            ctx->pc = 0x2A0A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0A58u;
            // 0x2a0a5c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0A6Cu;
            goto label_2a0a6c;
        }
    }
    ctx->pc = 0x2A0A60u;
    // 0x2a0a60: 0x9106fffe  lbu         $a2, -0x2($t0)
    ctx->pc = 0x2a0a60u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4294967294)));
    // 0x2a0a64: 0x9103ffff  lbu         $v1, -0x1($t0)
    ctx->pc = 0x2a0a64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4294967295)));
    // 0x2a0a68: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2a0a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_2a0a6c:
    // 0x2a0a6c: 0xa1030002  sb          $v1, 0x2($t0)
    ctx->pc = 0x2a0a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 3));
label_2a0a70:
    // 0x2a0a70: 0x91070003  lbu         $a3, 0x3($t0)
    ctx->pc = 0x2a0a70u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x2a0a74: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2a0a74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a0a78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a0a78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a0a7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a0a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a0a80: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x2a0a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2a0a84: 0xa1040003  sb          $a0, 0x3($t0)
    ctx->pc = 0x2a0a84u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a0a88: 0xa0c5009c  sb          $a1, 0x9C($a2)
    ctx->pc = 0x2a0a88u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 156), (uint8_t)GPR_U32(ctx, 5));
    // 0x2a0a8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0A8Cu;
    {
        const bool branch_taken_0x2a0a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0A8Cu;
        // 0x2a0a90: 0xe46c00b0  swc1        $f12, 0xB0($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0a8c) {
            ctx->pc = 0x2A0AA0u;
            goto label_2a0aa0;
        }
    }
    ctx->pc = 0x2A0A94u;
label_2a0a94:
    // 0x2a0a94: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2a0a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2a0a98: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2A0A98u;
    {
        const bool branch_taken_0x2a0a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0A98u;
        // 0x2a0a9c: 0xc31821  addu        $v1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0a98) {
            ctx->pc = 0x2A0A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0a70;
        }
    }
    ctx->pc = 0x2A0AA0u;
label_2a0aa0:
    // 0x2a0aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0AA8u;
    // 0x2a0aa8: 0x0  nop
    ctx->pc = 0x2a0aa8u;
    // NOP
    // 0x2a0aac: 0x0  nop
    ctx->pc = 0x2a0aacu;
    // NOP
    ctx->pc = 0x2a0ab0u;
}
