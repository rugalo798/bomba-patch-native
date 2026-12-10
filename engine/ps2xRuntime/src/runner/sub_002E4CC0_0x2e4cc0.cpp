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

// Function: sub_002E4CC0
// Address: 0x2e4cc0 - 0x2e4ff0
void sub_002E4CC0_0x2e4cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E4CC0_0x2e4cc0");
#endif

    switch (ctx->pc) {
        case 0x2e4cd4u: goto label_2e4cd4;
        case 0x2e4cdcu: goto label_2e4cdc;
        case 0x2e4ce4u: goto label_2e4ce4;
        case 0x2e4cf4u: goto label_2e4cf4;
        case 0x2e4d2cu: goto label_2e4d2c;
        case 0x2e4d34u: goto label_2e4d34;
        case 0x2e4d3cu: goto label_2e4d3c;
        case 0x2e4d44u: goto label_2e4d44;
        case 0x2e4d54u: goto label_2e4d54;
        case 0x2e4d90u: goto label_2e4d90;
        case 0x2e4dd8u: goto label_2e4dd8;
        case 0x2e4e0cu: goto label_2e4e0c;
        case 0x2e4e28u: goto label_2e4e28;
        case 0x2e4e3cu: goto label_2e4e3c;
        case 0x2e4e60u: goto label_2e4e60;
        case 0x2e4e70u: goto label_2e4e70;
        case 0x2e4e80u: goto label_2e4e80;
        case 0x2e4e90u: goto label_2e4e90;
        case 0x2e4ea4u: goto label_2e4ea4;
        case 0x2e4eb8u: goto label_2e4eb8;
        case 0x2e4eccu: goto label_2e4ecc;
        case 0x2e4ee0u: goto label_2e4ee0;
        case 0x2e4ef4u: goto label_2e4ef4;
        case 0x2e4f08u: goto label_2e4f08;
        case 0x2e4f1cu: goto label_2e4f1c;
        case 0x2e4f30u: goto label_2e4f30;
        case 0x2e4f44u: goto label_2e4f44;
        case 0x2e4f58u: goto label_2e4f58;
        case 0x2e4f6cu: goto label_2e4f6c;
        case 0x2e4fa0u: goto label_2e4fa0;
        case 0x2e4fb0u: goto label_2e4fb0;
        case 0x2e4fc8u: goto label_2e4fc8;
        default: break;
    }

    ctx->pc = 0x2e4cc0u;

    // 0x2e4cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e4cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e4cc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e4cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e4cc8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2e4cc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2e4ccc: 0xc053c34  jal         func_14F0D0
    ctx->pc = 0x2E4CCCu;
    SET_GPR_U32(ctx, 31, 0x2E4CD4u);
    ctx->pc = 0x2E4CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4CCCu;
    // 0x2e4cd0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F0D0u, 0x2E4CCCu, 0x2E4CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4CD4u;
label_2e4cd4:
    // 0x2e4cd4: 0xc053c20  jal         func_14F080
    ctx->pc = 0x2E4CD4u;
    SET_GPR_U32(ctx, 31, 0x2E4CDCu);
    ctx->pc = 0x2E4CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4CD4u;
    // 0x2e4cd8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F080u, 0x2E4CD4u, 0x2E4CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4CDCu;
label_2e4cdc:
    // 0x2e4cdc: 0xc053b98  jal         func_14EE60
    ctx->pc = 0x2E4CDCu;
    SET_GPR_U32(ctx, 31, 0x2E4CE4u);
    ctx->pc = 0x14EE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EE60u, 0x2E4CDCu, 0x2E4CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4CE4u;
label_2e4ce4:
    // 0x2e4ce4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x2e4ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x2e4ce8: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2e4ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2e4cec: 0xc04825c  jal         func_120970
    ctx->pc = 0x2E4CECu;
    SET_GPR_U32(ctx, 31, 0x2E4CF4u);
    ctx->pc = 0x2E4CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4CECu;
    // 0x2e4cf0: 0x2484eb50  addiu       $a0, $a0, -0x14B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x2E4CECu, 0x2E4CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4CF4u;
