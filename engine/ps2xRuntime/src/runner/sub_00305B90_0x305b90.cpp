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

// Function: sub_00305B90
// Address: 0x305b90 - 0x305ca0
void sub_00305B90_0x305b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00305B90_0x305b90");
#endif

    switch (ctx->pc) {
        case 0x305bbcu: goto label_305bbc;
        case 0x305be0u: goto label_305be0;
        case 0x305becu: goto label_305bec;
        case 0x305c40u: goto label_305c40;
        case 0x305c44u: goto label_305c44;
        case 0x305c64u: goto label_305c64;
        case 0x305c78u: goto label_305c78;
        case 0x305c80u: goto label_305c80;
        default: break;
    }

    ctx->pc = 0x305b90u;

    // 0x305b90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x305b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x305b94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x305b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x305b98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x305b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x305b9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x305b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x305ba0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x305ba0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305ba4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x305ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x305ba8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x305ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x305bac: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x305bacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x305bb0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x305bb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x305bb4: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x305BB4u;
    {
        const bool branch_taken_0x305bb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x305BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305BB4u;
        // 0x305bb8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305bb4) {
            ctx->pc = 0x305C5Cu;
            goto label_305c5c;
        }
    }
    ctx->pc = 0x305BBCu;
label_305bbc:
    // 0x305bbc: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x305bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x305bc0: 0x2621821  addu        $v1, $s3, $v0
    ctx->pc = 0x305bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x305bc4: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x305bc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x305bc8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x305BC8u;
    {
        const bool branch_taken_0x305bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x305bc8) {
            ctx->pc = 0x305C48u;
            goto label_305c48;
        }
    }
    ctx->pc = 0x305BD0u;
    // 0x305bd0: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x305BD0u;
    {
        const bool branch_taken_0x305bd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x305BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305BD0u;
        // 0x305bd4: 0x24520001  addiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305bd0) {
            ctx->pc = 0x305BE0u;
            goto label_305be0;
        }
    }
    ctx->pc = 0x305BD8u;
    // 0x305bd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x305BD8u;
    {
        const bool branch_taken_0x305bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305BD8u;
        // 0x305bdc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305bd8) {
            ctx->pc = 0x305BE4u;
            goto label_305be4;
        }
    }
    ctx->pc = 0x305BE0u;
label_305be0:
    // 0x305be0: 0x8470fff8  lh          $s0, -0x8($v1)
    ctx->pc = 0x305be0u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294967288)));
label_305be4:
    // 0x305be4: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x305BE4u;
    SET_GPR_U32(ctx, 31, 0x305BECu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x305BE4u, 0x305BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305BECu;
label_305bec:
    // 0x305bec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x305becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x305bf0: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x305bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x305bf4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x305BF4u;
    {
        const bool branch_taken_0x305bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x305bf4) {
            ctx->pc = 0x305C64u;
            goto label_305c64;
        }
    }
    ctx->pc = 0x305BFCu;
    // 0x305bfc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x305bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x305c00: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x305C00u;
    {
        const bool branch_taken_0x305c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x305c00) {
            ctx->pc = 0x305C64u;
            goto label_305c64;
        }
    }
    ctx->pc = 0x305C08u;
    // 0x305c08: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x305c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x305c0c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x305C0Cu;
    {
        const bool branch_taken_0x305c0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x305c0c) {
            ctx->pc = 0x305C64u;
            goto label_305c64;
        }
    }
    ctx->pc = 0x305C14u;
    // 0x305c14: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x305c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x305c18: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x305C18u;
    {
        const bool branch_taken_0x305c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x305c18) {
            ctx->pc = 0x305C64u;
            goto label_305c64;
        }
    }
    ctx->pc = 0x305C20u;
    // 0x305c20: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x305c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x305c24: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x305C24u;
    {
        const bool branch_taken_0x305c24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x305c24) {
            ctx->pc = 0x305C40u;
            goto label_305c40;
        }
    }
    ctx->pc = 0x305C2Cu;
    // 0x305c2c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x305c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x305c30: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x305C30u;
    {
        const bool branch_taken_0x305c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x305c30) {
            ctx->pc = 0x305C40u;
            goto label_305c40;
        }
    }
    ctx->pc = 0x305C38u;
    // 0x305c38: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x305C38u;
    {
        const bool branch_taken_0x305c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C38u;
        // 0x305c3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305c38) {
            ctx->pc = 0x305C68u;
            goto label_305c68;
        }
    }
    ctx->pc = 0x305C40u;
label_305c40:
    // 0x305c40: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x305c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_305c44:
    // 0x305c44: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x305c44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_305c48:
    // 0x305c48: 0x86620000  lh          $v0, 0x0($s3)
    ctx->pc = 0x305c48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x305c4c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x305c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x305c50: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x305c50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x305c54: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x305C54u;
    {
        const bool branch_taken_0x305c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305c54) {
            ctx->pc = 0x305BBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305bbc;
        }
    }
    ctx->pc = 0x305C5Cu;
label_305c5c:
    // 0x305c5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x305C5Cu;
    {
        const bool branch_taken_0x305c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C5Cu;
        // 0x305c60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305c5c) {
            ctx->pc = 0x305C80u;
            goto label_305c80;
        }
    }
    ctx->pc = 0x305C64u;
label_305c64:
    // 0x305c64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x305c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_305c68:
    // 0x305c68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x305c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305c6c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x305c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305c70: 0xc0c1300  jal         func_304C00
    ctx->pc = 0x305C70u;
    SET_GPR_U32(ctx, 31, 0x305C78u);
    ctx->pc = 0x305C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305C70u;
    // 0x305c74: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304C00u, 0x305C70u, 0x305C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305C78u;
label_305c78:
    // 0x305c78: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x305C78u;
    {
        const bool branch_taken_0x305c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C78u;
        // 0x305c7c: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305c78) {
            ctx->pc = 0x305C44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305c44;
        }
    }
    ctx->pc = 0x305C80u;
label_305c80:
    // 0x305c80: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x305c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x305c84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x305c84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x305c88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x305c88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x305c8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x305c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x305c90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x305c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x305c94: 0x3e00008  jr          $ra
    ctx->pc = 0x305C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x305C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C94u;
        // 0x305c98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x305C9Cu;
    // 0x305c9c: 0x0  nop
    ctx->pc = 0x305c9cu;
    // NOP
    ctx->pc = 0x305ca0u;
}
