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

// Function: sub_00258B80
// Address: 0x258b80 - 0x258ce0
void sub_00258B80_0x258b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258B80_0x258b80");
#endif

    switch (ctx->pc) {
        case 0x258bacu: goto label_258bac;
        case 0x258bb4u: goto label_258bb4;
        case 0x258bbcu: goto label_258bbc;
        case 0x258bc4u: goto label_258bc4;
        case 0x258bccu: goto label_258bcc;
        case 0x258bd4u: goto label_258bd4;
        case 0x258bdcu: goto label_258bdc;
        case 0x258c20u: goto label_258c20;
        case 0x258c3cu: goto label_258c3c;
        case 0x258c44u: goto label_258c44;
        case 0x258c4cu: goto label_258c4c;
        case 0x258c54u: goto label_258c54;
        case 0x258c5cu: goto label_258c5c;
        case 0x258c64u: goto label_258c64;
        case 0x258c6cu: goto label_258c6c;
        case 0x258c74u: goto label_258c74;
        case 0x258c7cu: goto label_258c7c;
        case 0x258c84u: goto label_258c84;
        case 0x258c8cu: goto label_258c8c;
        case 0x258c94u: goto label_258c94;
        case 0x258c9cu: goto label_258c9c;
        case 0x258ca4u: goto label_258ca4;
        case 0x258cacu: goto label_258cac;
        case 0x258cb4u: goto label_258cb4;
        case 0x258cbcu: goto label_258cbc;
        case 0x258cc4u: goto label_258cc4;
        case 0x258cccu: goto label_258ccc;
        case 0x258cd4u: goto label_258cd4;
        default: break;
    }

    ctx->pc = 0x258b80u;

    // 0x258b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x258b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x258b84: 0x2c81000a  sltiu       $at, $a0, 0xA
    ctx->pc = 0x258b84u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x258b88: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x258B88u;
    {
        const bool branch_taken_0x258b88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x258B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258B88u;
        // 0x258b8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258b88) {
            ctx->pc = 0x258CD4u;
            goto label_258cd4;
        }
    }
    ctx->pc = 0x258B90u;
    // 0x258b90: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x258b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x258b94: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x258b94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x258b98: 0x2484a010  addiu       $a0, $a0, -0x5FF0
    ctx->pc = 0x258b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942736));
    // 0x258b9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x258b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x258ba0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x258ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x258ba4: 0x600008  jr          $v1
    ctx->pc = 0x258BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x258BACu: goto label_258bac;
            case 0x258BC4u: goto label_258bc4;
            case 0x258BDCu: goto label_258bdc;
            case 0x258C7Cu: goto label_258c7c;
            case 0x258C94u: goto label_258c94;
            case 0x258CACu: goto label_258cac;
            case 0x258CC4u: goto label_258cc4;
            case 0x258CD4u: goto label_258cd4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258BA4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x258BACu;
label_258bac:
    // 0x258bac: 0xc096118  jal         func_258460
    ctx->pc = 0x258BACu;
    SET_GPR_U32(ctx, 31, 0x258BB4u);
    ctx->pc = 0x258460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258460u, 0x258BACu, 0x258BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258BB4u;
label_258bb4:
    // 0x258bb4: 0xc096104  jal         func_258410
    ctx->pc = 0x258BB4u;
    SET_GPR_U32(ctx, 31, 0x258BBCu);
    ctx->pc = 0x258BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258BB4u;
    // 0x258bb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258410u, 0x258BB4u, 0x258BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258BBCu;
label_258bbc:
    // 0x258bbc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x258BBCu;
    {
        const bool branch_taken_0x258bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258BBCu;
        // 0x258bc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258bbc) {
            ctx->pc = 0x258CD8u;
            goto label_258cd8;
        }
    }
    ctx->pc = 0x258BC4u;
label_258bc4:
    // 0x258bc4: 0xc095f18  jal         func_257C60
    ctx->pc = 0x258BC4u;
    SET_GPR_U32(ctx, 31, 0x258BCCu);
    ctx->pc = 0x257C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257C60u, 0x258BC4u, 0x258BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258BCCu;
label_258bcc:
    // 0x258bcc: 0xc095f04  jal         func_257C10
    ctx->pc = 0x258BCCu;
    SET_GPR_U32(ctx, 31, 0x258BD4u);
    ctx->pc = 0x258BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258BCCu;
    // 0x258bd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257C10u, 0x258BCCu, 0x258BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258BD4u;
