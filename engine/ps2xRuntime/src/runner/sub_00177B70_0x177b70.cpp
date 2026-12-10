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

// Function: sub_00177B70
// Address: 0x177b70 - 0x177c20
void sub_00177B70_0x177b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177B70_0x177b70");
#endif

    switch (ctx->pc) {
        case 0x177bacu: goto label_177bac;
        case 0x177bb4u: goto label_177bb4;
        case 0x177bb8u: goto label_177bb8;
        case 0x177bd4u: goto label_177bd4;
        case 0x177bdcu: goto label_177bdc;
        case 0x177bf8u: goto label_177bf8;
        default: break;
    }

    ctx->pc = 0x177b70u;

    // 0x177b70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x177b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x177b74: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x177b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x177b78: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x177b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x177b7c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x177b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x177b80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x177b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x177b84: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x177b84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177b88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x177b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x177b8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x177b8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177b90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x177b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x177b94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x177b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177b98: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x177b98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x177b9c: 0x80830003  lb          $v1, 0x3($a0)
    ctx->pc = 0x177b9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x177ba0: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x177ba0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x177ba4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x177BA4u;
    {
        const bool branch_taken_0x177ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x177BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177BA4u;
        // 0x177ba8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x177ba4) {
            ctx->pc = 0x177BB4u;
            goto label_177bb4;
        }
    }
    ctx->pc = 0x177BACu;
label_177bac:
    // 0x177bac: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x177BACu;
    {
        const bool branch_taken_0x177bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177BACu;
        // 0x177bb0: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177bac) {
            ctx->pc = 0x177BF8u;
            goto label_177bf8;
        }
    }
    ctx->pc = 0x177BB4u;
label_177bb4:
    // 0x177bb4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x177bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_177bb8:
    // 0x177bb8: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x177bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x177bbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x177bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177bc0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x177bc0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x177bc4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x177bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x177bc8: 0x8c540004  lw          $s4, 0x4($v0)
    ctx->pc = 0x177bc8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x177bcc: 0xc04b3c0  jal         func_12CF00
    ctx->pc = 0x177BCCu;
    SET_GPR_U32(ctx, 31, 0x177BD4u);
    ctx->pc = 0x177BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177BCCu;
    // 0x177bd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CF00u, 0x177BCCu, 0x177BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177BD4u;
label_177bd4:
    // 0x177bd4: 0xc04b670  jal         func_12D9C0
    ctx->pc = 0x177BD4u;
    SET_GPR_U32(ctx, 31, 0x177BDCu);
    ctx->pc = 0x177BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177BD4u;
    // 0x177bd8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D9C0u, 0x177BD4u, 0x177BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177BDCu;
label_177bdc:
    // 0x177bdc: 0x82630003  lb          $v1, 0x3($s3)
    ctx->pc = 0x177bdcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x177be0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x177be0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x177be4: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x177be4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x177be8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x177BE8u;
    {
        const bool branch_taken_0x177be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x177BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177BE8u;
        // 0x177bec: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177be8) {
            ctx->pc = 0x177BB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177bb8;
        }
    }
    ctx->pc = 0x177BF0u;
    // 0x177bf0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x177BF0u;
    {
        const bool branch_taken_0x177bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x177bf0) {
            ctx->pc = 0x177BACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177bac;
        }
    }
    ctx->pc = 0x177BF8u;
label_177bf8:
    // 0x177bf8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x177bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x177bfc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x177bfcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x177c00: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x177c00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x177c04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x177c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x177c08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x177c08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177c0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x177c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177c10: 0x3e00008  jr          $ra
    ctx->pc = 0x177C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177C10u;
        // 0x177c14: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177C18u;
    // 0x177c18: 0x0  nop
    ctx->pc = 0x177c18u;
    // NOP
    // 0x177c1c: 0x0  nop
    ctx->pc = 0x177c1cu;
    // NOP
    ctx->pc = 0x177c20u;
}
