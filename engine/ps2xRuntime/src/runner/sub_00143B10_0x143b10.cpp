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

// Function: sub_00143B10
// Address: 0x143b10 - 0x143c80
void sub_00143B10_0x143b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143B10_0x143b10");
#endif

    switch (ctx->pc) {
        case 0x143ba0u: goto label_143ba0;
        case 0x143ba8u: goto label_143ba8;
        case 0x143bbcu: goto label_143bbc;
        case 0x143bd4u: goto label_143bd4;
        case 0x143bdcu: goto label_143bdc;
        case 0x143c1cu: goto label_143c1c;
        case 0x143c24u: goto label_143c24;
        case 0x143c38u: goto label_143c38;
        case 0x143c50u: goto label_143c50;
        case 0x143c5cu: goto label_143c5c;
        default: break;
    }

    ctx->pc = 0x143b10u;

    // 0x143b10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x143b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x143b14: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x143b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x143b18: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x143b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x143b1c: 0x2463a810  addiu       $v1, $v1, -0x57F0
    ctx->pc = 0x143b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944784));
    // 0x143b20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x143b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x143b24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x143b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x143b28: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x143b28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143b2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x143b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x143b30: 0x132100  sll         $a0, $s3, 4
    ctx->pc = 0x143b30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x143b34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x143b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x143b38: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x143b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x143b3c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x143b3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x143b40: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x143b40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x143b44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x143b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x143b48: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x143b48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143b4c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x143B4Cu;
    {
        const bool branch_taken_0x143b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x143B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143B4Cu;
        // 0x143b50: 0x24700018  addiu       $s0, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143b4c) {
            ctx->pc = 0x143BDCu;
            goto label_143bdc;
        }
    }
    ctx->pc = 0x143B54u;
    // 0x143b54: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x143b54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x143b58: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x143B58u;
    {
        const bool branch_taken_0x143b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143b58) {
            ctx->pc = 0x143BDCu;
            goto label_143bdc;
        }
    }
    ctx->pc = 0x143B60u;
    // 0x143b60: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x143b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x143b64: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x143b64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x143b68: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x143B68u;
    {
        const bool branch_taken_0x143b68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x143b68) {
            ctx->pc = 0x143BA8u;
            goto label_143ba8;
        }
    }
    ctx->pc = 0x143B70u;
    // 0x143b70: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x143b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x143b74: 0x2442a8ac  addiu       $v0, $v0, -0x5754
    ctx->pc = 0x143b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944940));
    // 0x143b78: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x143b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x143b7c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x143b7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x143b80: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x143B80u;
    {
        const bool branch_taken_0x143b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143b80) {
            ctx->pc = 0x143BA8u;
            goto label_143ba8;
        }
    }
    ctx->pc = 0x143B88u;
    // 0x143b88: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143b8c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x143b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x143b90: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x143b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143b94: 0x24848fc0  addiu       $a0, $a0, -0x7040
    ctx->pc = 0x143b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938560));
    // 0x143b98: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143B98u;
    SET_GPR_U32(ctx, 31, 0x143BA0u);
    ctx->pc = 0x143B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143B98u;
    // 0x143b9c: 0x24a58c70  addiu       $a1, $a1, -0x7390 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143B98u, 0x143BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143BA0u;
label_143ba0:
    // 0x143ba0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x143BA0u;
    {
        const bool branch_taken_0x143ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143BA0u;
        // 0x143ba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143ba0) {
            ctx->pc = 0x143C5Cu;
            goto label_143c5c;
        }
    }
    ctx->pc = 0x143BA8u;
label_143ba8:
    // 0x143ba8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x143ba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143bac: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x143bacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x143bb0: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x143BB0u;
    {
        const bool branch_taken_0x143bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x143bb0) {
            ctx->pc = 0x143C24u;
            goto label_143c24;
        }
    }
    ctx->pc = 0x143BB8u;
    // 0x143bb8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x143bb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_143bbc:
    // 0x143bbc: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x143BBCu;
    {
        const bool branch_taken_0x143bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x143bbc) {
            ctx->pc = 0x143C50u;
            goto label_143c50;
        }
    }
    ctx->pc = 0x143BC4u;
    // 0x143bc4: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x143bc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x143bc8: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x143BC8u;
    {
        const bool branch_taken_0x143bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x143bc8) {
            ctx->pc = 0x143C50u;
            goto label_143c50;
        }
    }
    ctx->pc = 0x143BD0u;
    // 0x143bd0: 0xa2000040  sb          $zero, 0x40($s0)
    ctx->pc = 0x143bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 0));
