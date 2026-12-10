#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D0C58
// Address: 0x8d0c58 - 0x8d0db0
void title_sub_008D0C58_0x8d0c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D0C58_0x8d0c58");
#endif

    switch (ctx->pc) {
        case 0x8d0c94u: goto label_8d0c94;
        case 0x8d0cd8u: goto label_8d0cd8;
        case 0x8d0ce8u: goto label_8d0ce8;
        case 0x8d0cf8u: goto label_8d0cf8;
        case 0x8d0d30u: goto label_8d0d30;
        case 0x8d0d84u: goto label_8d0d84;
        case 0x8d0d8cu: goto label_8d0d8c;
        default: break;
    }

    ctx->pc = 0x8d0c58u;

    // 0x8d0c58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8d0c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8d0c5c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x8d0c5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0c60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8d0c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8d0c64: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x8d0c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8d0c68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8d0c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8d0c6c: 0x8c500040  lw          $s0, 0x40($v0)
    ctx->pc = 0x8d0c6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x8d0c70: 0xae000878  sw          $zero, 0x878($s0)
    ctx->pc = 0x8d0c70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2168), GPR_U32(ctx, 0));
    // 0x8d0c74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8d0c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0c78: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x8d0c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x8d0c7c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x8d0c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x8d0c80: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x8d0c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x8d0c84: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x8d0c84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x8d0c88: 0xae0000c0  sw          $zero, 0xC0($s0)
    ctx->pc = 0x8d0c88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 0));
    // 0x8d0c8c: 0xc234094  jal         func_8D0250
    ctx->pc = 0x8D0C8Cu;
    SET_GPR_U32(ctx, 31, 0x8D0C94u);
    ctx->pc = 0x8D0C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0C8Cu;
    // 0x8d0c90: 0xae030098  sw          $v1, 0x98($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0250u, 0x8D0C8Cu, 0x8D0C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0C94u;
label_8d0c94:
    // 0x8d0c94: 0xae000858  sw          $zero, 0x858($s0)
    ctx->pc = 0x8d0c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2136), GPR_U32(ctx, 0));
    // 0x8d0c98: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d0c98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8d0c9c: 0xae000128  sw          $zero, 0x128($s0)
    ctx->pc = 0x8d0c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 0));
    // 0x8d0ca0: 0x34a52010  ori         $a1, $a1, 0x2010
    ctx->pc = 0x8d0ca0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8208);
    // 0x8d0ca4: 0x3c04ff7f  lui         $a0, 0xFF7F
    ctx->pc = 0x8d0ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65407 << 16));
    // 0x8d0ca8: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x8d0ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x8d0cac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x8d0cacu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8d0cb0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x8d0cb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x8d0cb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8d0cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d0cb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d0cbc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x8d0cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x8d0cc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8d0cc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d0cc4: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x8d0cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x8d0cc8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x8d0cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x8d0ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0CCCu;
        // 0x8d0cd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0CD4u;
    // 0x8d0cd4: 0x0  nop
    ctx->pc = 0x8d0cd4u;
    // NOP
label_8d0cd8:
    // 0x8d0cd8: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x8d0cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0CDCu;
        // 0x8d0ce0: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0CE4u;
    // 0x8d0ce4: 0x0  nop
    ctx->pc = 0x8d0ce4u;
    // NOP
label_8d0ce8:
    // 0x8d0ce8: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x8d0ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0cec: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x8d0cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x8d0cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0CF0u;
        // 0x8d0cf4: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0CF8u;
label_8d0cf8:
    // 0x8d0cf8: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x8d0cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0cfc: 0xac4700b0  sw          $a3, 0xB0($v0)
    ctx->pc = 0x8d0cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 176), GPR_U32(ctx, 7));
    // 0x8d0d00: 0xac4500a8  sw          $a1, 0xA8($v0)
    ctx->pc = 0x8d0d00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 168), GPR_U32(ctx, 5));
    // 0x8d0d04: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0D04u;
        // 0x8d0d08: 0xac4600ac  sw          $a2, 0xAC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 172), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0D0Cu;
    // 0x8d0d0c: 0x0  nop
    ctx->pc = 0x8d0d0cu;
    // NOP
    // 0x8d0d10: 0x8c880040  lw          $t0, 0x40($a0)
    ctx->pc = 0x8d0d10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0d14: 0x8d0200a8  lw          $v0, 0xA8($t0)
    ctx->pc = 0x8d0d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 168)));
    // 0x8d0d18: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x8d0d18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x8d0d1c: 0x8d0300ac  lw          $v1, 0xAC($t0)
    ctx->pc = 0x8d0d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 172)));
    // 0x8d0d20: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x8d0d20u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x8d0d24: 0x8d0200b0  lw          $v0, 0xB0($t0)
    ctx->pc = 0x8d0d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 176)));
    // 0x8d0d28: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0D28u;
        // 0x8d0d2c: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0D30u;
label_8d0d30:
    // 0x8d0d30: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x8d0d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x8d0d34: 0x8c880040  lw          $t0, 0x40($a0)
    ctx->pc = 0x8d0d34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0d38: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x8d0d38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x8d0d3c: 0x2503000c  addiu       $v1, $t0, 0xC
    ctx->pc = 0x8d0d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x8d0d40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x8d0d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8d0d44: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x8d0d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x8d0d48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d0d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d0d4c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x8d0d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x8d0d50: 0xac870010  sw          $a3, 0x10($a0)
    ctx->pc = 0x8d0d50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 7));
    // 0x8d0d54: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x8d0d54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0d58: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x8d0d58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0D5Cu;
        // 0x8d0d60: 0xad030014  sw          $v1, 0x14($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0D64u;
    // 0x8d0d64: 0x0  nop
    ctx->pc = 0x8d0d64u;
    // NOP
    // 0x8d0d68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d0d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8d0d6c: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x8d0d6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x8d0d70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d0d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8d0d74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D0D74u;
    {
        const bool branch_taken_0x8d0d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D0D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0D74u;
        // 0x8d0d78: 0x8c840040  lw          $a0, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0d74) {
            ctx->pc = 0x8D0D84u;
            goto label_8d0d84;
        }
    }
    ctx->pc = 0x8D0D7Cu;
    // 0x8d0d7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D0D7Cu;
    {
        const bool branch_taken_0x8d0d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0D7Cu;
        // 0x8d0d80: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0d7c) {
            ctx->pc = 0x8D0D90u;
            goto label_8d0d90;
        }
    }
    ctx->pc = 0x8D0D84u;
label_8d0d84:
    // 0x8d0d84: 0xc233f92  jal         func_8CFE48
    ctx->pc = 0x8D0D84u;
    SET_GPR_U32(ctx, 31, 0x8D0D8Cu);
    ctx->pc = 0x8D0D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0D84u;
    // 0x8d0d88: 0xac85087c  sw          $a1, 0x87C($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 2172), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFE48u, 0x8D0D84u, 0x8D0D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0D8Cu;
label_8d0d8c:
    // 0x8d0d8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0d90:
    // 0x8d0d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d0d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d0d94: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0D94u;
        // 0x8d0d98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0D9Cu;
    // 0x8d0d9c: 0x0  nop
    ctx->pc = 0x8d0d9cu;
    // NOP
    // 0x8d0da0: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x8d0da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d0da4: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0DA4u;
        // 0x8d0da8: 0x8c62087c  lw          $v0, 0x87C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0DACu;
    // 0x8d0dac: 0x0  nop
    ctx->pc = 0x8d0dacu;
    // NOP
    ctx->pc = 0x8d0db0u;
}
