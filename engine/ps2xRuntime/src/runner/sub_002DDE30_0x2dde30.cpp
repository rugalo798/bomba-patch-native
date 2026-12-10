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

// Function: sub_002DDE30
// Address: 0x2dde30 - 0x2ddf80
void sub_002DDE30_0x2dde30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DDE30_0x2dde30");
#endif

    switch (ctx->pc) {
        case 0x002ddec0u: goto label_002ddec0;
        case 0x002ddf20u: goto label_002ddf20;
        case 0x2dde88u: goto label_2dde88;
        case 0x2dde94u: goto label_2dde94;
        case 0x2ddea0u: goto label_2ddea0;
        case 0x2ddee8u: goto label_2ddee8;
        case 0x2ddef4u: goto label_2ddef4;
        case 0x2ddf00u: goto label_2ddf00;
        case 0x2ddf44u: goto label_2ddf44;
        case 0x2ddf50u: goto label_2ddf50;
        case 0x2ddf68u: goto label_2ddf68;
        default: break;
    }

    ctx->pc = 0x2dde30u;

    // 0x2dde30: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2DDE30u;
    {
        const bool branch_taken_0x2dde30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dde30) {
            ctx->pc = 0x2DDE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DDE30u;
            // 0x2dde34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DDE50u;
            goto label_2dde50;
        }
    }
    ctx->pc = 0x2DDE38u;
    // 0x2dde38: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2dde38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dde3c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2dde3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2dde40: 0x24426170  addiu       $v0, $v0, 0x6170
    ctx->pc = 0x2dde40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24944));
    // 0x2dde44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dde44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2dde48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dde48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dde4c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2dde4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dde50:
    // 0x2dde50: 0x3e00008  jr          $ra
    ctx->pc = 0x2DDE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DDE58u;
    // 0x2dde58: 0x0  nop
    ctx->pc = 0x2dde58u;
    // NOP
    // 0x2dde5c: 0x0  nop
    ctx->pc = 0x2dde5cu;
    // NOP
    // 0x2dde60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2dde60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2dde64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2dde64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2dde68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2dde68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2dde6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2dde6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dde70: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2DDE70u;
    {
        const bool branch_taken_0x2dde70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dde70) {
            ctx->pc = 0x2DDEA0u;
            goto label_2ddea0;
        }
    }
    ctx->pc = 0x2DDE78u;
    // 0x2dde78: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DDE78u;
    {
        const bool branch_taken_0x2dde78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dde78) {
            ctx->pc = 0x2DDEA0u;
            goto label_2ddea0;
        }
    }
    ctx->pc = 0x2DDE80u;
    // 0x2dde80: 0xc0b7b14  jal         func_2DEC50
    ctx->pc = 0x2DDE80u;
    SET_GPR_U32(ctx, 31, 0x2DDE88u);
    ctx->pc = 0x2DEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DEC50u, 0x2DDE80u, 0x2DDE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDE88u;
label_2dde88:
    // 0x2dde88: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x2dde88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x2dde8c: 0xc0b6950  jal         func_2DA540
    ctx->pc = 0x2DDE8Cu;
    SET_GPR_U32(ctx, 31, 0x2DDE94u);
    ctx->pc = 0x2DDE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDE8Cu;
    // 0x2dde90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA540u, 0x2DDE8Cu, 0x2DDE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDE94u;
label_2dde94:
    // 0x2dde94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dde94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dde98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2DDE98u;
    {
        const bool branch_taken_0x2dde98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE98u;
        // 0x2dde9c: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dde98) {
            ctx->pc = 0x2DDEA4u;
            goto label_2ddea4;
        }
    }
    ctx->pc = 0x2DDEA0u;
label_2ddea0:
    // 0x2ddea0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ddea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ddea4:
    // 0x2ddea4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ddea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ddea8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ddea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ddeac: 0x3e00008  jr          $ra
    ctx->pc = 0x2DDEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DDEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDEACu;
        // 0x2ddeb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DDEB4u;
    // 0x2ddeb4: 0x0  nop
    ctx->pc = 0x2ddeb4u;
    // NOP
    // 0x2ddeb8: 0x0  nop
    ctx->pc = 0x2ddeb8u;
    // NOP
    // 0x2ddebc: 0x0  nop
    ctx->pc = 0x2ddebcu;
    // NOP
