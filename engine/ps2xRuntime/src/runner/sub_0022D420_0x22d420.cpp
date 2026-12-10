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

// Function: sub_0022D420
// Address: 0x22d420 - 0x22d4d0
void sub_0022D420_0x22d420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D420_0x22d420");
#endif

    switch (ctx->pc) {
        case 0x22d440u: goto label_22d440;
        case 0x22d448u: goto label_22d448;
        case 0x22d470u: goto label_22d470;
        case 0x22d4a0u: goto label_22d4a0;
        case 0x22d4a8u: goto label_22d4a8;
        default: break;
    }

    ctx->pc = 0x22d420u;

    // 0x22d420: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22d420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22d424: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22d424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22d428: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22d428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22d42c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d430: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22d430u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d434: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22d434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22d438: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22D438u;
    SET_GPR_U32(ctx, 31, 0x22D440u);
    ctx->pc = 0x22D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D438u;
    // 0x22d43c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22D438u, 0x22D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D440u;
label_22d440:
    // 0x22d440: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D440u;
    SET_GPR_U32(ctx, 31, 0x22D448u);
    ctx->pc = 0x22D444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D440u;
    // 0x22d444: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D440u, 0x22D448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D448u;
label_22d448:
    // 0x22d448: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d44c: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x22D44Cu;
    {
        const bool branch_taken_0x22d44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d44c) {
            ctx->pc = 0x22D4A0u;
            goto label_22d4a0;
        }
    }
    ctx->pc = 0x22D454u;
    // 0x22d454: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x22D454u;
    {
        const bool branch_taken_0x22d454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d454) {
            ctx->pc = 0x22D458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D454u;
            // 0x22d458: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D4ACu;
            goto label_22d4ac;
        }
    }
    ctx->pc = 0x22D45Cu;
    // 0x22d45c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22d45cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22d460: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x22d460u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22d464: 0x50200011  beql        $at, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x22D464u;
    {
        const bool branch_taken_0x22d464 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d464) {
            ctx->pc = 0x22D468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D464u;
            // 0x22d468: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D4ACu;
            goto label_22d4ac;
        }
    }
    ctx->pc = 0x22D46Cu;
    // 0x22d46c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22d46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22d470:
    // 0x22d470: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x22d470u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22d474: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x22D474u;
    {
        const bool branch_taken_0x22d474 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d474) {
            ctx->pc = 0x22D4A8u;
            goto label_22d4a8;
        }
    }
    ctx->pc = 0x22D47Cu;
    // 0x22d47c: 0x28810014  slti        $at, $a0, 0x14
    ctx->pc = 0x22d47cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22d480: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x22D480u;
    {
        const bool branch_taken_0x22d480 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d480) {
            ctx->pc = 0x22D4A8u;
            goto label_22d4a8;
        }
    }
    ctx->pc = 0x22D488u;
    // 0x22d488: 0x92024ab8  lbu         $v0, 0x4AB8($s0)
    ctx->pc = 0x22d488u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19128)));
    // 0x22d48c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x22d48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22d490: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x22d490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x22d494: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x22d494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x22d498: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x22D498u;
    {
        const bool branch_taken_0x22d498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D498u;
        // 0x22d49c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d498) {
            ctx->pc = 0x22D470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d470;
        }
    }
    ctx->pc = 0x22D4A0u;
label_22d4a0:
    // 0x22d4a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22D4A0u;
    {
        const bool branch_taken_0x22d4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D4A0u;
        // 0x22d4a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d4a0) {
            ctx->pc = 0x22D4ACu;
            goto label_22d4ac;
        }
    }
    ctx->pc = 0x22D4A8u;
label_22d4a8:
    // 0x22d4a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22d4a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22d4ac:
    // 0x22d4ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22d4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22d4b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22d4b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d4b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d4b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x22D4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D4BCu;
        // 0x22d4c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D4C4u;
    // 0x22d4c4: 0x0  nop
    ctx->pc = 0x22d4c4u;
    // NOP
    // 0x22d4c8: 0x0  nop
    ctx->pc = 0x22d4c8u;
    // NOP
    // 0x22d4cc: 0x0  nop
    ctx->pc = 0x22d4ccu;
    // NOP
    ctx->pc = 0x22d4d0u;
}