label_143bd4:
    // 0x143bd4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x143BD4u;
    {
        const bool branch_taken_0x143bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143BD4u;
        // 0x143bd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143bd4) {
            ctx->pc = 0x143C5Cu;
            goto label_143c5c;
        }
    }
    ctx->pc = 0x143BDCu;
label_143bdc:
    // 0x143bdc: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x143bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x143be0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x143be0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x143be4: 0x1020fff0  beqz        $at, . + 4 + (-0x10 << 2)
    ctx->pc = 0x143BE4u;
    {
        const bool branch_taken_0x143be4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x143be4) {
            ctx->pc = 0x143BA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143ba8;
        }
    }
    ctx->pc = 0x143BECu;
    // 0x143bec: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x143becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x143bf0: 0x2442a8ac  addiu       $v0, $v0, -0x5754
    ctx->pc = 0x143bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944940));
    // 0x143bf4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x143bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x143bf8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x143bf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x143bfc: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x143BFCu;
    {
        const bool branch_taken_0x143bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143bfc) {
            ctx->pc = 0x143BA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143ba8;
        }
    }
    ctx->pc = 0x143C04u;
    // 0x143c04: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143c04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143c08: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x143c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x143c0c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x143c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143c10: 0x24849000  addiu       $a0, $a0, -0x7000
    ctx->pc = 0x143c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938624));
    // 0x143c14: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143C14u;
    SET_GPR_U32(ctx, 31, 0x143C1Cu);
    ctx->pc = 0x143C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143C14u;
    // 0x143c18: 0x24a58c70  addiu       $a1, $a1, -0x7390 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143C14u, 0x143C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C1Cu;
label_143c1c:
    // 0x143c1c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x143C1Cu;
    {
        const bool branch_taken_0x143c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143C1Cu;
        // 0x143c20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143c1c) {
            ctx->pc = 0x143C5Cu;
            goto label_143c5c;
        }
    }
    ctx->pc = 0x143C24u;
label_143c24:
    // 0x143c24: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x143c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x143c28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x143c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143c2c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x143c2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x143c30: 0xc050f20  jal         func_143C80
    ctx->pc = 0x143C30u;
    SET_GPR_U32(ctx, 31, 0x143C38u);
    ctx->pc = 0x143C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143C30u;
    // 0x143c34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143C80u, 0x143C30u, 0x143C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C38u;
label_143c38:
    // 0x143c38: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x143c38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x143c3c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x143c3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x143c40: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x143C40u;
    {
        const bool branch_taken_0x143c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x143c40) {
            ctx->pc = 0x143C24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143c24;
        }
    }
    ctx->pc = 0x143C48u;
    // 0x143c48: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x143C48u;
    {
        const bool branch_taken_0x143c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143C48u;
        // 0x143c4c: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143c48) {
            ctx->pc = 0x143BBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143bbc;
        }
    }
    ctx->pc = 0x143C50u;
label_143c50:
    // 0x143c50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x143c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143c54: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x143C54u;
    {
        const bool branch_taken_0x143c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143C54u;
        // 0x143c58: 0xa2020040  sb          $v0, 0x40($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143c54) {
            ctx->pc = 0x143BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143bd4;
        }
    }
    ctx->pc = 0x143C5Cu;
label_143c5c:
    // 0x143c5c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x143c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x143c60: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x143c60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x143c64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x143c64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x143c68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x143c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x143c6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x143c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143c70: 0x3e00008  jr          $ra
    ctx->pc = 0x143C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143C70u;
        // 0x143c74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143C78u;
    // 0x143c78: 0x0  nop
    ctx->pc = 0x143c78u;
    // NOP
    // 0x143c7c: 0x0  nop
    ctx->pc = 0x143c7cu;
    // NOP
    ctx->pc = 0x143c80u;
}