label_2e4cf4:
    // 0x2e4cf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e4cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e4cf8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2e4cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e4cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E4CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E4D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CFCu;
        // 0x2e4d00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E4D04u;
    // 0x2e4d04: 0x0  nop
    ctx->pc = 0x2e4d04u;
    // NOP
    // 0x2e4d08: 0x0  nop
    ctx->pc = 0x2e4d08u;
    // NOP
    // 0x2e4d0c: 0x0  nop
    ctx->pc = 0x2e4d0cu;
    // NOP
    // 0x2e4d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e4d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e4d14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2e4d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e4d18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e4d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e4d1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e4d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e4d20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e4d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4d24: 0xc06a05c  jal         func_1A8170
    ctx->pc = 0x2E4D24u;
    SET_GPR_U32(ctx, 31, 0x2E4D2Cu);
    ctx->pc = 0x2E4D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4D24u;
    // 0x2e4d28: 0xa08201f9  sb          $v0, 0x1F9($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 505), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8170u, 0x2E4D24u, 0x2E4D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4D2Cu;
label_2e4d2c:
    // 0x2e4d2c: 0xc06a1e0  jal         func_1A8780
    ctx->pc = 0x2E4D2Cu;
    SET_GPR_U32(ctx, 31, 0x2E4D34u);
    ctx->pc = 0x2E4D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4D2Cu;
    // 0x2e4d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8780u, 0x2E4D2Cu, 0x2E4D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4D34u;
label_2e4d34:
    // 0x2e4d34: 0xc069fd0  jal         func_1A7F40
    ctx->pc = 0x2E4D34u;
    SET_GPR_U32(ctx, 31, 0x2E4D3Cu);
    ctx->pc = 0x2E4D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4D34u;
    // 0x2e4d38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7F40u, 0x2E4D34u, 0x2E4D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4D3Cu;
label_2e4d3c:
    // 0x2e4d3c: 0xc06a574  jal         func_1A95D0
    ctx->pc = 0x2E4D3Cu;
    SET_GPR_U32(ctx, 31, 0x2E4D44u);
    ctx->pc = 0x2E4D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4D3Cu;
    // 0x2e4d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A95D0u, 0x2E4D3Cu, 0x2E4D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4D44u;
label_2e4d44:
    // 0x2e4d44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e4d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4d48: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x2e4d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x2e4d4c: 0xc069dbc  jal         func_1A76F0
    ctx->pc = 0x2E4D4Cu;
    SET_GPR_U32(ctx, 31, 0x2E4D54u);
    ctx->pc = 0x2E4D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4D4Cu;
    // 0x2e4d50: 0x24067530  addiu       $a2, $zero, 0x7530 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76F0u, 0x2E4D4Cu, 0x2E4D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4D54u;
label_2e4d54:
    // 0x2e4d54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e4d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e4d58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e4d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e4d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E4D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E4D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4D5Cu;
        // 0x2e4d60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E4D64u;
    // 0x2e4d64: 0x0  nop
    ctx->pc = 0x2e4d64u;
    // NOP
    // 0x2e4d68: 0x0  nop
    ctx->pc = 0x2e4d68u;
    // NOP
    // 0x2e4d6c: 0x0  nop
    ctx->pc = 0x2e4d6cu;
    // NOP
    // 0x2e4d70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e4d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e4d74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e4d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e4d78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e4d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e4d7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e4d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e4d80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e4d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e4d84: 0x8c910010  lw          $s1, 0x10($a0)
    ctx->pc = 0x2e4d84u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2e4d88: 0xc069a04  jal         func_1A6810
    ctx->pc = 0x2E4D88u;
    SET_GPR_U32(ctx, 31, 0x2E4D90u);
    ctx->pc = 0x2E4D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4D88u;
    // 0x2e4d8c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6810u, 0x2E4D88u, 0x2E4D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4D90u;