label_258bd4:
    // 0x258bd4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x258BD4u;
    {
        const bool branch_taken_0x258bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258bd4) {
            ctx->pc = 0x258CD4u;
            goto label_258cd4;
        }
    }
    ctx->pc = 0x258BDCu;
label_258bdc:
    // 0x258bdc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258be0: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x258be0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x258be4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x258be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x258be8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x258BE8u;
    {
        const bool branch_taken_0x258be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x258BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258BE8u;
        // 0x258bec: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258be8) {
            ctx->pc = 0x258C0Cu;
            goto label_258c0c;
        }
    }
    ctx->pc = 0x258BF0u;
    // 0x258bf0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258bf4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x258bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x258bf8: 0x9042cde0  lbu         $v0, -0x3220($v0)
    ctx->pc = 0x258bf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56CDE0u));
    // 0x258bfc: 0x2463cdbc  addiu       $v1, $v1, -0x3244
    ctx->pc = 0x258bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954428));
    // 0x258c00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x258c00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x258c04: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x258c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x258c08: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x258c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_258c0c:
    // 0x258c0c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x258c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x258c10: 0x14820014  bne         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x258C10u;
    {
        const bool branch_taken_0x258c10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x258c10) {
            ctx->pc = 0x258C64u;
            goto label_258c64;
        }
    }
    ctx->pc = 0x258C18u;
    // 0x258c18: 0xc32a628  jal         func_CA98A0
    ctx->pc = 0x258C18u;
    SET_GPR_U32(ctx, 31, 0x258C20u);
    ctx->pc = 0xCA98A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA98A0u, 0x258C18u, 0x258C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C20u;
label_258c20:
    // 0x258c20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x258c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x258c24: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x258C24u;
    {
        const bool branch_taken_0x258c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x258c24) {
            ctx->pc = 0x258C54u;
            goto label_258c54;
        }
    }
    ctx->pc = 0x258C2Cu;
    // 0x258c2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x258C2Cu;
    {
        const bool branch_taken_0x258c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258c2c) {
            ctx->pc = 0x258C3Cu;
            goto label_258c3c;
        }
    }
    ctx->pc = 0x258C34u;
    // 0x258c34: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x258C34u;
    {
        const bool branch_taken_0x258c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258c34) {
            ctx->pc = 0x258C64u;
            goto label_258c64;
        }
    }
    ctx->pc = 0x258C3Cu;
label_258c3c:
    // 0x258c3c: 0xc096778  jal         func_259DE0
    ctx->pc = 0x258C3Cu;
    SET_GPR_U32(ctx, 31, 0x258C44u);
    ctx->pc = 0x259DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259DE0u, 0x258C3Cu, 0x258C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C44u;
label_258c44:
    // 0x258c44: 0xc096764  jal         func_259D90
    ctx->pc = 0x258C44u;
    SET_GPR_U32(ctx, 31, 0x258C4Cu);
    ctx->pc = 0x258C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C44u;
    // 0x258c48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259D90u, 0x258C44u, 0x258C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C4Cu;
label_258c4c:
    // 0x258c4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x258C4Cu;
    {
        const bool branch_taken_0x258c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258c4c) {
            ctx->pc = 0x258C64u;
            goto label_258c64;
        }
    }
    ctx->pc = 0x258C54u;
label_258c54:
    // 0x258c54: 0xc09673c  jal         func_259CF0
    ctx->pc = 0x258C54u;
    SET_GPR_U32(ctx, 31, 0x258C5Cu);
    ctx->pc = 0x259CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259CF0u, 0x258C54u, 0x258C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C5Cu;
label_258c5c:
    // 0x258c5c: 0xc096728  jal         func_259CA0
    ctx->pc = 0x258C5Cu;
    SET_GPR_U32(ctx, 31, 0x258C64u);
    ctx->pc = 0x258C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C5Cu;
    // 0x258c60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259CA0u, 0x258C5Cu, 0x258C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C64u;
label_258c64:
    // 0x258c64: 0xc32a658  jal         func_CA9960
    ctx->pc = 0x258C64u;
    SET_GPR_U32(ctx, 31, 0x258C6Cu);
    ctx->pc = 0xCA9960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9960u, 0x258C64u, 0x258C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C6Cu;
