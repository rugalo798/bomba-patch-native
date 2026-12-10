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

// Function: sub_00129F10
// Address: 0x129f10 - 0x129ff0
void sub_00129F10_0x129f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129F10_0x129f10");
#endif

    switch (ctx->pc) {
        case 0x129f50u: goto label_129f50;
        case 0x129f94u: goto label_129f94;
        case 0x129fb8u: goto label_129fb8;
        case 0x129fc0u: goto label_129fc0;
        case 0x129fc8u: goto label_129fc8;
        case 0x129fd0u: goto label_129fd0;
        default: break;
    }

    ctx->pc = 0x129f10u;

    // 0x129f10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x129f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x129f14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x129f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x129f18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x129f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x129f1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x129f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x129f20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x129f20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129f24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x129f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x129f28: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x129f28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129f2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x129f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x129f30: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x129f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129f34: 0x6600020  bltz        $s3, . + 4 + (0x20 << 2)
    ctx->pc = 0x129F34u;
    {
        const bool branch_taken_0x129f34 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x129F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129F34u;
        // 0x129f38: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129f34) {
            ctx->pc = 0x129FB8u;
            goto label_129fb8;
        }
    }
    ctx->pc = 0x129F3Cu;
    // 0x129f3c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x129f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x129f40: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x129f40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x129f44: 0x1490001e  bne         $a0, $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x129F44u;
    {
        const bool branch_taken_0x129f44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x129f44) {
            ctx->pc = 0x129FC0u;
            goto label_129fc0;
        }
    }
    ctx->pc = 0x129F4Cu;
    // 0x129f4c: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x129f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
label_129f50:
    // 0x129f50: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x129f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x129f54: 0x732023  subu        $a0, $v1, $s3
    ctx->pc = 0x129f54u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x129f58: 0x8c43b1c0  lw          $v1, -0x4E40($v0)
    ctx->pc = 0x129f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947264)));
    // 0x129f5c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x129f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x129f60: 0x649821  addu        $s3, $v1, $a0
    ctx->pc = 0x129f60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x129f64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x129f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x129f68: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x129f68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x129f6c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x129F6Cu;
    {
        const bool branch_taken_0x129f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x129f6c) {
            ctx->pc = 0x129F9Cu;
            goto label_129f9c;
        }
    }
    ctx->pc = 0x129F74u;
    // 0x129f74: 0x2e210009  sltiu       $at, $s1, 0x9
    ctx->pc = 0x129f74u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x129f78: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x129F78u;
    {
        const bool branch_taken_0x129f78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x129f78) {
            ctx->pc = 0x129F84u;
            goto label_129f84;
        }
    }
    ctx->pc = 0x129F80u;
    // 0x129f80: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x129f80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_129f84:
    // 0x129f84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x129f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129f88: 0x2664000c  addiu       $a0, $s3, 0xC
    ctx->pc = 0x129f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x129f8c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x129F8Cu;
    SET_GPR_U32(ctx, 31, 0x129F94u);
    ctx->pc = 0x129F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129F8Cu;
    // 0x129f90: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x129F8Cu, 0x129F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129F94u;
label_129f94:
    // 0x129f94: 0xae710008  sw          $s1, 0x8($s3)
    ctx->pc = 0x129f94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
    // 0x129f98: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x129f98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_129f9c:
    // 0x129f9c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x129f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x129fa0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x129fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x129fa4: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x129fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x129fa8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x129FA8u;
    {
        const bool branch_taken_0x129fa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x129fa8) {
            ctx->pc = 0x129FB8u;
            goto label_129fb8;
        }
    }
    ctx->pc = 0x129FB0u;
    // 0x129fb0: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x129FB0u;
    SET_GPR_U32(ctx, 31, 0x129FB8u);
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x129FB0u, 0x129FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129FB8u;
label_129fb8:
    // 0x129fb8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x129FB8u;
    {
        const bool branch_taken_0x129fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129FB8u;
        // 0x129fbc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129fb8) {
            ctx->pc = 0x129FD0u;
            goto label_129fd0;
        }
    }
    ctx->pc = 0x129FC0u;
label_129fc0:
    // 0x129fc0: 0xc049884  jal         func_126210
    ctx->pc = 0x129FC0u;
    SET_GPR_U32(ctx, 31, 0x129FC8u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x129FC0u, 0x129FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129FC8u;
label_129fc8:
    // 0x129fc8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x129FC8u;
    {
        const bool branch_taken_0x129fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129FC8u;
        // 0x129fcc: 0x131900  sll         $v1, $s3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129fc8) {
            ctx->pc = 0x129F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129f50;
        }
    }
    ctx->pc = 0x129FD0u;
label_129fd0:
    // 0x129fd0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x129fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x129fd4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x129fd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x129fd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x129fd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129fdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x129fdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129fe0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x129fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x129fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x129FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129FE4u;
        // 0x129fe8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129FECu;
    // 0x129fec: 0x0  nop
    ctx->pc = 0x129fecu;
    // NOP
    ctx->pc = 0x129ff0u;
}
