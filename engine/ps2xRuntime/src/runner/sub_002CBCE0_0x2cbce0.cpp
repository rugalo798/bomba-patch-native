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

// Function: sub_002CBCE0
// Address: 0x2cbce0 - 0x2cbd80
void sub_002CBCE0_0x2cbce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CBCE0_0x2cbce0");
#endif

    switch (ctx->pc) {
        case 0x2cbd30u: goto label_2cbd30;
        case 0x2cbd38u: goto label_2cbd38;
        case 0x2cbd44u: goto label_2cbd44;
        case 0x2cbd58u: goto label_2cbd58;
        case 0x2cbd60u: goto label_2cbd60;
        default: break;
    }

    ctx->pc = 0x2cbce0u;

    // 0x2cbce0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cbce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cbce4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cbce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cbce8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2cbce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2cbcec: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2cbcecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2cbcf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cbcf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbcf4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2cbcf4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2cbcf8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2cbcf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cbcfc: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x2cbcfcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x2cbd00: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2CBD00u;
    {
        const bool branch_taken_0x2cbd00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBD00u;
        // 0x2cbd04: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbd00) {
            ctx->pc = 0x2CBD60u;
            goto label_2cbd60;
        }
    }
    ctx->pc = 0x2CBD08u;
    // 0x2cbd08: 0xe6150004  swc1        $f21, 0x4($s0)
    ctx->pc = 0x2cbd08u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x2cbd0c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2cbd0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x2cbd10: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2cbd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cbd14: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2cbd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2cbd18: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CBD18u;
    {
        const bool branch_taken_0x2cbd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbd18) {
            ctx->pc = 0x2CBD38u;
            goto label_2cbd38;
        }
    }
    ctx->pc = 0x2CBD20u;
    // 0x2cbd20: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2cbd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2cbd24: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x2cbd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2cbd28: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CBD28u;
    SET_GPR_U32(ctx, 31, 0x2CBD30u);
    ctx->pc = 0x2CBD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBD28u;
    // 0x2cbd2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CBD28u, 0x2CBD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBD30u;
label_2cbd30:
    // 0x2cbd30: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2CBD30u;
    {
        const bool branch_taken_0x2cbd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBD30u;
        // 0x2cbd34: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbd30) {
            ctx->pc = 0x2CBD64u;
            goto label_2cbd64;
        }
    }
    ctx->pc = 0x2CBD38u;
label_2cbd38:
    // 0x2cbd38: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2cbd38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2cbd3c: 0xc078fac  jal         func_1E3EB0
    ctx->pc = 0x2CBD3Cu;
    SET_GPR_U32(ctx, 31, 0x2CBD44u);
    ctx->pc = 0x2CBD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBD3Cu;
    // 0x2cbd40: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EB0u, 0x2CBD3Cu, 0x2CBD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBD44u;
label_2cbd44:
    // 0x2cbd44: 0xe7b50030  swc1        $f21, 0x30($sp)
    ctx->pc = 0x2cbd44u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x2cbd48: 0xe7b40034  swc1        $f20, 0x34($sp)
    ctx->pc = 0x2cbd48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x2cbd4c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2cbd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2cbd50: 0xc079014  jal         func_1E4050
    ctx->pc = 0x2CBD50u;
    SET_GPR_U32(ctx, 31, 0x2CBD58u);
    ctx->pc = 0x2CBD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBD50u;
    // 0x2cbd54: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4050u, 0x2CBD50u, 0x2CBD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBD58u;
label_2cbd58:
    // 0x2cbd58: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2CBD58u;
    {
        const bool branch_taken_0x2cbd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbd58) {
            ctx->pc = 0x2CBD30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cbd30;
        }
    }
    ctx->pc = 0x2CBD60u;
label_2cbd60:
    // 0x2cbd60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cbd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2cbd64:
    // 0x2cbd64: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2cbd64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2cbd68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2cbd68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cbd6c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2cbd6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2cbd70: 0x3e00008  jr          $ra
    ctx->pc = 0x2CBD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CBD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBD70u;
        // 0x2cbd74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CBD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CBD78u;
    // 0x2cbd78: 0x0  nop
    ctx->pc = 0x2cbd78u;
    // NOP
    // 0x2cbd7c: 0x0  nop
    ctx->pc = 0x2cbd7cu;
    // NOP
    ctx->pc = 0x2cbd80u;
}
