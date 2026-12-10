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

// Function: sub_0015F730
// Address: 0x15f730 - 0x15f7d0
void sub_0015F730_0x15f730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F730_0x15f730");
#endif

    switch (ctx->pc) {
        case 0x15f744u: goto label_15f744;
        case 0x15f788u: goto label_15f788;
        case 0x15f7a4u: goto label_15f7a4;
        case 0x15f7b0u: goto label_15f7b0;
        case 0x15f7b8u: goto label_15f7b8;
        default: break;
    }

    ctx->pc = 0x15f730u;

    // 0x15f730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f734: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f738: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15f738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15f73c: 0xc0599ba  jal         func_1666E8
    ctx->pc = 0x15F73Cu;
    SET_GPR_U32(ctx, 31, 0x15F744u);
    ctx->pc = 0x15F740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F73Cu;
    // 0x15f740: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666E8u, 0x15F73Cu, 0x15F744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F744u;
label_15f744:
    // 0x15f744: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15f744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f748: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15f748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f74c: 0x24a607ff  addiu       $a2, $a1, 0x7FF
    ctx->pc = 0x15f74cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 2047));
    // 0x15f750: 0x28a40000  slti        $a0, $a1, 0x0
    ctx->pc = 0x15f750u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x15f754: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x15f754u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f758: 0xc4180b  movn        $v1, $a2, $a0
    ctx->pc = 0x15f758u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x15f75c: 0x31ac3  sra         $v1, $v1, 11
    ctx->pc = 0x15f75cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 11));
    // 0x15f760: 0x322c0  sll         $a0, $v1, 11
    ctx->pc = 0x15f760u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x15f764: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x15f764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15f768: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x15f768u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15f76c: 0x18a00002  blez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x15F76Cu;
    {
        const bool branch_taken_0x15f76c = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x15F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F76Cu;
        // 0x15f770: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f76c) {
            ctx->pc = 0x15F778u;
            goto label_15f778;
        }
    }
    ctx->pc = 0x15F774u;
    // 0x15f774: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x15f774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
label_15f778:
    // 0x15f778: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f778u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f77c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15f77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f780: 0x3e00008  jr          $ra
    ctx->pc = 0x15F780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F780u;
        // 0x15f784: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F788u;
label_15f788:
    // 0x15f788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f78c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f790: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15f790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f794: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15f798: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15f798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15f79c: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F79Cu;
    SET_GPR_U32(ctx, 31, 0x15F7A4u);
    ctx->pc = 0x15F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F79Cu;
    // 0x15f7a0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F79Cu, 0x15F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F7A4u;
label_15f7a4:
    // 0x15f7a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f7a8: 0xc057df4  jal         func_15F7D0
    ctx->pc = 0x15F7A8u;
    SET_GPR_U32(ctx, 31, 0x15F7B0u);
    ctx->pc = 0x15F7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F7A8u;
    // 0x15f7ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F7D0u, 0x15F7A8u, 0x15F7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F7B0u;
label_15f7b0:
    // 0x15f7b0: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15F7B0u;
    SET_GPR_U32(ctx, 31, 0x15F7B8u);
    ctx->pc = 0x15F7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F7B0u;
    // 0x15f7b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15F7B0u, 0x15F7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F7B8u;
label_15f7b8:
    // 0x15f7b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f7b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f7bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15f7bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f7c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15f7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f7c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f7c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x15F7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F7C8u;
        // 0x15f7cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F7D0u;
}
