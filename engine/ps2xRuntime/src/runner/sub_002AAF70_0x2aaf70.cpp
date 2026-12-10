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

// Function: sub_002AAF70
// Address: 0x2aaf70 - 0x2ab040
void sub_002AAF70_0x2aaf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AAF70_0x2aaf70");
#endif

    switch (ctx->pc) {
        case 0x2aaf9cu: goto label_2aaf9c;
        case 0x2aafa4u: goto label_2aafa4;
        case 0x2aafa8u: goto label_2aafa8;
        case 0x2aafb4u: goto label_2aafb4;
        case 0x2aafc8u: goto label_2aafc8;
        case 0x2aaff0u: goto label_2aaff0;
        case 0x2aaff8u: goto label_2aaff8;
        case 0x2ab018u: goto label_2ab018;
        case 0x2ab020u: goto label_2ab020;
        default: break;
    }

    ctx->pc = 0x2aaf70u;

    // 0x2aaf70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2aaf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2aaf74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2aaf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2aaf78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2aaf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2aaf7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aaf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aaf80: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2AAF80u;
    {
        const bool branch_taken_0x2aaf80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AAF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAF80u;
        // 0x2aaf84: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aaf80) {
            ctx->pc = 0x2AAFE8u;
            goto label_2aafe8;
        }
    }
    ctx->pc = 0x2AAF88u;
    // 0x2aaf88: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2aaf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2aaf8c: 0x14830016  bne         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2AAF8Cu;
    {
        const bool branch_taken_0x2aaf8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2aaf8c) {
            ctx->pc = 0x2AAFE8u;
            goto label_2aafe8;
        }
    }
    ctx->pc = 0x2AAF94u;
    // 0x2aaf94: 0xc2f88d4  jal         func_BE2350
    ctx->pc = 0x2AAF94u;
    SET_GPR_U32(ctx, 31, 0x2AAF9Cu);
    ctx->pc = 0xBE2350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2350u, 0x2AAF94u, 0x2AAF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAF9Cu;
label_2aaf9c:
    // 0x2aaf9c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2aaf9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aafa0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2aafa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2aafa4:
    // 0x2aafa4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2aafa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2aafa8:
    // 0x2aafa8: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x2aafa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2aafac: 0xc2f8680  jal         func_BE1A00
    ctx->pc = 0x2AAFACu;
    SET_GPR_U32(ctx, 31, 0x2AAFB4u);
    ctx->pc = 0x2AAFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAFACu;
    // 0x2aafb0: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A00u, 0x2AAFACu, 0x2AAFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAFB4u;
label_2aafb4:
    // 0x2aafb4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2aafb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aafb8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2aafb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2aafbc: 0x5483000c  bnel        $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2AAFBCu;
    {
        const bool branch_taken_0x2aafbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2aafbc) {
            ctx->pc = 0x2AAFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AAFBCu;
            // 0x2aafc0: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AAFF0u;
            goto label_2aaff0;
        }
    }
    ctx->pc = 0x2AAFC4u;
    // 0x2aafc4: 0x0  nop
    ctx->pc = 0x2aafc4u;
    // NOP
label_2aafc8:
    // 0x2aafc8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2aafc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2aafcc: 0x2a230020  slti        $v1, $s1, 0x20
    ctx->pc = 0x2aafccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2aafd0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AAFD0u;
    {
        const bool branch_taken_0x2aafd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aafd0) {
            ctx->pc = 0x2AAFA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aafa8;
        }
    }
    ctx->pc = 0x2AAFD8u;
    // 0x2aafd8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2aafd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2aafdc: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x2aafdcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2aafe0: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2AAFE0u;
    {
        const bool branch_taken_0x2aafe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aafe0) {
            ctx->pc = 0x2AAFA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aafa4;
        }
    }
    ctx->pc = 0x2AAFE8u;
label_2aafe8:
    // 0x2aafe8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2AAFE8u;
    {
        const bool branch_taken_0x2aafe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aafe8) {
            ctx->pc = 0x2AB020u;
            goto label_2ab020;
        }
    }
    ctx->pc = 0x2AAFF0u;
label_2aaff0:
    // 0x2aaff0: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2AAFF0u;
    SET_GPR_U32(ctx, 31, 0x2AAFF8u);
    ctx->pc = 0x2AAFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAFF0u;
    // 0x2aaff4: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2AAFF0u, 0x2AAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAFF8u;
label_2aaff8:
    // 0x2aaff8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2aaff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aaffc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2aaffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab000: 0x1083fff1  beq         $a0, $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2AB000u;
    {
        const bool branch_taken_0x2ab000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ab000) {
            ctx->pc = 0x2AAFC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aafc8;
        }
    }
    ctx->pc = 0x2AB008u;
    // 0x2ab008: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x2ab008u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2ab00c: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x2ab00cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2ab010: 0xc2f6fc0  jal         func_BDBF00
    ctx->pc = 0x2AB010u;
    SET_GPR_U32(ctx, 31, 0x2AB018u);
    ctx->pc = 0x2AB014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB010u;
    // 0x2ab014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBF00u, 0x2AB010u, 0x2AB018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB018u;
label_2ab018:
    // 0x2ab018: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2AB018u;
    {
        const bool branch_taken_0x2ab018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ab018) {
            ctx->pc = 0x2AAFC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aafc8;
        }
    }
    ctx->pc = 0x2AB020u;
label_2ab020:
    // 0x2ab020: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ab020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ab024: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ab024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ab028: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ab028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ab02c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ab02cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ab030: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB030u;
        // 0x2ab034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB038u;
    // 0x2ab038: 0x0  nop
    ctx->pc = 0x2ab038u;
    // NOP
    // 0x2ab03c: 0x0  nop
    ctx->pc = 0x2ab03cu;
    // NOP
    ctx->pc = 0x2ab040u;
}