label_2e4d90:
    // 0x2e4d90: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x2e4d90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2e4d94: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2e4d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2e4d98: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x2e4d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x2e4d9c: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x2e4d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x2e4da0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4da4: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x2e4da4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2e4da8: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x2e4da8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x2e4dac: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x2e4dacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2e4db0: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x2e4db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x2e4db4: 0x8cc60014  lw          $a2, 0x14($a2)
    ctx->pc = 0x2e4db4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x2e4db8: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x2e4db8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x2e4dbc: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x2e4dbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2e4dc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e4dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e4dc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e4dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e4dc8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e4dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e4dcc: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x2e4dccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2e4dd0: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x2E4DD0u;
    SET_GPR_U32(ctx, 31, 0x2E4DD8u);
    ctx->pc = 0x2E4DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4DD0u;
    // 0x2e4dd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x2E4DD0u, 0x2E4DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4DD8u;
label_2e4dd8:
    // 0x2e4dd8: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2e4dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2e4ddc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e4ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e4de0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2e4de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2e4de4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4de8: 0x24421070  addiu       $v0, $v0, 0x1070
    ctx->pc = 0x2e4de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4208));
    // 0x2e4dec: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2e4decu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x2e4df0: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x2e4df0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2e4df4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e4df4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e4df8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e4df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e4dfc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e4dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e4e00: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x2e4e00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2e4e04: 0xc05e150  jal         func_178540
    ctx->pc = 0x2E4E04u;
    SET_GPR_U32(ctx, 31, 0x2E4E0Cu);
    ctx->pc = 0x2E4E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4E04u;
    // 0x2e4e08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2E4E04u, 0x2E4E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4E0Cu;
label_2e4e0c:
    // 0x2e4e0c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x2e4e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2e4e10: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e4e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e4e14: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2e4e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2e4e18: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x2e4e18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x2e4e1c: 0x8c4617b8  lw          $a2, 0x17B8($v0)
    ctx->pc = 0x2e4e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017B8u));
    // 0x2e4e20: 0xc05e150  jal         func_178540
    ctx->pc = 0x2E4E20u;
    SET_GPR_U32(ctx, 31, 0x2E4E28u);
    ctx->pc = 0x2E4E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4E20u;
    // 0x2e4e24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2E4E20u, 0x2E4E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4E28u;
label_2e4e28:
    // 0x2e4e28: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2e4e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2e4e2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4e30: 0x8c4617b4  lw          $a2, 0x17B4($v0)
    ctx->pc = 0x2e4e30u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017B4u));
    // 0x2e4e34: 0xc05e150  jal         func_178540
    ctx->pc = 0x2E4E34u;
    SET_GPR_U32(ctx, 31, 0x2E4E3Cu);
    ctx->pc = 0x2E4E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4E34u;
    // 0x2e4e38: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2E4E34u, 0x2E4E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4E3Cu;
label_2e4e3c:
    // 0x2e4e3c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x2e4e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2e4e40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e4e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e4e44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4e48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e4e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4e4c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2e4e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2e4e50: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x2e4e50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x2e4e54: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x2e4e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2e4e58: 0xc05e124  jal         func_178490
    ctx->pc = 0x2E4E58u;
    SET_GPR_U32(ctx, 31, 0x2E4E60u);
    ctx->pc = 0x2E4E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4E58u;
    // 0x2e4e5c: 0xac430038  sw          $v1, 0x38($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2E4E58u, 0x2E4E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4E60u;
label_2e4e60:
    // 0x2e4e60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4e64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e4e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e4e68: 0xc05e124  jal         func_178490
    ctx->pc = 0x2E4E68u;
    SET_GPR_U32(ctx, 31, 0x2E4E70u);
    ctx->pc = 0x2E4E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4E68u;
    // 0x2e4e6c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2E4E68u, 0x2E4E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4E70u;