label_258c6c:
    // 0x258c6c: 0xc32a644  jal         func_CA9910
    ctx->pc = 0x258C6Cu;
    SET_GPR_U32(ctx, 31, 0x258C74u);
    ctx->pc = 0x258C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C6Cu;
    // 0x258c70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCA9910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9910u, 0x258C6Cu, 0x258C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C74u;
label_258c74:
    // 0x258c74: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x258C74u;
    {
        const bool branch_taken_0x258c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258c74) {
            ctx->pc = 0x258CD4u;
            goto label_258cd4;
        }
    }
    ctx->pc = 0x258C7Cu;
label_258c7c:
    // 0x258c7c: 0xc331928  jal         func_CC64A0
    ctx->pc = 0x258C7Cu;
    SET_GPR_U32(ctx, 31, 0x258C84u);
    ctx->pc = 0xCC64A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC64A0u, 0x258C7Cu, 0x258C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C84u;
label_258c84:
    // 0x258c84: 0xc331914  jal         func_CC6450
    ctx->pc = 0x258C84u;
    SET_GPR_U32(ctx, 31, 0x258C8Cu);
    ctx->pc = 0x258C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C84u;
    // 0x258c88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCC6450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC6450u, 0x258C84u, 0x258C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C8Cu;
label_258c8c:
    // 0x258c8c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x258C8Cu;
    {
        const bool branch_taken_0x258c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258c8c) {
            ctx->pc = 0x258CD4u;
            goto label_258cd4;
        }
    }
    ctx->pc = 0x258C94u;
label_258c94:
    // 0x258c94: 0xc32a45c  jal         func_CA9170
    ctx->pc = 0x258C94u;
    SET_GPR_U32(ctx, 31, 0x258C9Cu);
    ctx->pc = 0xCA9170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9170u, 0x258C94u, 0x258C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C9Cu;
label_258c9c:
    // 0x258c9c: 0xc32a448  jal         func_CA9120
    ctx->pc = 0x258C9Cu;
    SET_GPR_U32(ctx, 31, 0x258CA4u);
    ctx->pc = 0x258CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C9Cu;
    // 0x258ca0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCA9120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9120u, 0x258C9Cu, 0x258CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258CA4u;
label_258ca4:
    // 0x258ca4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x258CA4u;
    {
        const bool branch_taken_0x258ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258ca4) {
            ctx->pc = 0x258CD4u;
            goto label_258cd4;
        }
    }
    ctx->pc = 0x258CACu;
label_258cac:
    // 0x258cac: 0xc0d18a0  jal         func_346280
    ctx->pc = 0x258CACu;
    SET_GPR_U32(ctx, 31, 0x258CB4u);
    ctx->pc = 0x346280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346280u, 0x258CACu, 0x258CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258CB4u;
label_258cb4:
    // 0x258cb4: 0xc0d188c  jal         func_346230
    ctx->pc = 0x258CB4u;
    SET_GPR_U32(ctx, 31, 0x258CBCu);
    ctx->pc = 0x258CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258CB4u;
    // 0x258cb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346230u, 0x258CB4u, 0x258CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258CBCu;
label_258cbc:
    // 0x258cbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x258CBCu;
    {
        const bool branch_taken_0x258cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258cbc) {
            ctx->pc = 0x258CD4u;
            goto label_258cd4;
        }
    }
    ctx->pc = 0x258CC4u;
label_258cc4:
    // 0x258cc4: 0xc330f94  jal         func_CC3E50
    ctx->pc = 0x258CC4u;
    SET_GPR_U32(ctx, 31, 0x258CCCu);
    ctx->pc = 0xCC3E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC3E50u, 0x258CC4u, 0x258CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258CCCu;
label_258ccc:
    // 0x258ccc: 0xc330f80  jal         func_CC3E00
    ctx->pc = 0x258CCCu;
    SET_GPR_U32(ctx, 31, 0x258CD4u);
    ctx->pc = 0x258CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258CCCu;
    // 0x258cd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCC3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC3E00u, 0x258CCCu, 0x258CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258CD4u;
label_258cd4:
    // 0x258cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_258cd8:
    // 0x258cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x258CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258CD8u;
        // 0x258cdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258CE0u;
}
