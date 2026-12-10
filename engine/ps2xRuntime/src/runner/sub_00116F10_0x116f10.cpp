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

// Function: sub_00116F10
// Address: 0x116f10 - 0x117040
void sub_00116F10_0x116f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116F10_0x116f10");
#endif

    switch (ctx->pc) {
        case 0x116f50u: goto label_116f50;
        case 0x116f6cu: goto label_116f6c;
        case 0x116f90u: goto label_116f90;
        case 0x116fa0u: goto label_116fa0;
        case 0x116fccu: goto label_116fcc;
        case 0x116fe4u: goto label_116fe4;
        default: break;
    }

    ctx->pc = 0x116f10u;

    // 0x116f10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x116f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x116f14: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x116f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x116f18: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x116f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x116f1c: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x116f1cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x116f20: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x116f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x116f24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116f28: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x116f28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f2c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x116f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x116f30: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x116f30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x116f34: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x116f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x116f38: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x116f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x116f3c: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x116f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x116f40: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x116f40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x116f44: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x116F44u;
    {
        const bool branch_taken_0x116f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F44u;
        // 0x116f48: 0x26b45a80  addiu       $s4, $s5, 0x5A80 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 23168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f44) {
            ctx->pc = 0x116F80u;
            goto label_116f80;
        }
    }
    ctx->pc = 0x116F4Cu;
    // 0x116f4c: 0x3c11003d  lui         $s1, 0x3D
    ctx->pc = 0x116f4cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)61 << 16));
label_116f50:
    // 0x116f50: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x116f50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x116f54: 0x26254a84  addiu       $a1, $s1, 0x4A84
    ctx->pc = 0x116f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 19076));
    // 0x116f58: 0x8e660014  lw          $a2, 0x14($s3)
    ctx->pc = 0x116f58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x116f5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x116f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f60: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x116f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x116f64: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x116F64u;
    SET_GPR_U32(ctx, 31, 0x116F6Cu);
    ctx->pc = 0x116F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116F64u;
    // 0x116f68: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x116F64u, 0x116F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116F6Cu;
label_116f6c:
    // 0x116f6c: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x116f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x116f70: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x116f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x116f74: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x116f74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x116f78: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x116F78u;
    {
        const bool branch_taken_0x116f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x116F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F78u;
        // 0x116f7c: 0x283a021  addu        $s4, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f78) {
            ctx->pc = 0x116F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116f50;
        }
    }
    ctx->pc = 0x116F80u;
label_116f80:
    // 0x116f80: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x116f80u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x116f84: 0x1a400023  blez        $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x116F84u;
    {
        const bool branch_taken_0x116f84 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x116F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F84u;
        // 0x116f88: 0x26b45a80  addiu       $s4, $s5, 0x5A80 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 23168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f84) {
            ctx->pc = 0x117014u;
            goto label_117014;
        }
    }
    ctx->pc = 0x116F8Cu;
    // 0x116f8c: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x116f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_116f90:
    // 0x116f90: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x116f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f94: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x116f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f98: 0xc045ba2  jal         func_116E88
    ctx->pc = 0x116F98u;
    SET_GPR_U32(ctx, 31, 0x116FA0u);
    ctx->pc = 0x116F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116F98u;
    // 0x116f9c: 0x2843021  addu        $a2, $s4, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E88u, 0x116F98u, 0x116FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116FA0u;
label_116fa0:
    // 0x116fa0: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x116FA0u;
    {
        const bool branch_taken_0x116fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x116FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FA0u;
        // 0x116fa4: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116fa0) {
            ctx->pc = 0x11701Cu;
            goto label_11701c;
        }
    }
    ctx->pc = 0x116FA8u;
    // 0x116fa8: 0x8e700008  lw          $s0, 0x8($s3)
    ctx->pc = 0x116fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x116fac: 0x3c11003d  lui         $s1, 0x3D
    ctx->pc = 0x116facu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)61 << 16));
    // 0x116fb0: 0x8e246a80  lw          $a0, 0x6A80($s1)
    ctx->pc = 0x116fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3D6A80u));
    // 0x116fb4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x116fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116fb8: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x116fb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x116fbc: 0x242800b  movn        $s0, $s2, $v0
    ctx->pc = 0x116fbcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x116fc0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x116fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116fc4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x116FC4u;
    SET_GPR_U32(ctx, 31, 0x116FCCu);
    ctx->pc = 0x116FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116FC4u;
    // 0x116fc8: 0x2509023  subu        $s2, $s2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x116FC4u, 0x116FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116FCCu;
label_116fcc:
    // 0x116fcc: 0x8e236a80  lw          $v1, 0x6A80($s1)
    ctx->pc = 0x116fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 27264)));
    // 0x116fd0: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x116fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x116fd4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x116fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116fd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x116fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116fdc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x116FDCu;
    SET_GPR_U32(ctx, 31, 0x116FE4u);
    ctx->pc = 0x116FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116FDCu;
    // 0x116fe0: 0x642025  or          $a0, $v1, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x116FDCu, 0x116FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116FE4u;
label_116fe4:
    // 0x116fe4: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x116fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x116fe8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x116fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116fec: 0x8e246a80  lw          $a0, 0x6A80($s1)
    ctx->pc = 0x116fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 27264)));
    // 0x116ff0: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x116ff0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x116ff4: 0x24a2001f  addiu       $v0, $a1, 0x1F
    ctx->pc = 0x116ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
    // 0x116ff8: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x116ff8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x116ffc: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x116ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x117000: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x117000u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x117004: 0xae246a80  sw          $a0, 0x6A80($s1)
    ctx->pc = 0x117004u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 27264), GPR_U32(ctx, 4));
    // 0x117008: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x117008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11700c: 0x1e40ffe0  bgtz        $s2, . + 4 + (-0x20 << 2)
    ctx->pc = 0x11700Cu;
    {
        const bool branch_taken_0x11700c = (GPR_S64(ctx, 18) > 0);
        ctx->pc = 0x117010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11700Cu;
        // 0x117010: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11700c) {
            ctx->pc = 0x116F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116f90;
        }
    }
    ctx->pc = 0x117014u;
label_117014:
    // 0x117014: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x117014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117018: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x117018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_11701c:
    // 0x11701c: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x11701cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x117020: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x117020u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x117024: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x117024u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117028: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x117028u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11702c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x11702cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117030: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117030u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117034: 0x3e00008  jr          $ra
    ctx->pc = 0x117034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117034u;
        // 0x117038: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11703Cu;
    // 0x11703c: 0x0  nop
    ctx->pc = 0x11703cu;
    // NOP
    ctx->pc = 0x117040u;
}