label_2e4e70:
    // 0x2e4e70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4e74: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2e4e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e4e78: 0xc05e124  jal         func_178490
    ctx->pc = 0x2E4E78u;
    SET_GPR_U32(ctx, 31, 0x2E4E80u);
    ctx->pc = 0x2E4E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4E78u;
    // 0x2e4e7c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2E4E78u, 0x2E4E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4E80u;
label_2e4e80:
    // 0x2e4e80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4e84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e4e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4e88: 0xc05dd08  jal         func_177420
    ctx->pc = 0x2E4E88u;
    SET_GPR_U32(ctx, 31, 0x2E4E90u);
    ctx->pc = 0x2E4E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4E88u;
    // 0x2e4e8c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x2E4E88u, 0x2E4E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4E90u;
label_2e4e90:
    // 0x2e4e90: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2e4e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2e4e94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4e98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e4e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4e9c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E4E9Cu;
    SET_GPR_U32(ctx, 31, 0x2E4EA4u);
    ctx->pc = 0x2E4EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4E9Cu;
    // 0x2e4ea0: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E4E9Cu, 0x2E4EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4EA4u;
label_2e4ea4:
    // 0x2e4ea4: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2e4ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2e4ea8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4eac: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2e4eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2e4eb0: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E4EB0u;
    SET_GPR_U32(ctx, 31, 0x2E4EB8u);
    ctx->pc = 0x2E4EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4EB0u;
    // 0x2e4eb4: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E4EB0u, 0x2E4EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4EB8u;
label_2e4eb8:
    // 0x2e4eb8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2e4eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2e4ebc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4ec0: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2e4ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2e4ec4: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E4EC4u;
    SET_GPR_U32(ctx, 31, 0x2E4ECCu);
    ctx->pc = 0x2E4EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4EC4u;
    // 0x2e4ec8: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E4EC4u, 0x2E4ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4ECCu;
label_2e4ecc:
    // 0x2e4ecc: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2e4eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2e4ed0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4ed4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2e4ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e4ed8: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E4ED8u;
    SET_GPR_U32(ctx, 31, 0x2E4EE0u);
    ctx->pc = 0x2E4EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4ED8u;
    // 0x2e4edc: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E4ED8u, 0x2E4EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4EE0u;
label_2e4ee0:
    // 0x2e4ee0: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2e4ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2e4ee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4ee8: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x2e4ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2e4eec: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E4EECu;
    SET_GPR_U32(ctx, 31, 0x2E4EF4u);
    ctx->pc = 0x2E4EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4EECu;
    // 0x2e4ef0: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E4EECu, 0x2E4EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4EF4u;
label_2e4ef4:
    // 0x2e4ef4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2e4ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2e4ef8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4efc: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x2e4efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2e4f00: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E4F00u;
    SET_GPR_U32(ctx, 31, 0x2E4F08u);
    ctx->pc = 0x2E4F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4F00u;
    // 0x2e4f04: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E4F00u, 0x2E4F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4F08u;
label_2e4f08:
    // 0x2e4f08: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2e4f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2e4f0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4f10: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e4f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e4f14: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E4F14u;
    SET_GPR_U32(ctx, 31, 0x2E4F1Cu);
    ctx->pc = 0x2E4F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4F14u;
    // 0x2e4f18: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E4F14u, 0x2E4F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4F1Cu;
label_2e4f1c:
    // 0x2e4f1c: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2e4f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2e4f20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4f24: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2e4f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2e4f28: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E4F28u;
    SET_GPR_U32(ctx, 31, 0x2E4F30u);
    ctx->pc = 0x2E4F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4F28u;
    // 0x2e4f2c: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E4F28u, 0x2E4F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4F30u;
label_2e4f30:
    // 0x2e4f30: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2e4f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2e4f34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4f38: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2e4f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2e4f3c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E4F3Cu;
    SET_GPR_U32(ctx, 31, 0x2E4F44u);
    ctx->pc = 0x2E4F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4F3Cu;
    // 0x2e4f40: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E4F3Cu, 0x2E4F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4F44u;
