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

// Function: sub_00143070
// Address: 0x143070 - 0x143160
void sub_00143070_0x143070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143070_0x143070");
#endif

    switch (ctx->pc) {
        case 0x1430d8u: goto label_1430d8;
        case 0x143100u: goto label_143100;
        case 0x143128u: goto label_143128;
        case 0x143150u: goto label_143150;
        default: break;
    }

    ctx->pc = 0x143070u;

    // 0x143070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x143070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x143074: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x143074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x143078: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x143078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14307c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14307cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x143080: 0x90c30069  lbu         $v1, 0x69($a2)
    ctx->pc = 0x143080u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 105)));
    // 0x143084: 0x3c08004f  lui         $t0, 0x4F
    ctx->pc = 0x143084u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)79 << 16));
    // 0x143088: 0x2508a810  addiu       $t0, $t0, -0x57F0
    ctx->pc = 0x143088u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294944784));
    // 0x14308c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x14308cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x143090: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x143090u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x143094: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x143094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x143098: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x143098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x14309c: 0x1067002c  beq         $v1, $a3, . + 4 + (0x2C << 2)
    ctx->pc = 0x14309Cu;
    {
        const bool branch_taken_0x14309c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x1430A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14309Cu;
        // 0x1430a0: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14309c) {
            ctx->pc = 0x143150u;
            goto label_143150;
        }
    }
    ctx->pc = 0x1430A4u;
    // 0x1430a4: 0x8ca40010  lw          $a0, 0x10($a1)
    ctx->pc = 0x1430a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1430a8: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1430A8u;
    {
        const bool branch_taken_0x1430a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1430a8) {
            ctx->pc = 0x143100u;
            goto label_143100;
        }
    }
    ctx->pc = 0x1430B0u;
    // 0x1430b0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1430b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1430b4: 0xaca30010  sw          $v1, 0x10($a1)
    ctx->pc = 0x1430b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 3));
    // 0x1430b8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x1430b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1430bc: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1430bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x1430c0: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1430c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1430c4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1430c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1430c8: 0x10c3001f  beq         $a2, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1430C8u;
    {
        const bool branch_taken_0x1430c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1430c8) {
            ctx->pc = 0x143148u;
            goto label_143148;
        }
    }
    ctx->pc = 0x1430D0u;
    // 0x1430d0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x1430d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1430d4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1430d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_1430d8:
    // 0x1430d8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x1430d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x1430dc: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x1430dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x1430e0: 0x90c30068  lbu         $v1, 0x68($a2)
    ctx->pc = 0x1430e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 104)));
    // 0x1430e4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1430e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1430e8: 0xa0830068  sb          $v1, 0x68($a0)
    ctx->pc = 0x1430e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 104), (uint8_t)GPR_U32(ctx, 3));
    // 0x1430ec: 0x90c30069  lbu         $v1, 0x69($a2)
    ctx->pc = 0x1430ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 105)));
    // 0x1430f0: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x1430f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1430f4: 0xa0830069  sb          $v1, 0x69($a0)
    ctx->pc = 0x1430f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 105), (uint8_t)GPR_U32(ctx, 3));
    // 0x1430f8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1430F8u;
    {
        const bool branch_taken_0x1430f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1430FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1430F8u;
        // 0x1430fc: 0xa0c70069  sb          $a3, 0x69($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 105), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1430f8) {
            ctx->pc = 0x143150u;
            goto label_143150;
        }
    }
    ctx->pc = 0x143100u;
label_143100:
    // 0x143100: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143104: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x143104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x143108: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x143108u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x14310c: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x14310cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x143110: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x143110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x143114: 0x24a58cb0  addiu       $a1, $a1, -0x7350
    ctx->pc = 0x143114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937776));
    // 0x143118: 0x240604c8  addiu       $a2, $zero, 0x4C8
    ctx->pc = 0x143118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1224));
    // 0x14311c: 0x24e78e28  addiu       $a3, $a3, -0x71D8
    ctx->pc = 0x14311cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938152));
    // 0x143120: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143120u;
    SET_GPR_U32(ctx, 31, 0x143128u);
    ctx->pc = 0x143124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143120u;
    // 0x143124: 0x25088e30  addiu       $t0, $t0, -0x71D0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143120u, 0x143128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143128u;
label_143128:
    // 0x143128: 0x0  nop
    ctx->pc = 0x143128u;
    // NOP
    // 0x14312c: 0x0  nop
    ctx->pc = 0x14312cu;
    // NOP
    // 0x143130: 0x0  nop
    ctx->pc = 0x143130u;
    // NOP
    // 0x143134: 0x0  nop
    ctx->pc = 0x143134u;
    // NOP
    // 0x143138: 0x0  nop
    ctx->pc = 0x143138u;
    // NOP
    // 0x14313c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x14313Cu;
    {
        const bool branch_taken_0x14313c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14313c) {
            ctx->pc = 0x143128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143128;
        }
    }
    ctx->pc = 0x143144u;
    // 0x143144: 0x0  nop
    ctx->pc = 0x143144u;
    // NOP
label_143148:
    // 0x143148: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x143148u;
    {
        const bool branch_taken_0x143148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143148u;
        // 0x14314c: 0xaca40004  sw          $a0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143148) {
            ctx->pc = 0x1430D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1430d8;
        }
    }
    ctx->pc = 0x143150u;
label_143150:
    // 0x143150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x143150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143154: 0x3e00008  jr          $ra
    ctx->pc = 0x143154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143154u;
        // 0x143158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14315Cu;
    // 0x14315c: 0x0  nop
    ctx->pc = 0x14315cu;
    // NOP
    ctx->pc = 0x143160u;
}