label_002ddec0:
    // 0x2ddec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ddec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ddec4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ddec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ddec8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ddec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ddecc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ddeccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dded0: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2DDED0u;
    {
        const bool branch_taken_0x2dded0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dded0) {
            ctx->pc = 0x2DDF00u;
            goto label_2ddf00;
        }
    }
    ctx->pc = 0x2DDED8u;
    // 0x2dded8: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DDED8u;
    {
        const bool branch_taken_0x2dded8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dded8) {
            ctx->pc = 0x2DDF00u;
            goto label_2ddf00;
        }
    }
    ctx->pc = 0x2DDEE0u;
    // 0x2ddee0: 0xc0b7bbc  jal         func_2DEEF0
    ctx->pc = 0x2DDEE0u;
    SET_GPR_U32(ctx, 31, 0x2DDEE8u);
    ctx->pc = 0x2DEEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DEEF0u, 0x2DDEE0u, 0x2DDEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDEE8u;
label_2ddee8:
    // 0x2ddee8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x2ddee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x2ddeec: 0xc0b6950  jal         func_2DA540
    ctx->pc = 0x2DDEECu;
    SET_GPR_U32(ctx, 31, 0x2DDEF4u);
    ctx->pc = 0x2DDEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDEECu;
    // 0x2ddef0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA540u, 0x2DDEECu, 0x2DDEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDEF4u;
label_2ddef4:
    // 0x2ddef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ddef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ddef8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2DDEF8u;
    {
        const bool branch_taken_0x2ddef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDEF8u;
        // 0x2ddefc: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddef8) {
            ctx->pc = 0x2DDF04u;
            goto label_2ddf04;
        }
    }
    ctx->pc = 0x2DDF00u;
label_2ddf00:
    // 0x2ddf00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ddf00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ddf04:
    // 0x2ddf04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ddf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ddf08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ddf08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ddf0c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DDF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DDF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDF0Cu;
        // 0x2ddf10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DDF14u;
    // 0x2ddf14: 0x0  nop
    ctx->pc = 0x2ddf14u;
    // NOP
    // 0x2ddf18: 0x0  nop
    ctx->pc = 0x2ddf18u;
    // NOP
    // 0x2ddf1c: 0x0  nop
    ctx->pc = 0x2ddf1cu;
    // NOP
label_002ddf20:
    // 0x2ddf20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ddf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ddf24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ddf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ddf28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ddf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ddf2c: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x2DDF2Cu;
    {
        const bool branch_taken_0x2ddf2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDF2Cu;
        // 0x2ddf30: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddf2c) {
            ctx->pc = 0x2DDF68u;
            goto label_2ddf68;
        }
    }
    ctx->pc = 0x2DDF34u;
    // 0x2ddf34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ddf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ddf38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ddf38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ddf3c: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x2ddf3cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ddf40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ddf40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ddf44:
    // 0x2ddf44: 0x8e0400a4  lw          $a0, 0xA4($s0)
    ctx->pc = 0x2ddf44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x2ddf48: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DDF48u;
    SET_GPR_U32(ctx, 31, 0x2DDF50u);
    ctx->pc = 0x2DDF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDF48u;
    // 0x2ddf4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DDF48u, 0x2DDF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDF50u;
label_2ddf50:
    // 0x2ddf50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ddf50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ddf54: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x2ddf54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2ddf58: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DDF58u;
    {
        const bool branch_taken_0x2ddf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DDF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDF58u;
        // 0x2ddf5c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddf58) {
            ctx->pc = 0x2DDF44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ddf44;
        }
    }
    ctx->pc = 0x2DDF60u;
    // 0x2ddf60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2DDF60u;
    {
        const bool branch_taken_0x2ddf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDF60u;
        // 0x2ddf64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddf60) {
            ctx->pc = 0x2DDF6Cu;
            goto label_2ddf6c;
        }
    }
    ctx->pc = 0x2DDF68u;
label_2ddf68:
    // 0x2ddf68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ddf68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ddf6c:
    // 0x2ddf6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ddf6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ddf70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ddf70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ddf74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ddf74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ddf78: 0x3e00008  jr          $ra
    ctx->pc = 0x2DDF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DDF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDF78u;
        // 0x2ddf7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DDF80u;
}