label_2e4f44:
    // 0x2e4f44: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2e4f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2e4f48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4f4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e4f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e4f50: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E4F50u;
    SET_GPR_U32(ctx, 31, 0x2E4F58u);
    ctx->pc = 0x2E4F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4F50u;
    // 0x2e4f54: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E4F50u, 0x2E4F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4F58u;
label_2e4f58:
    // 0x2e4f58: 0x82500211  lb          $s0, 0x211($s2)
    ctx->pc = 0x2e4f58u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 529)));
    // 0x2e4f5c: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E4F5Cu;
    {
        const bool branch_taken_0x2e4f5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4f5c) {
            ctx->pc = 0x2E4F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4F5Cu;
            // 0x2e4f60: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4F80u;
            goto label_2e4f80;
        }
    }
    ctx->pc = 0x2E4F64u;
    // 0x2e4f64: 0xc069510  jal         func_1A5440
    ctx->pc = 0x2E4F64u;
    SET_GPR_U32(ctx, 31, 0x2E4F6Cu);
    ctx->pc = 0x2E4F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4F64u;
    // 0x2e4f68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5440u, 0x2E4F64u, 0x2E4F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4F6Cu;
label_2e4f6c:
    // 0x2e4f6c: 0x24440007  addiu       $a0, $v0, 0x7
    ctx->pc = 0x2e4f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x2e4f70: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x2e4f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2e4f74: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2e4f74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e4f78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e4f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e4f7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e4f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e4f80:
    // 0x2e4f80: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2e4f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e4f84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4f88: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2e4f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2e4f8c: 0x24421780  addiu       $v0, $v0, 0x1780
    ctx->pc = 0x2e4f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6016));
    // 0x2e4f90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e4f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e4f94: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e4f94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e4f98: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x2E4F98u;
    SET_GPR_U32(ctx, 31, 0x2E4FA0u);
    ctx->pc = 0x2E4F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4F98u;
    // 0x2e4f9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x2E4F98u, 0x2E4FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4FA0u;
label_2e4fa0:
    // 0x2e4fa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4fa4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e4fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e4fa8: 0xc05dd08  jal         func_177420
    ctx->pc = 0x2E4FA8u;
    SET_GPR_U32(ctx, 31, 0x2E4FB0u);
    ctx->pc = 0x2E4FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4FA8u;
    // 0x2e4fac: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x2E4FA8u, 0x2E4FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4FB0u;
label_2e4fb0:
    // 0x2e4fb0: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E4FB0u;
    {
        const bool branch_taken_0x2e4fb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4fb0) {
            ctx->pc = 0x2E4FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4FB0u;
            // 0x2e4fb4: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4FC8u;
            goto label_2e4fc8;
        }
    }
    ctx->pc = 0x2E4FB8u;
    // 0x2e4fb8: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2e4fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2e4fbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e4fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e4fc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E4FC0u;
    {
        const bool branch_taken_0x2e4fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FC0u;
        // 0x2e4fc4: 0xac640014  sw          $a0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4fc0) {
            ctx->pc = 0x2E4FCCu;
            goto label_2e4fcc;
        }
    }
    ctx->pc = 0x2E4FC8u;
label_2e4fc8:
    // 0x2e4fc8: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x2e4fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
label_2e4fcc:
    // 0x2e4fcc: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x2e4fccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x2e4fd0: 0x24631d50  addiu       $v1, $v1, 0x1D50
    ctx->pc = 0x2e4fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7504));
    // 0x2e4fd4: 0xae4301c8  sw          $v1, 0x1C8($s2)
    ctx->pc = 0x2e4fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 3));
    // 0x2e4fd8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e4fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e4fdc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e4fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e4fe0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e4fe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e4fe4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e4fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e4fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E4FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4FE8u;
        // 0x2e4fec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E4FF0u;
}
