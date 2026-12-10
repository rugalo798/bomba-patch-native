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

// Function: sub_00321B30
// Address: 0x321b30 - 0x321be0
void sub_00321B30_0x321b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00321B30_0x321b30");
#endif

    switch (ctx->pc) {
        case 0x321b4cu: goto label_321b4c;
        case 0x321b54u: goto label_321b54;
        case 0x321b60u: goto label_321b60;
        case 0x321b74u: goto label_321b74;
        case 0x321b7cu: goto label_321b7c;
        case 0x321b8cu: goto label_321b8c;
        case 0x321b94u: goto label_321b94;
        case 0x321b9cu: goto label_321b9c;
        case 0x321bacu: goto label_321bac;
        case 0x321bbcu: goto label_321bbc;
        case 0x321bc4u: goto label_321bc4;
        default: break;
    }

    ctx->pc = 0x321b30u;

    // 0x321b30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x321b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x321b34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x321b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x321b38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x321b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x321b3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x321b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321b40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x321b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x321b44: 0xc0c5b80  jal         func_316E00
    ctx->pc = 0x321B44u;
    SET_GPR_U32(ctx, 31, 0x321B4Cu);
    ctx->pc = 0x321B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321B44u;
    // 0x321b48: 0x3404bb80  ori         $a0, $zero, 0xBB80 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
    ctx->in_delay_slot = false;
    ctx->pc = 0x316E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316E00u, 0x321B44u, 0x321B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321B4Cu;
label_321b4c:
    // 0x321b4c: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x321B4Cu;
    SET_GPR_U32(ctx, 31, 0x321B54u);
    ctx->pc = 0x321B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321B4Cu;
    // 0x321b50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x321B4Cu, 0x321B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321B54u;
label_321b54:
    // 0x321b54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x321b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321b58: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x321B58u;
    SET_GPR_U32(ctx, 31, 0x321B60u);
    ctx->pc = 0x321B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321B58u;
    // 0x321b5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x321B58u, 0x321B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321B60u;
label_321b60:
    // 0x321b60: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x321b60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x321b64: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x321b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x321b68: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x321b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x321b6c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x321B6Cu;
    SET_GPR_U32(ctx, 31, 0x321B74u);
    ctx->pc = 0x321B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321B6Cu;
    // 0x321b70: 0x27a6004c  addiu       $a2, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x321B6Cu, 0x321B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321B74u;
label_321b74:
    // 0x321b74: 0xc0bcbe4  jal         func_2F2F90
    ctx->pc = 0x321B74u;
    SET_GPR_U32(ctx, 31, 0x321B7Cu);
    ctx->pc = 0x2F2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F90u, 0x321B74u, 0x321B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321B7Cu;
label_321b7c:
    // 0x321b7c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x321b7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x321b80: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x321b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x321b84: 0xc0be0c8  jal         func_2F8320
    ctx->pc = 0x321B84u;
    SET_GPR_U32(ctx, 31, 0x321B8Cu);
    ctx->pc = 0x321B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321B84u;
    // 0x321b88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8320u, 0x321B84u, 0x321B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321B8Cu;
label_321b8c:
    // 0x321b8c: 0xc0c6424  jal         func_319090
    ctx->pc = 0x321B8Cu;
    SET_GPR_U32(ctx, 31, 0x321B94u);
    ctx->pc = 0x321B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321B8Cu;
    // 0x321b90: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x321B8Cu, 0x321B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321B94u;
label_321b94:
    // 0x321b94: 0xc0c6424  jal         func_319090
    ctx->pc = 0x321B94u;
    SET_GPR_U32(ctx, 31, 0x321B9Cu);
    ctx->pc = 0x321B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321B94u;
    // 0x321b98: 0xac501008  sw          $s0, 0x1008($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x321B94u, 0x321B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321B9Cu;
label_321b9c:
    // 0x321b9c: 0xac501020  sw          $s0, 0x1020($v0)
    ctx->pc = 0x321b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4128), GPR_U32(ctx, 16));
    // 0x321ba0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x321ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x321ba4: 0xc0c8368  jal         func_320DA0
    ctx->pc = 0x321BA4u;
    SET_GPR_U32(ctx, 31, 0x321BACu);
    ctx->pc = 0x321BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321BA4u;
    // 0x321ba8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320DA0u, 0x321BA4u, 0x321BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321BACu;
label_321bac:
    // 0x321bac: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x321bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x321bb0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x321bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x321bb4: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x321BB4u;
    SET_GPR_U32(ctx, 31, 0x321BBCu);
    ctx->pc = 0x321BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321BB4u;
    // 0x321bb8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x321BB4u, 0x321BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321BBCu;
label_321bbc:
    // 0x321bbc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x321BBCu;
    SET_GPR_U32(ctx, 31, 0x321BC4u);
    ctx->pc = 0x321BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321BBCu;
    // 0x321bc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x321BBCu, 0x321BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321BC4u;
label_321bc4:
    // 0x321bc4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x321bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x321bc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x321bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x321bcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x321bccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x321bd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x321bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x321bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x321BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x321BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321BD4u;
        // 0x321bd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x321BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x321BDCu;
    // 0x321bdc: 0x0  nop
    ctx->pc = 0x321bdcu;
    // NOP
    ctx->pc = 0x321be0u;
}
